class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        int n = intervals.size();
        vector<vector<int>> res;
        int i=0;
        while(i < n)
        {
            vector<int> newInterval = intervals[i];
            i++;
            while(i < n && intervals[i][0] <= newInterval[1])
            {
                newInterval[0] = min(newInterval[0], intervals[i][0]);
                newInterval[1] = max(newInterval[1], intervals[i][1]);
                i++;
            }
            res.push_back(newInterval);
        }
        
        return res;
    }
};