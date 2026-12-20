class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sol=0;
        for(int i=0;i<nums.size();i++){
            int min=nums[i];int max=nums[i];
            for(int j=i;j<nums.size();j++){
                min=std::min(nums[j],min);
                max=std::max(nums[j],max);
                sol+=(max-min);
            }
        }
        return sol;
    }
};