class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        int f=0;
        int l=0;
        int tar=0;
        for(int i=0;i<nums.size();i++){
            if(mp.contains(target-nums[i])){
                f=i;
                tar=target-nums[i];
            }
            mp[nums[i]]++;
        }
        for(int i=0;i<f;i++){
            if(nums[i]==tar) l=i;
        }
        return {l,f};
    }
};