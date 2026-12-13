class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for (int i = 1; i < n; i = i + 2) {
            if (i % 2 != 0) {
                int odd = s[i] - '0';   // convert curr char into num
                int even = s[i - 1] + odd;   // convert prev char into num
                s[i] = char(even);   // then convert num to char
            }
        }

        return s;
    }
};