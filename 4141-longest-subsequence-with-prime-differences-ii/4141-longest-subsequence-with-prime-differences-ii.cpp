class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int maxi=*max_element(nums.begin(),nums.end());
        vector<int> primes(maxi+1,1);
        primes[1]=0;
        primes[0]=0;
        for(int i=2;i<=maxi;i++){
            if(primes[i]==1){
                for(int j=2*i;j<=maxi;j+=i){
                    if(primes[j]==1){
                        primes[j]=0;
                    }
                }
            }
        }
        int n=nums.size();
        vector<int> dp(n,1);
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                int d=abs(nums[j]-nums[i]);
                if(primes[d]==1){
                    dp[i]=max(dp[i],1+dp[j]);
                }
            }
        }
        int ans=0;
        for(auto i:dp){
            ans=max(ans,i);
        }
        return ans;
        
    }
};