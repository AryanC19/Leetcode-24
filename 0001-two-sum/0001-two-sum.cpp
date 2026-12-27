class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        // num ind 
        unordered_map<int,int> mpp;

        for(int i=0;i<nums.size();i++){
            int needed = target- nums[i];
            if(mpp.count(needed)) return {i,mpp[needed]};
            mpp[nums[i]]=i;
        }

        return {};
    }
};