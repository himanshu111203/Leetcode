class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size(),ans=0;
        vector<int>l(n,1),r(n,1);
        for(int i=1;i<n;i++){
            if(nums[i-1]<=nums[i])
            l[i]=1+l[i-1];
            if(nums[n-i-1]<=nums[n-i])
            r[n-i-1]=1+r[n-i];
        }
        for(int i=0;i<n;i++){
            int a=(i==0)?0:l[i-1];
            int b=(i==n-1)?0:r[i+1];
            ans=max(ans,a+1);
            ans=max(ans,b+1);
            if(a>0 && b>0 && nums[i-1]<=nums[i+1])
            ans=max(ans,a+b+1);
        }
        return ans;
    }
};
