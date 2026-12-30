class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<int>current = intervals[0];
        vector<vector<int>> output;
        for (int i = 1; i < intervals.size(); i++) {
            if (current[1] >= intervals[i][0]) {
                current[1] = max(intervals[i][1], current[1]);
            }else{
                output.push_back(current);
                current = intervals[i];
            }
        }
        output.push_back(current);
        return output;
    }
};
