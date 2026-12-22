
class Solution {
public:
    string minWindow(string s, string t) {

        unordered_map<char,int> mp;

        for(char c : t){
            mp[c]++;
        }

        int required = t.length();

        int l = 0;
        int start = -1;
        int length = INT_MAX;

        for(int r = 0; r < s.length(); r++){

            if(mp[s[r]] > 0){
                required--;
            }

            mp[s[r]]--;

            while(required == 0){

                if(r-l+1 < length){
                    length = r-l+1;
                    start = l;
                }

                mp[s[l]]++;

                if(mp[s[l]] > 0){
                    required++;
                }

                l++;
            }
        }

        if(start == -1) return "";

        return s.substr(start,length);
    }
};
