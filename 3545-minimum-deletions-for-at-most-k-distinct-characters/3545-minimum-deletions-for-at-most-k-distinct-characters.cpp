class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[256] = {};
        for(char ch:s){
            freq[ch]++;
        }

        vector<int> counts;
        for(int i=0;i<256;i++){
            if(freq[i] > 0){
                counts.push_back(freq[i]);
            }
        }

        if(counts.size() <= k) return 0;
        sort(counts.begin(),counts.end());

        int ans = 0;
        int removal = counts.size() - k;
        for(int i=0;i<removal;i++){
            ans += counts[i];
        }

        return ans;
    }
};