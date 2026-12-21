class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n=nums.size();
        int cnt=0;
        set<int> st;
        for(int i=0;i<n;i++){
            if(st.find(nums[i]) == st.end()){
                st.insert(nums[i]);
            }
            else {
                cnt++;
            }
        }
        return cnt;
    }
};