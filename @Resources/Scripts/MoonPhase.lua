-- Offline lunar phase calculator for NThing UI
function Initialize()
	Update()
end

function Update()
	-- Synodic month = 29.53058867 days; reference new moon: 2000-01-06 18:14 UTC
	local refNewMoon = os.time({ year = 2000, month = 1, day = 6, hour = 18, min = 14, sec = 0 })
	local synodic = 29.53058867 * 86400
	local elapsed = os.time() - refNewMoon
	local cycle = (elapsed % synodic) / synodic
	local illum = math.floor((1 - math.cos(cycle * 2 * math.pi)) * 50 + 0.5)

	local phaseName
	if cycle < 0.03 or cycle >= 0.97 then
		phaseName = 'NEW MOON'
	elseif cycle < 0.22 then
		phaseName = 'WAXING CRESCENT'
	elseif cycle < 0.28 then
		phaseName = 'FIRST QUARTER'
	elseif cycle < 0.47 then
		phaseName = 'WAXING GIBBOUS'
	elseif cycle < 0.53 then
		phaseName = 'FULL MOON'
	elseif cycle < 0.72 then
		phaseName = 'WANING GIBBOUS'
	elseif cycle < 0.78 then
		phaseName = 'LAST QUARTER'
	else
		phaseName = 'WANING CRESCENT'
	end

	SKIN:Bang('!SetVariable', 'MoonPhaseName', phaseName)
	SKIN:Bang('!SetVariable', 'MoonIllum', illum .. '%')
	SKIN:Bang('!SetVariable', 'MoonCyclePct', string.format('%.2f', cycle * 100))
	return illum
end
