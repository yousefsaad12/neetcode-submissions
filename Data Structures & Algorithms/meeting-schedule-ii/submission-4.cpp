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

struct CompareBySecond {
    bool operator()(const std::pair<int, int>& a, const std::pair<int, int>& b) {
        return a.second < b.second; 
    }
};
class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        
        int start = 0, end = 0, res = 0;

        if(intervals.size() == 1) return 1;
        priority_queue<pair<int, int>,vector<std::pair<int, int>>,CompareBySecond> minHeap;

        for(auto & it : intervals) minHeap.push({it.start, it.end});

        while(!minHeap.empty())
        {
            auto & it = minHeap.top();
            
            if(start < it.first && it.first < end || start < it.second && it.second < end) res++;

            else start = it.first, end = it.second;

            minHeap.pop();
        }

        return res; 

    }
};
