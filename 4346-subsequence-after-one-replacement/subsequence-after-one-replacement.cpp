class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int sz = t.size();
        if(n > sz){
            return false;
            
        }
        vector<int>prefix(n , -1);
        vector<int>suffix(n , -1);
        int j = 0;
        for(int i =0; i < n; i++){
            while(j < sz and t[j] != s[i]){
                j++;
               
            }
             if( j == sz){
                    break;
                }
            prefix[i] = j;
            j++;
            
        }
        if( prefix[n-1] != -1){
            return true;
        }
        
        j = sz - 1;
        for(int i =n-1; i >= 0; i--){
            while(j >=0 and t[j] != s[i]){
                j--;

            }
                            if( j < 0){
                    break;
                }
            suffix[i] = j;
            j--;
            
        }
            for(int i =0; i< n; i++){
                int l = (i==0 ? -1: prefix[i-1]);
                int r = (i == n-1 ? sz: suffix[i+1]);
                if(( i == 0 or l != -1) and (i == n-1 or r != -1) and l+1 < r){
                    return true;
                }
            }
            return false;
        
    }
};