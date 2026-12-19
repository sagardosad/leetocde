class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {

        if(k <= 1) return 0;

        int total = 0;
        int l = 0;
        int r = 0;
        int product = 1;

        while(r < nums.size()) {

            product = product * nums[r];

            while(product >= k) {
                product = product / nums[l];
                l++;
            }

            total += (r-l+1);
            r++;
        }

        return total;
    }
};