class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        long long sum=0, run=0;
        for(int i=0;i<n;i++){
            if(i > 0 && nums[i] == nums[i-1]){
                run += 1;
            }
            else run = 1;

            sum += run;
        }
        return sum;
    }
};