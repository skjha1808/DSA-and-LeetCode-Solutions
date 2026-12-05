class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
        set<int> st;
        for (auto it : nums) {
            st.insert(it);
        }

        for(int i=0;i<n;i++){
            string s = "";
            int num = nums[i];
            while(num > 0) {
                int digit = num % 10;
                s += digit + '0';
                num /= 10;
            }

            int number = stoi(s);
            if(st.find(number) == st.end()){
                return nums[i];
            }
        }

        return -1;
    }
};