class Solution {
public:
    int bulbSwitch(int n) {
        if(n==0) return 0;

        int cnt=1;
        for(int i=1;i<=n;i++){
            if(cnt * cnt <= n) cnt++;
        }
        return cnt-1;
    }
};