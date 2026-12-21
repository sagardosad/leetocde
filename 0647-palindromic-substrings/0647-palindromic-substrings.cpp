class Solution {
public:
    int count(string s ,int left ,int right){
        int cnt=0;
        while(left>=0 && right<s.length() &&s[left]==s[right]){
            cnt++;
            left--;
            right++;
        }
        return cnt;
    }
    int countSubstrings(string s) {
        int total=0;
        for(int i=0;i<s.length();i++){
            total=total+count(s,i,i)+count(s,i,i+1);
            
        }
        return total;
    }
};