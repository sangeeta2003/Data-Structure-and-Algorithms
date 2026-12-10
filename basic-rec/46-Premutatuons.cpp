
class Solution {
public:
    void solve(vector<int>& nums, vector<vector<int>>& ans, int index) {

        // Base condition
        if(index == nums.size()) {
            ans.push_back(nums);
            return;
        }

        for(int i = index; i < nums.size(); i++) {

            // Swap
            swap(nums[index], nums[i]);

            // Recursive call
            solve(nums, ans, index + 1);

            // Backtrack
            swap(nums[index], nums[i]);
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {

        vector<vector<int>> ans;

        solve(nums, ans, 0);

        return ans;
    }
};
