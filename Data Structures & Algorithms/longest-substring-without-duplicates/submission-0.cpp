class Solution {
public:
    int lengthOfLongestSubstring(string s) 
    {
      int l=0;
      map<char,int>mpp;
      int ans=0;
      for(int r=0;r<s.size();r++)
      {
        if(mpp.find(s[r])==mpp.end())
        mpp[s[r]]=r;
        else
        {
            l=max(l,mpp[s[r]]+1);
            mpp[s[r]]=r;
        }
        ans=max(ans,r-l+1);
      }  
       return ans; 
    }
};
