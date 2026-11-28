class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()){
            return false;
        }
        unordered_map<char,int>mp1,mp2;
        for(int i=0;i<s.length();i++){
            mp1[s[i]]++;
        }
        for(int i=0;i<t.length();i++){
            mp2[t[i]]++;
        }

        for(auto x : mp1){

            int ele=x.first;
            int freq=x.second;
            if(mp2.find(ele)!=mp2.end()){
                if(freq!=mp2[ele]){
                    return false;
                }
            }else{
                return false;
            }
        }

        return true;
        
        
        
    }
};
