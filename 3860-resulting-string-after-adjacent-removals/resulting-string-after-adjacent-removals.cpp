bool is_conseq(char a,char b){

    int a1=a-'a';
    int a2=b-'a';
    if((a1+1)%26==a2)return true;
    if((a2+1)%26==a1)return true;
    return false;
}
class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        int n=s.size();
        for(int i=0;i<n;i++){
            if(!st.empty() && is_conseq(st.top(),s[i])){
                st.pop();
            }
            else 
            st.push(s[i]);
        }
        string res="";
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
        
    }
};