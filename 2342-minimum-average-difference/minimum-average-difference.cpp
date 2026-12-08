class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>presum(n, 0);
        vector<long long>suffixsum(n,0);
        presum[0] = nums[0];
        suffixsum[n-1] = nums[n-1];
        if(n == 1){
            return 0;
        }
        for(int i = 1; i<n; i++){
           presum[i] = presum[i-1] + nums[i];
        }
        for(int i = n-2; i>=0; i--){
            suffixsum[i] = suffixsum[i+1] + nums[i];
        }

        long long ans = abs(nums[0] - (suffixsum[1] / (n-1)));
        long long cnt = 0;
        int id = 0;
        for(int i =0; i<n; i++){
            if(i == n-1){
                cnt = abs((presum[n-1]/ n));
                if(ans > cnt){
                    ans = cnt; 
                    id = i;
                    break;
                }
                continue;
            }
            cnt = abs((presum[i]/(i+1)) - (suffixsum[i+1]/(n-i-1)));
            if(ans > cnt){
                ans = cnt ;
                id = i;
            }


        }
        return id;
    }
};