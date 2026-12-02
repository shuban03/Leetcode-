class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> lastIDX(256,-1);
        int maxlen=0;
        int l=0;
        int n=s.length();
        for(int r=0;r<n;r++){
            if(lastIDX[s[r]]>=l)
              l=lastIDX[s[r]]+1;
            lastIDX[s[r]]=r;
            int len=r-l+1;
            maxlen=max(len,maxlen);
        }
        return maxlen;
    }
};