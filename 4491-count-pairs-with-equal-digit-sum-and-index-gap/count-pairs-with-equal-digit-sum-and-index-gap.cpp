class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int, int> mp;
        long long ans = 0;

        for (int i = d; i < nums.size(); i++) {
            int x = nums[i - d];
            int sum = 0;

            while (x > 0) {
                sum += x % 10;
                x /= 10;
            }

            mp[sum]++;

            x = nums[i];
            sum = 0;

            while (x > 0) {
                sum += x % 10;
                x /= 10;
            }

            ans += mp[sum];
        }

        return ans;
    }
};