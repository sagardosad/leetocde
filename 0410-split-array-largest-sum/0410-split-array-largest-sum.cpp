
class Solution {
public:
    bool is_valid(vector<int>&arr,int k ,int mid ){
        int sum=0;
        int cnt=1;
        for(int i=0;i<arr.size();i++){
            if(sum+arr[i]<=mid){
                sum+=arr[i];
            }
            else{
                cnt++;
                sum=arr[i];
            }
        }
        if(cnt<=k){
            return true;
        }
        return false;
    }
    int splitArray(vector<int>& nums, int k) {
        int  low=*max_element(nums.begin(),nums.end());
        int high=0;
        int ans=0;
        for(int i=0;i<nums.size();i++){
            high+=nums[i];
        }
        while(low<=high){
            int mid=low+(high-low)/2;
            if(is_valid(nums,k,mid)){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return ans;

    }
};