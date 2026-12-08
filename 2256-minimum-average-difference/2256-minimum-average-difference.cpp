class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        int minIndex=0, mini=INT_MAX;
        long long prefixSum=0, suffixSum=0;
        long long prefixCnt=0, suffixCnt=n;
        for(int i=0;i<n;i++){
            suffixSum += nums[i];
        }

        for(int i=0;i<n;i++){
            prefixSum += nums[i];
            prefixCnt++;
            long long prefixAvg = prefixSum/prefixCnt;

            suffixSum -= nums[i];
            suffixCnt--;
            long long suffixAvg = (suffixCnt == 0) ? 0 : suffixSum/suffixCnt;

            long long diff = abs(prefixAvg - suffixAvg);
            if(diff < mini){
                mini = diff;
                minIndex=i;
            }
        }

        return minIndex;
    }
};