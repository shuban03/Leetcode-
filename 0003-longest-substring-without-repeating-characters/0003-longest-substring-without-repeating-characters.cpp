class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> lastIdx(256,-1);
        int l=0,maxlen=0;
        int n=s.length();
        for(int r=0;r<n;r++){
            if(lastIdx[s[r]]>=l)  //checks if s[r] is inside the window
                l=lastIdx[s[r]]+1;  //if yes move left window ahead
            lastIdx[s[r]]=r;    //store in hashmap
            int len=r-l+1;  
            maxlen=max(maxlen,len);
    

        }
        return maxlen;
    }
};