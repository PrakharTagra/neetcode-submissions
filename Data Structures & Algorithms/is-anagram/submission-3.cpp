class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> mp1;
        unordered_map<char,int> mp2;
        for(int i=0;i<s.length();i++) mp1[s[i]]++;
        for(int i=0;i<t.length();i++) mp2[t[i]]++;
        if(mp1.size()>mp2.size()){
            for(auto it:mp1){
                if(it.second!=mp2[it.first]) return false;
            }
        }
        else{
            for(auto it:mp2){
                if(it.second!=mp1[it.first]) return false;
            }
        }
        return true;
    }
};
