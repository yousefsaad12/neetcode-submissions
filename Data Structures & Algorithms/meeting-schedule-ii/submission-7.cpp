/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */


class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        int n = intervals.size();
        vector<int>start, end;

        for(auto & time : intervals) start.push_back(time.start), end.push_back(time.end);
        
        sort(start.begin(), start.end());
        sort(end.begin(), end.end());

        int st = 0, ed = 0, count = 0, res = 0;

        while(st < n && ed < n)
        {
            if(start[st] < end[ed]) st++, count++;

            else ed++, count--;

            res = max(res, count);
        }

        return res;
    }
};
