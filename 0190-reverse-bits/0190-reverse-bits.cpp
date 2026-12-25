class Solution {
public:
    int reverseBits(int n) {
        long long ans=0,i=0;
        while(i<32){
            int b=n&1;
            ans=ans<<1;
            ans=ans|b;
            i++;
            n=n>>1;
           
        }
        return ans;
    }
};