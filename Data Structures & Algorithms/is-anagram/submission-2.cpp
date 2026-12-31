class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }
        map<char, int> sb, tb;
        for(int i = 0 ; i < s.size() ; i++){
            sb[s[i]]++;
            tb[t[i]]++;
        }
        if(sb == tb)
            return true;
        return false;
    }
};