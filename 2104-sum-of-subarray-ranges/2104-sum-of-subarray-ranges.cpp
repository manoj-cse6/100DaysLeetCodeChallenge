class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int m,n,x=nums.size();
        long long ans=0;
        for(int i=0;i<x;i++){
            m=nums[i],n=nums[i];
            for(int j=i;j<x;j++){
                m=max(m,nums[j]);
                n=min(n,nums[j]);
                ans+=(long long)m-n;
            }
        }
        return ans;
    }
};