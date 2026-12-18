class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
        vector<int>prefix;
        vector<int>suffix;
        int pre=1;
        prefix.push_back(pre);
        int suf=1;
        suffix.push_back(pre);
        for(int i=0;i<nums.size()-1;i++)
        {
            pre*=nums[i];
            prefix.push_back(pre);
        }
         for(int i=nums.size()-1;i>0;i--)
        {
            suf*=nums[i];
            suffix.push_back(suf);
        }
        reverse(suffix.begin(),suffix.end());
        vector<int>ans;
        for(int i=0;i<nums.size();i++)
        {
            int x=prefix[i]*suffix[i];
            ans.push_back(x);
        }
    return ans;
    }
};
