class Solution {
public:
    int maxLength(vector<int>& nums) {
        int ans=0,n=nums.size();
        for(int i=0;i<n;i++){
            long long prod=nums[i],g=nums[i],l=nums[i];
            for(int j=i+1;j<n;j++){
                prod*=nums[j];
                g=gcd(g,nums[j]);
                l=lcm(l,nums[j]);
                if(prod>g*l)
                break;
                if(prod==g*l)
                ans=max(ans,j-i+1);
            }
        }
        return ans;
    }
};
