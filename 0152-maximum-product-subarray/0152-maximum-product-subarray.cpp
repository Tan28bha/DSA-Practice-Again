class Solution {
public:
    int maxProduct(vector<int>& nums) {
        if (nums.empty()) return 0;

        int n = nums.size();

        long long prefix = 1;
        long long suffix = 1;
        long long ans = nums[0];

        int i = 0;

        while (i < n) {
            if (prefix == 0) prefix = 1;
            if (suffix == 0) suffix = 1;

            prefix *= nums[i];
            suffix *= nums[n - 1 - i];

            ans = max(ans, max(prefix, suffix));

            i++;
        }

        return ans;
    }
};