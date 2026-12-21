class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        double sum=0;
        for(int i=0;i<n;i++){
            int maxi = nums[i];
            int mini = nums[i];
            for(int j=i;j<n;j++){
                maxi=max(maxi,nums[j]);
                mini=min(mini,nums[j]);
                
                sum += double(maxi)/mini;
            }
        }
        return sum;
    }
};