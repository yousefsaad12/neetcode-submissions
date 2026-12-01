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
        vector<bool>visited(n, false);
        for(int i = 0; i < n; i++)
        {   
            if(visited[i] == true) continue;

            auto time1 = intervals[i];
            visited[i] = true;
            cout << visited[i] << endl;
            res++;

            for(int j = i + 1; j < n; j++)
            {
                auto time2 = intervals[j];

                if(time1.start > time2.start && time1.end < time2.end ) continue;

                else if(time1.start < time2.start && time1.end > time2.end) continue;

                else if(time2.start > time1.start && time2.end < time1.end) continue;

                else if(time2.start < time1.start && time2.end > time1.end) continue;

                else if(time1.start < time2.start &&  (time1.end < time2.end && time1.end > time2.start )) continue;

                else if((time1.start > time2.start && time1.start < time2.end) &&  time1.end > time2.end) continue;

                else if(time2.start < time1.start &&  (time2.end < time1.end && time2.end > time1.start )) continue;

                else if((time2.start > time1.start && time2.start < time1.end) &&  time2.end > time1.end) continue;

                else visited[j] = true;

                cout << visited[j] << " ";
            }

            cout << endl;

        }

        return res;
    }
};
