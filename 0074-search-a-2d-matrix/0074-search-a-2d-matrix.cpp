class Solution {
public:
// here we are maaping our 2d matrix into 1d array 
// for row claculation we will use mid/no of clm;
//for clm we will calculate the mid%no of clm;
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int low=0;
        int high=matrix[0].size()*matrix.size()-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            int row=mid/matrix[0].size();
            int clm=mid%matrix[0].size();
            if(matrix[row][clm]==target) return true;
            else if(matrix[row][clm]<target) low=mid+1;
            else high=mid-1;
        }
        return false;

    }
};