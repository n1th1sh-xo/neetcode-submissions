class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        int i=0;
        int val;
        for( i=0;i<nums.size();i++){
            val=target-nums[i];
            if(mp.contains(val)){
                break;
            }
            else{
                mp[nums[i]]=i;
            }
        }
        return {mp[val],i};
    }
};
