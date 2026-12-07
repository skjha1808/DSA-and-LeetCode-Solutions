class Solution {
public:
    int minRange(int a, int b, int c) {
        vector<int> arr;
        arr.push_back(a); arr.push_back(b); arr.push_back(c);
        sort(arr.begin(),arr.end());
        int mini=INT_MAX;

        // 0-operation case
        int sub=arr[2]-arr[0];
        mini=min(mini,sub);

        // 1-operation case
        int num = arr[0]+arr[1];
        int maximum=max({num,arr[0],arr[1]});
        int minimum=min({num,arr[0],arr[1]});
        int subtract=maximum-minimum;
        mini=min(mini,subtract);

        return mini;
    }
};