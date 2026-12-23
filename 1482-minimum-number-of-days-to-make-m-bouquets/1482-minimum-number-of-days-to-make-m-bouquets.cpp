class Solution {
public:
    bool is_possible(vector<int>&ans ,int m ,int k ,int mid){
        int i=0;
        int cnt=0;
        while(i<ans.size()){
            
            if(ans[i]<=mid){
                cnt++;
                if(cnt==k){
                    m--;
                    cnt=0;
                    if(m==0) return true ;
                }
            }
            else{
                cnt=0;
            }
            i++;
        }
        return false;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        
        int low=*min_element(bloomDay.begin(),bloomDay.end());
        int high=*max_element(bloomDay.begin(),bloomDay.end());
        int days=-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(is_possible(bloomDay,m,k,mid)){
                days=mid;
                high=mid-1;
            }
            else{
                 low=mid+1;
            }
        }
        return days;
    }
};