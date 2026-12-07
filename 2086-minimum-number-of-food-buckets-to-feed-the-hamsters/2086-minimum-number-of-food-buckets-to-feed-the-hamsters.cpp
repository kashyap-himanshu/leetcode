class Solution {
public:
    int minimumBuckets(string hamsters) {
        int c=0;
        for(int i=0;i<hamsters.length();i++){
            if(hamsters[i]=='.')continue;
            if(hamsters[i]=='H'){
                if(i<hamsters.length()-1 && hamsters[i+1]=='.'){
                      c++;
                      i=i+2;
                }else if(i>0 && hamsters[i-1]=='.'){
                    c++;
                }else return -1;
            }  
           
        }
        return c;
        
    }
};