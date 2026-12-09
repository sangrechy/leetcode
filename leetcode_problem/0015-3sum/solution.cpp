class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans={};
        sort(nums.begin(),nums.end());
        for (int i=0;i<nums.size();i++){
            while(i>0 && i<nums.size() && nums[i]==nums[i-1])i++;
            int l=i+1;
            int r=nums.size()-1;
            while (l<r){
                
                
                if ((nums[l]+nums[r])==(-1*nums[i])){
                    ans.push_back({nums[i],nums[l],nums[r]});
                    l++;r--;
                    continue;}
                    if(l<nums.size()-1 && nums[l]==nums[l+1]){l++;continue;}
                if(r<nums.size()-1&& nums[r]==nums[r-1]){r--;continue;}
                if (nums[l]+nums[r]>(-nums[i]))r--;
                else l++;
            }
        }
        return ans;
    }
};