class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        if(s1.length() > s2.length()) return false;

        vector<int> freq(26, 0);

        for(char c : s1) {
            freq[c-'a']++;
        }

        int l = 0;
        int r = 0;

        while(r < s2.length()) {

            freq[s2[r]-'a']--;

            if((r-l+1) > s1.length()) {
                freq[s2[l]-'a']++;
                l++;
            }

            if((r-l+1) == s1.length()) {

                bool valid = true;

                for(int i = 0; i < 26; i++) {
                    if(freq[i] != 0) {
                        valid = false;
                        break;
                    }
                }

                if(valid) return true;
            }

            r++;
        }

        return false;
    }
};