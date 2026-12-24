class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        #define int long long
        map<int,vector<int>> m;
        for(int i=0;i<nums.size();i++){
            int x=nums[i];
            int sum=0;
            while(x>0){
                sum+=(x%10);
                x=x/10;
            }
            m[sum].push_back(i);
        }
        int ans=0;
        for(auto i:m){
          
            vector<int> v=i.second;
            for(int j=0;j<v.size();j++){
                int fi=v[j];
                int si=lower_bound(v.begin(),v.end(),d+fi)-v.begin();
               
                if(si<v.size()){
                   
                    ans+=(v.size())-si;
                }
            }
        }
        return ans;
        #undef int
    }
};