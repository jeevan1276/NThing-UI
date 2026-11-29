-- Target date countdown script for NThing UI
function Initialize()
	Update()
end

function Update()
	local targetStr = SKIN:GetVariable('TargetDate', '2027-01-01')
	local label = SKIN:GetVariable('TargetLabel', 'NEW YEAR')
	local y, m, d = targetStr:match('^(%d%d%d%d)%-(%d%d)%-(%d%d)$')

	if not y then
		SKIN:Bang('!SetVariable', 'DaysLeft', 'ERR')
		SKIN:Bang('!SetVariable', 'CountdownSub', 'INVALID DATE')
		return 0
	end

	local now = os.date('*t')
	local todayEpoch = os.time({ year = now.year, month = now.month, day = now.day, hour = 0 })
	local targetEpoch = os.time({ year = tonumber(y), month = tonumber(m), day = tonumber(d), hour = 0 })
	local diffDays = math.floor((targetEpoch - todayEpoch) / 86400)

	if diffDays > 0 then
		SKIN:Bang('!SetVariable', 'DaysLeft', tostring(diffDays))
		SKIN:Bang('!SetVariable', 'CountdownSub', diffDays == 1 and 'DAY LEFT' or 'DAYS LEFT')
	elseif diffDays == 0 then
		SKIN:Bang('!SetVariable', 'DaysLeft', '0')
		SKIN:Bang('!SetVariable', 'CountdownSub', 'TODAY')
	else
		SKIN:Bang('!SetVariable', 'DaysLeft', tostring(math.abs(diffDays)))
		SKIN:Bang('!SetVariable', 'CountdownSub', 'DAYS AGO')
	end

	SKIN:Bang('!SetVariable', 'CountdownTitle', label)
	return diffDays
end
