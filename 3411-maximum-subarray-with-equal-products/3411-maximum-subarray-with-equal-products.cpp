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

                l = lcm(l, nums[j]);
                g = gcd(g, nums[j]);

                if (pro == l * g) {
                    maxi = max(maxi, j - i + 1);
                }
                else if(pro > l * g) 
                    break;     // Iske aage pro kabhi l * g ke barabar nahi ho sakta
            }
        }
        return maxi;
    }
};