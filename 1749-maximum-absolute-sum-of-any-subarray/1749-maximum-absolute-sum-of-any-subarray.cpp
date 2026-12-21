class Solution {
public:
    int kadans_max(vector<int>nums){
        int maxi=INT_MIN;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            maxi=max(sum,maxi);
            if(sum<0){
                sum=0;
            }
        }
        return maxi;
    }

    int kadans_min(vector<int>nums){
        int mini=INT_MAX;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            mini=min(mini,sum);
            if(sum>0){
                sum=0;
            }
        }
        return mini;
    }
    int maxAbsoluteSum(vector<int>& nums) {
        int max=kadans_max(nums);
        int min=abs(kadans_min(nums));
        return max>min? max:min;
    }
};