-- Pomodoro Focus Timer script for NThing UI
local totalSeconds = 25 * 60
local remaining = totalSeconds
local running = false
local mode = "FOCUS" -- FOCUS or BREAK

function Initialize()
	local focusMin = tonumber(SELF:GetOption('FocusMinutes', '25')) or 25
	totalSeconds = focusMin * 60
	remaining = totalSeconds
	running = false
	mode = "FOCUS"
	UpdateDisplay()
end

function Update()
	if running then
		if remaining > 0 then
			remaining = remaining - 1
		else
			running = false
			if mode == "FOCUS" then
				mode = "BREAK"
				totalSeconds = (tonumber(SELF:GetOption('BreakMinutes', '5')) or 5) * 60
			else
				mode = "FOCUS"
				totalSeconds = (tonumber(SELF:GetOption('FocusMinutes', '25')) or 25) * 60
			end
			remaining = totalSeconds
			SKIN:Bang('Play', '#@#Sounds/chime.wav')
		end
	end
	UpdateDisplay()
	return remaining
end

function UpdateDisplay()
	local mins = math.floor(remaining / 60)
	local secs = remaining % 60
	local timeStr = string.format("%02d:%02d", mins, secs)
	local pct = totalSeconds > 0 and ((totalSeconds - remaining) / totalSeconds) * 100 or 0
	SKIN:Bang('!SetVariable', 'PomoTime', timeStr)
	SKIN:Bang('!SetVariable', 'PomoMode', mode)
	SKIN:Bang('!SetVariable', 'PomoState', running and 'PAUSE' or 'START')
	SKIN:Bang('!SetVariable', 'PomoPercent', string.format("%.2f", pct))
end

function Toggle()
	running = not running
	UpdateDisplay()
	SKIN:Bang('!UpdateMeter', '*')
	SKIN:Bang('!Redraw')
end

function Reset()
	running = false
	mode = "FOCUS"
	totalSeconds = (tonumber(SELF:GetOption('FocusMinutes', '25')) or 25) * 60
	remaining = totalSeconds
	UpdateDisplay()
	SKIN:Bang('!UpdateMeter', '*')
	SKIN:Bang('!Redraw')
end
