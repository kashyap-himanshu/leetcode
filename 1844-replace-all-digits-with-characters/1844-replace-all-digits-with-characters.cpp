class Solution {
public:
    string replaceDigits(string s) {
        string ans;
        char c;
        for(int i=0;i<s.length();i++){
            if(i%2==0){
                c=s[i];
                ans.push_back(c);
                continue;
            }
            int x=s[i]-'0';
            int m=c-'0';
            char n=(x+m)+'0';
            ans.push_back(n);

        }
        return ans;
        
    }
};