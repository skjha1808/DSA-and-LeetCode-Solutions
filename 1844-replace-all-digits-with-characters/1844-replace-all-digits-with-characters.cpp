class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        string st="";
        for(int i=0;i<n;i++){
            if(i%2==0){
                st += s[i];
            }
            else {
                int odd = s[i] - '0';
                int even = s[i-1] + odd;
                st += char(even);
            }
        }

        return st;
    }
};