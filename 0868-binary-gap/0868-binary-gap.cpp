class Solution {
public:
    int binaryGap(int n) {
        long long cnt=0,maxi=0;
        if((n&(n-1))==0) return 0;
        while(n>0){
            if(n&1){
                if(cnt) maxi=max(maxi,cnt);
                cnt=1;
            }
            else if(cnt) cnt++;
            n=n>>1;
        }
        return maxi;
    }
};