class Solution {
public:
    bool checkString(string s) {
        int n=s.size()-1;
        while(n>=0 && s[n]!='a')
        n--;
        while(n>=0){
            if(s[n]=='b')
            return 0;
            n--;
        }
        return 1;
    }
};
