class Solution {
    unordered_map<int, int> mp;

    int find(int val) {
        // Agar val map mein nahi hai, toh wahi apna root hai
        if (mp.find(val) == mp.end()) {
            return val;
        }
        return mp[val] = find(mp[val]);
    }

public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int opCnt = 0, low = 0, high = n - 1;
        while (low < high) {
            int i = find(nums[low]);
            int j = find(nums[high]);

            if (i != j) {
                mp[i] = j;
                opCnt++;
            }
            low++;
            high--;
        }

        return opCnt;
    }
};