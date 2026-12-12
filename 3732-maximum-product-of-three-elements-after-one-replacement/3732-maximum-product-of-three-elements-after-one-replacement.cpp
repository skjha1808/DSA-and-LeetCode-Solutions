class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        long long max1 = nums[n - 1], max2 = nums[n - 2];
        long long min1 = nums[0], min2 = nums[1];
        long long mul1 = abs(max1 * max2);
        long long mul2 = abs(min1 * min2);
        long long mul3 = abs(max1 * min1);

        long long maxi = max(max(mul1, mul2), mul3);
        long long ans = maxi * 100000;
        return ans;
    }
};