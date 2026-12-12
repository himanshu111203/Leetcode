class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        long long ans=LLONG_MIN;
        int n=nums.size();
        long long a=1LL*nums[0]*nums[1],b=1LL*nums[n-2]*nums[n-1],c=1LL*nums[0]*nums[n-1];
        ans=max({abs(a),abs(b),abs(c)});
        return ans*100000;
    }
};
