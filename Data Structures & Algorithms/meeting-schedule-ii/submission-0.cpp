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
        
        int res = 0;

        int n = intervals.size();
        vector<bool>visited(n, 0);
        for(int i = 0; i < n; i++)
        {   
            if(visited[i]) continue;

            auto time1 = intervals[i];
            visited[i] = true;
            res++;

            for(int j = i + 1; j < n; j++)
            {
                auto time2 = intervals[j];

                if(time1.start >= time2.start && time1.end <= time2.end) continue;

                if(time1.start <= time2.start && time1.end >= time2.end) continue;

                visited[j] = true;
            }

        }

        return res;
    }
};
