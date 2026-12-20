class Solution {
public:
    int kadanes_min(vector<int>&nums){
        int mini=INT_MAX;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            if(sum<mini){
                mini=sum;
            }
            if(sum>0){
                sum=0;
            }
        }
        return mini;
    }
    int kadanes_max(vector<int>&nums){
            int max=INT_MIN;
            int sum=0;
            for(int i=0;i<nums.size();i++){
                sum+=nums[i];
                if(sum>max){
                    max=sum;
                }
                if(sum<0){
                    sum=0;
                }
            }
            return max;
    }
    int maxSubarraySumCircular(vector<int>& nums) {
        //total sum 
        int total_sum=0;
        for(int i=0;i<nums.size();i++){
            total_sum+=nums[i];
        }
        int min_sum=kadanes_min(nums);
        int max_sum=kadanes_max(nums);
        int circular_sum=total_sum-min_sum;
        if(max_sum >0){
            return (max_sum>circular_sum) ? max_sum : circular_sum;
        }
        return max_sum;

    }
};