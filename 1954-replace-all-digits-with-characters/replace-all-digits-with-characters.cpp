class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        if(n == 1){
            return s;
        }
        for(int i = 0; i<n; i+=2){
        int idx = i+1;
        if(idx < n){
            s[idx] = char(s[i] + (s[idx] - '0'));
        }
        }
        return s;
        
    }
};