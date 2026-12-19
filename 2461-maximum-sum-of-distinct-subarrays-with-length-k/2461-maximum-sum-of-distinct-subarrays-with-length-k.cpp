
class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long maxi = 0;
        unordered_map<int, int> mp;

        int left = 0;
        int right = 0;
        long long sum = 0;

        while (right < nums.size()) {

            if (mp.size() == k) {
                maxi = max(maxi, sum);

                mp[nums[left]]--;
                sum -= nums[left];

                if (mp[nums[left]] == 0) {
                    mp.erase(nums[left]);
                }

                left++;
            }
            else {
                if (mp.find(nums[right]) == mp.end()) {
                    mp[nums[right]]++;
                    sum += nums[right];
                    right++;
                }
                else {
                    while (left < right && mp[nums[right]] > 0) {
                        mp[nums[left]]--;
                        sum -= nums[left];

                        if (mp[nums[left]] == 0) {
                            mp.erase(nums[left]);
                        }

                        left++;
                    }

                    // Duplicate remove hone ke baad
                    // current element ko add karo
                    mp[nums[right]]++;
                    sum += nums[right];
                    right++;
                }
            }
        }

        // Last valid window check
        if (mp.size() == k) {
            maxi = max(maxi, sum);
        }

        return maxi;
    }
};
