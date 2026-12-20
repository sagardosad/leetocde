class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int length=0;
        int sum=0;
        mp[0]=1;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            int reminder=sum%k;
            if(reminder<0){
                reminder=k+reminder;
            }
            if(mp.count(reminder)){
                length+=mp[reminder];
            }
                mp[reminder]++;
        }
        return length;
    }
};