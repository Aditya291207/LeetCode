class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int m=nums.size();
        vector<int>meh;
        vector<int>ans;
        for(int i=n;i<m;i++){
            meh.push_back(nums[i]);
        }
        for(int i=0;i<meh.size();i++){
            ans.push_back(nums[i]);
            ans.push_back(meh[i]);
        }
        return ans;
    }
};