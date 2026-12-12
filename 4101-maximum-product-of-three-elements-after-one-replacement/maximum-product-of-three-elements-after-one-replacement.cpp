class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<int>b(n,0);
        for(int i = 0; i<n; i++){
            b[i] = abs(nums[i]);

        }
        sort(b.begin() , b.end());
        return 1ll * b[n-1] * b[n-2 ] * 1e5;
        
    }
};