class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        if(nums.size()<=d) return 0;
        for(int i=0;i<nums.size();i++){
            int digits=0;
            string s=to_string(nums[i]);
            int number=0;
            for(int j=0;j<s.size();j++){
                number=number+(s[j]-'0');
            }
            nums[i]=number;
        }
        long long count=0;
        unordered_map<int,int> mp;
        for(int i=d;i<nums.size();i++){
            mp[nums[i-d]]++;
            count=count+mp[nums[i]];
        }
        return count;
    }
};