class Solution {
public:
    vector<vector<int>> ans;
    void recursion(int start, vector<int>& nums, int n, vector<int>& temp){
        //base condition
        if(start>=n){
            ans.push_back(temp);
            return;
        }

        //skip
        recursion(start+1, nums, n, temp);

        //take
        temp.push_back(nums[start]);
        recursion(start+1, nums, n, temp);
        temp.pop_back();
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<int> temp;
        recursion(0, nums, n, temp);
        return ans;
    }
};