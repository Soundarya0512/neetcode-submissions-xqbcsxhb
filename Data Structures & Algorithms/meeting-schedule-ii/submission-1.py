"""
Definition of Interval:
class Interval(object):
    def __init__(self, start, end):
        self.start = start
        self.end = end
"""

class Solution:
    def minMeetingRooms(self, intervals: List[Interval]) -> int:
        start=sorted([i.start for i in intervals])
        end=sorted([j.end for j in intervals])

        i=0
        j=0
        counter=0
        result=0
        while i < len(intervals):

            if start[i]<end[j]:
                counter=counter+1
                result=max(counter,result)
                i=i+1
            else:
                counter=counter-1
                j=j+1

        return result
