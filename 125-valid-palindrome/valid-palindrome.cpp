class Solution {
public:
    bool isPalindrome(string s) {
        int i=0;
        int j=(int)s.size() - 1;
       
        while(i<j){
           int a= s[i]-'A';
           int b= s[j]-'A';
           if(a<-17 || (a>-8 && a<0) || (a>25 && a<32) || a>57) { i++; continue; }
           if(b<-17 || (b>-8 && b<0) || (b>25 && b<32) || b>57) { j--; continue; }
           if(tolower(s[i])!=tolower(s[j])) return false;
           i++;
           j--;
        }
        return true;
    }
};