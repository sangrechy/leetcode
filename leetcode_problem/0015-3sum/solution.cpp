class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> v={};
        for (int k=0;k<(nums.size()-2);k++){
            unordered_map<int,int> h={};
            for (int i=k+1;i<nums.size();i++){
                if (k>0 && nums[k-1]==nums[k])continue;
                int t=nums[i]+nums[k];
                t*=-1;
                if (h.contains(nums[i])){
                    v.push_back({nums[i],nums[k],t});
                    while (i+1<nums.size() && nums[i]==nums[i+1]){i++;}
                    }
                h[t]=0;
            }
        }
        return v;
    }
};