class Solution {
public:
    bool isSubsequence(string s, string t) {
        if(s=="") return true;
        int a=0;
        for(auto it:t){
            if(it==s[a] && a<(int)s.length()){
                a++;
            }
            if(a==(int)s.length()) return true;
        }
        return false;
    }
};