class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        map<int,vector<int>> m;
        for(int i=0;i<nums.size();i++){
            m[nums[i]].push_back(i);
        }
        int ans=0;
        for(auto i:m){
            vector<int> v=i.second;
            ans+=v.size()-1;
        }
        return ans;
        
    }
};