class Solution {
public:
    int bulbSwitch(int n) {
        if(n==0) return 0;

        long long low = 0, high=n;
        int ans=0;
        while(low <= high){
            long long mid = low + (high-low)/2;

            if(mid * mid > n){
                high = mid-1;
            }
            else if(mid * mid <= n){
                ans = mid;
                low = mid+1;
            }
        }
        
        return ans;
    }
};