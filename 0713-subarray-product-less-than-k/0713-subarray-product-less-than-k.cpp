class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
       
        int total=0;
        for(int i=0;i<nums.size();i++){
             int product=1;
            for(int j=i;j<nums.size();j++){
                product=product*nums[j];
                if(product<k) total++;
                else break;
            }
        }
        return total;
    }
};