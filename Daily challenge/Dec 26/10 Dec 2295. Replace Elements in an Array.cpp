class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>m;
        int n=nums.size();
        for(int i=0;i<n;i++)
        m[nums[i]]=i;
        for(auto &o:operations){
            int x=o[0],y=o[1];
            int ind=m[x];
            nums[ind]=y;
            m[y]=ind;
        }
        return nums;
    }
};
