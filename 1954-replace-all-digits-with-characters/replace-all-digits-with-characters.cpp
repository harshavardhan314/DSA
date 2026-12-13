class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();

        for(int i=1;i<n;i+=2){
            int val=s[i]-'0';
            char new_char=s[i-1]+val;
            s[i]=new_char;
        }        
        return s;
    }
};