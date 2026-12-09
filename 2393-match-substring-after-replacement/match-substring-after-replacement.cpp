class Solution {
public:
    bool helper(string &x , unordered_map<char , unordered_set<char>>& mp , string & sub){
    // question is can i make the sub == x
     if(x == sub){
        return true;
     }
      for(int i = 0; i< sub.size(); i++){
        if(x[i] == sub[i]){
            continue;
        }
        auto it = mp.find(sub[i]);
        if(it == mp.end() or it->second.find(x[i]) == it ->second.end()){
            return false;
        }
        
        
      }
      return true;

    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        unordered_map<char , unordered_set<char>>mp;
        for(auto m : mappings){
            mp[m[0]].insert(m[1]);
        }
        for(int i = 0; i<=(n-m); i++){
            string x = s.substr(i,m);
            if (helper(x , mp, sub)){
                return true;
            }
        }
        return false;
    }
};