class Solution {
    vector<vector<int>>res;
    vector<int>path;
    
    void bt(const vector<int>&c,int start,int remain)
    {
        if(remain==0)
        {
            res.push_back(path);
            return;
        }
        for(int i=start;i<c.size();i++)
        {
            if(c[i]>remain)break;
            path.push_back(c[i]);
            bt(c,i,remain-c[i]);
            path.pop_back();
        }
    }
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        bt(nums,0,target);
        return res;
    }
};
