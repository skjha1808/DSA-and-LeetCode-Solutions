class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            int num = nums[i];
            int sum = 0;
            while (num > 0) {
                sum += num % 10;
                num /= 10;
            }
            nums[i] = sum;
        }

        long long cnt = 0;
        vector<int> freq(82,0);
        for (int j = d; j < n; j++) {
            freq[nums[j-d]]++;
            cnt += freq[nums[j]];
        }

        return cnt;
    }
};