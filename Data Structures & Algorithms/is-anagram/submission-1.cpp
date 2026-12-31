class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }
        map<char, int> sb, tb;
        for(int i = 0 ; i < s.size() ; i++){
            char a = s[i];
            char b = t[i];
            sb[a]++;
            tb[b]++;
        }
        if(sb == tb)
            return true;
        return false;
    }
};