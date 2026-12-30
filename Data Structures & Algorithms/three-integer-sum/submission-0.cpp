class Solution {
public:
    void bubbleSort(vector<int>& nums) {
        int n = nums.size();

        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (nums[j] > nums[j + 1]) {
                    swap(nums[j], nums[j + 1]);
                }
            }
        }
    }

    vector<vector<int>> threeSum(vector<int>& nums) {
        bubbleSort(nums);

        set<vector<int>> output;
        int n = nums.size();

        for (int i = 0; i < n - 2; i++) {
            int target = -nums[i];
            int left = i + 1;
            int right = n - 1;

            while (left < right) {
                int sum = nums[left] + nums[right];

                if (sum > target) {
                    right--;
                } 
                else if (sum < target) {
                    left++;
                } 
                else {
                    output.insert({
                        nums[i], nums[left], nums[right]
                    });

                    left++;
                    right--;
                }
            }
        }

        return vector<vector<int>>(output.begin(), output.end());
    }
};
