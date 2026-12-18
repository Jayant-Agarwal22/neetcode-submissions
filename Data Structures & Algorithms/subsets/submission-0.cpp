class Solution {
public:
    vector<vector<int>> helper(int i,vector<vector<int>>& ans,vector<int>& temp,vector<int>& nums){
        if(i>=nums.size()) {
            ans.push_back(temp);
            return ans;
        }
        temp.push_back(nums[i]);
        helper(i+1,ans,temp,nums);
        temp.pop_back();
        helper(i+1,ans,temp,nums);

        return ans;
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        return helper(0,ans,temp,nums);
    }
};
