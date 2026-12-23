class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
      
      map<string,int> f;
      
      for(int i=0;i<list1.size();i++){
        f[list1[i]]=i;
      }
      set<pair<int,int>> s;
      for(int i=0;i<list2.size();i++){
        if(f.find(list2[i])!=f.end()){
            s.insert({f[list2[i]]+i,i});
        }
      }

      vector<string> ans;
      int temp;
      int i=0;
      
      while(!s.empty()){
        if(i>0 && temp!=s.begin()->first){
            break;
        }
        i++;
        temp=s.begin()->first;
          ans.push_back(list2[s.begin()->second]);
          s.erase(s.begin());
      }
      return ans;  
    }
};