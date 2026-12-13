# @param {String} start_time
# @param {String} end_time
# @return {Integer}
def seconds_between_times(start_time, end_time)
    #Helper method to convert "HH:MM:SS" into total seconds from midnight
    to_seconds = lambda do | time_str |
        hours, minutes, seconds = time_str.split(':').map(&:to_i)
        (hours * 3600) + (minutes * 60) + seconds
end
    to_seconds.call(end_time) - to_seconds.call(start_time)
end