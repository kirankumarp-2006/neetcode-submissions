class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
         if(nums.empty()) return 0;

        sort(nums.begin(),nums.end());
        set<int>s;
        for(int i : nums)
        {
            s.insert(i);
        }
        int count=1;
        int prev=1;
        vector<int>v(s.begin(),s.end());
        for(int i=0;i<v.size()-1;i++)
        {
            if(v[i+1]-v[i]==1)
            {
                count++;
            }
            else
            {
                prev=max(prev,count);
                count=1;
            }
        }
         prev=max(prev,count);
    return prev;
    }
};
