class Solution {
public:
    string resultingString(string s) {
        stack<int> p;
        int i=0;
        while(i<s.length()){
            if(p.empty()){
                int x=s[i]-'0';
                p.push(x);
            }else if(s[i]=='a'){
                int x=s[i]-'0';
                if(p.top()==(x+1) || p.top()==(x+25)){
                    p.pop();
                }else{
                    p.push(x);
                }

            }else if(s[i]=='z'){
                int x=s[i]-'0';
                if(p.top()==(x-1) || p.top()==(x-25)){
                    p.pop();
                }else{
                    p.push(x);
                }
            }else{
                int x=s[i]-'0';
                if(p.top()==(x+1) || p.top()==(x-1)){
                    p.pop();
                }else{
                    p.push(x);
                }
            }
            i++;
        }
        string ans="";
        while(!p.empty()){
            char c=p.top()+'0';
            ans.push_back(c);
            p.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;

        
    }
};