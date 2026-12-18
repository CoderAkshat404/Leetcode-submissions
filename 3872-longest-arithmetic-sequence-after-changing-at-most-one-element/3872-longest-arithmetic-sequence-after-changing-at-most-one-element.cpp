class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int ans=0;
        int n=nums.size();
        vector<pair<int,int>> pre(n);
        vector<pair<int,int>> suff(n);
        pre[0]={1,1e9};
        for(int i=1;i<nums.size();i++){
            if((nums[i]-nums[i-1]==pre[i-1].second) || (pre[i-1].second==1e9)){
                pre[i]={pre[i-1].first+1,nums[i]-nums[i-1]};
            }
            else{
                pre[i]={2,nums[i]-nums[i-1]};
            }
        }
        suff[n-1]={1,1e9};
        for(int i=n-2;i>=0;i--){
            if((nums[i+1]-nums[i]==suff[i+1].second) || (suff[i+1].second==1e9)){
                suff[i]={suff[i+1].first+1,nums[i+1]-nums[i]};
            }
            else{
               suff[i]={2,nums[i+1]-nums[i]};
            }
        }
        for(int i=0;i<n;i++){
            if(i==0){
                ans=max(ans,(suff[i+1].first)+1);
            }
            else if(i==n-1){
                ans=max(ans,(pre[i-1].first)+1);
            }
            else{
                ans=max(ans,(suff[i+1].first)+1);
                ans=max(ans,(pre[i-1].first)+1);
                if(pre[i-1].second==suff[i+1].second && (nums[i+1]-nums[i-1]==2*suff[i+1].second)){
                    ans=max(ans,suff[i+1].first+pre[i-1].first+1);
                }
                else if(pre[i-1].second==1e9 && (nums[i+1]-nums[i-1]==2*suff[i+1].second) ){
                    ans=max(ans,suff[i+1].first+pre[i-1].first+1);
                }
                else if(suff[i+1].second==1e9 && (nums[i+1]-nums[i-1]==2*pre[i-1].second)){
                     ans=max(ans,suff[i+1].first+pre[i-1].first+1);
                }
                else if((nums[i+1]-nums[i-1]==2*suff[i+1].second) ){
                    ans=max(ans,suff[i+1].first+pre[i-1].first);
                }
                else if((nums[i+1]-nums[i-1]==2*pre[i-1].second)){
                     ans=max(ans,suff[i+1].first+pre[i-1].first);
                }
            }
        }
        return ans;

        
    }
};