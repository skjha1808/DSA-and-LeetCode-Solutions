class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = operations.size();
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]] = i;
        }
        for (int i = 0; i < n; i++) {
            int oldVal = operations[i][0];
            int newVal = operations[i][1];

            if(mp.find(oldVal) != mp.end()){
                int idx = mp[oldVal];
                nums[idx] = newVal;
                mp.erase(oldVal);
                mp[newVal] = idx;
            }
        }

        return nums;
    }
};