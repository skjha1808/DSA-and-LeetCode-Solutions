class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();
        int maxi = 0;
        for (int i = 0; i < n; i++) {
            long long pro = 1, l = 1;
            int g = 0;
            for (int j = i; j < n; j++) {
                pro *= nums[j];
                // Max possible valid product is lcm(1..10) * 10 = 25200
                if (pro > 25200) break; 
                
                l = lcm(l, nums[j]);
                g = gcd(g, nums[j]);

                if (pro == l * g) {
                    maxi = max(maxi, j - i + 1);
                }
            }
        }
        return maxi;
    }
};