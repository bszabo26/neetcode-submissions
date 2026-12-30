class Solution {
public:
    void backtrack(int i, vector<int>& nums,
                   vector<int>& current,
                   vector<vector<int>>& output) {

        if (i == nums.size()) {
            output.push_back(current);
            return;
        }

        // Include the current element
        current.push_back(nums[i]);
        backtrack(i + 1, nums, current, output);

        // Exclude the current element
        current.pop_back();
        backtrack(i + 1, nums, current, output);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> output;
        vector<int> current;

        backtrack(0, nums, current, output);

        return output;
    }
};