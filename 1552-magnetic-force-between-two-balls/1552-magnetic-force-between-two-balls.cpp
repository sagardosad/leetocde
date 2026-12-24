class Solution {
public:
    bool is_possible(vector<int>&arr,int m,int mid){
        m--;
        int i=1;
        int position=arr[0];
        while(i<arr.size()){
            
            if(arr[i]-position>=mid){
                m--;
                position=arr[i];
            };
            if(m==0) return true;
            i++;
        }
        return false;
    }
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(),position.end());
        int low=1;
        int high=*max_element(position.begin(),position.end());
        int distance=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(is_possible(position,m,mid)){
                distance=mid;
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        return distance;
    }
};