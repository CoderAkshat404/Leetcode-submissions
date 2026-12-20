class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string curr="";
        for(int i=0;i<words.size();i++){
            curr+=words[i];
            if(s==curr) return true;
        }
        return false;
        
    }
};