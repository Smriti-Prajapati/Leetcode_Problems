class Solution {
public:
    int mod=1337;
    int power(int base,int exp){
        int ans=1;
        base=base%mod; //so that number remians small
        while(exp>0){
            if(exp%2==1){
                ans=(ans*base)%mod;
            }
            base=(base*base)%mod;
            exp=exp/2;
        }
        return ans;
    }
    int superPow(int a, vector<int>& b) {
        int ans=1;
        a=a%mod;
        for(int digit: b){
            ans=power(ans,10)*power(a,digit)%mod;
        }
        return ans;
    }
};