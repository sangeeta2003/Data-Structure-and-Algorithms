class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        unordered_map<int,int>mp;
        for(int i = 0 ; i < n ;i++){
            mp[nums[i]] = i;
        }
        for(int i = 0 ; i < m ;i++){
            int oldValue = operations[i][0];
            int newValue = operations[i][1];
            int index = mp[oldValue];
            nums[index] = newValue;
            mp[newValue] = index;
            mp.erase(oldValue);
        }
        return nums;
    }
};