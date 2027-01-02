class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int s_largest = -1;

        for(int i = 0; i < s.length(); i++) {
            if(isdigit(s[i])) {
                int digit = s[i] - '0';

                if(digit > largest) {
                    s_largest = largest;
                    largest = digit;
                }
                else if(digit < largest && digit > s_largest) {
                    s_largest = digit;
                }
            }
        }

        return s_largest;
    }
};