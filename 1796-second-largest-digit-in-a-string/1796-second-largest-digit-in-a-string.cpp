class Solution {
public:
    int secondHighest(string s) {
        int largest = -1, sLargest = -1;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                int num = s[i] - '0';

                if(num > largest){
                    sLargest = largest;
                    largest = num;
                }
                else if(num < largest && num > sLargest){
                    sLargest = num;
                }
            }
        }
        return sLargest;
    }
};