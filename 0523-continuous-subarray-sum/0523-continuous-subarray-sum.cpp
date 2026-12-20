class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>mp; // reminder,index;
        int sum =0;
        mp[0]=-1;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            int reminder=sum%k;
            if(mp.count(sum%k)){
                if(i-mp[sum%k]>=2) return true;
               
            }
            else{
                 mp[reminder]=i;
            }
           
        }
        return false;
    }
};