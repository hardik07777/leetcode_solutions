class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalsum = 0;
        for(int i = 0; i<n; i++){
            totalsum += nums[i];
        }
         if(n == 1){
            return 0;
        }
        long long ans = abs(nums[0] - ((totalsum - nums[0]) / (n-1)));
        long long cnt = 0;
        int id = 0;
        long long sum = 0;
        for(int i =0; i<n; i++){
            sum += nums[i];
            if(i == n-1){
                cnt = abs((sum/ n));
                if(ans > cnt){
                    ans = cnt; 
                    id = i;
                    break;
                }
                continue;
            }
            cnt = abs((sum/(i+1)) - ((totalsum - sum)/(n-i-1)));
            if(ans > cnt){
                ans = cnt ;
                id = i;
            }


        }
        return id;
    }
};