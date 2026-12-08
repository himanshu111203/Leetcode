class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long sum=accumulate(nums.begin(),nums.end(),0LL);
        int ind=-1;
        long long pre=0,mini=LLONG_MAX;
        for(int i=0;i<n-1;i++){
            pre+=nums[i];
            long long suf=sum-pre;
            long long temp=abs((pre/(i+1))-(suf/(n-i-1)));
            if(temp<mini){
                mini=temp;
                ind=i;
            }
        }
        if(abs(sum/n)<mini)
        return n-1;
        return ind;
    }
};
