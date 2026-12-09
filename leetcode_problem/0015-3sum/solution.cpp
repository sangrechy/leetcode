class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans={};
        sort(nums.begin(),nums.end());
        for (int i=0;i<nums.size()-2;i++){
            if (i>0 && nums[i-1]==nums[i])continue;
            int l=i+1;
            int r=nums.size()-1;
            while (l<r){
                int s=nums[i]+nums[l]+nums[r];
                if (s==0){
                    ans.push_back({nums[i],nums[l],nums[r]});
                    while(l<r && nums[l]==nums[l+1]){l++;}
                    while(r<nums.size()-1&& nums[r]==nums[r-1] && r>l){r--;}
                     l++;r--;
                    continue;}
                if (s>0)r--;
                else l++;
            }
        }
        return ans;
    }
};