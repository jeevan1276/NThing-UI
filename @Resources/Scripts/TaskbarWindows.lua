function Initialize()
    MaxSlots = 3
end

function Update()
    local raw = SKIN:GetMeasure('MeasureWindowList'):GetStringValue() or ''
    local slot = 0

    for line in raw:gmatch('[^\r\n]+') do
        local hwnd, label, fullTitle = line:match('^([^|]+)|([^|]+)|(.*)$')
        if hwnd and label then
            slot = slot + 1
            if slot <= MaxSlots then
                SKIN:Bang('!SetOption', 'WinPill' .. slot, 'Hidden', '0')
                SKIN:Bang('!SetOption', 'WinText' .. slot, 'Hidden', '0')
                SKIN:Bang('!SetOption', 'WinText' .. slot, 'Text', label:upper())
                SKIN:Bang('!SetOption', 'WinPill' .. slot, 'ToolTipText', fullTitle .. ' (Left: Focus | Right: Min | Mid: Close)')
                SKIN:Bang('!SetOption', 'WinText' .. slot, 'ToolTipText', fullTitle .. ' (Left: Focus | Right: Min | Mid: Close)')
                SKIN:Bang('!SetVariable', 'WinHwnd' .. slot, hwnd)
            end
        end
    end

    for i = slot + 1, MaxSlots do
        SKIN:Bang('!SetOption', 'WinPill' .. i, 'Hidden', '1')
        SKIN:Bang('!SetOption', 'WinText' .. i, 'Hidden', '1')
        SKIN:Bang('!SetVariable', 'WinHwnd' .. i, '0')
    end

    return slot
end
