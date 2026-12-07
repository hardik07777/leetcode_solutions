class Solution {
public:
    int minimumBuckets(string hamsters) {
        bool flag = true;
        int n = hamsters.size();
        int cnt = 0;
        if(n == 1 and hamsters[0] == 'H'){
            return -1;
        }
        if(n == 1 and hamsters[0] == '.'){
            return 0;
        }
        for(int i = 0; i< n; i++){
            if(hamsters[i] == 'H' ){
                cnt++;
            }
            else{
                cnt = 0;
            }
            if(cnt >= 3){
                flag = false;
                break;
            } 

        }
        if(hamsters[0] == 'H' and hamsters[1] == 'H' or hamsters[n-1] == 'H' and hamsters[n-2] == 'H' ){
            return -1;
        }
        if(flag == false){
            return -1;
        }

        for(int i = 0; i<n; i++){
            if(i == 0 and hamsters[0] == 'H'){
                hamsters[1] = 'T';
                continue;
            }
             if(i == n-1 and hamsters[n-1] == 'H'){
                hamsters[n-2] = 'T';
                continue;
            }
            if(hamsters[i] == 'H'){
              if(hamsters[i-1] != 'T' and hamsters[i + 1] != 'T'){
                if(hamsters[i +1] != 'H'){
                    hamsters[i+1] = 'T';
                }
                else{
                    hamsters[i-1] = 'T';
                }
              }
            }
        }
        int ans = 0;
        for(int i = 0; i<n; i++){
            if(hamsters[i] == 'T'){
                ans++;
            }
        }
       
        return ans;
    }
};