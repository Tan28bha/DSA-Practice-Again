class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        int longest = 0;

        for (int value : st) {

   
            if (value != INT_MIN && st.count(value - 1)) {
                continue;
            }

            int current = value;
            int length = 1;

            while (current != INT_MAX && st.count(current + 1)) {
                current++;
                length++;
            }

            longest = max(longest, length);
        }

        return longest;
    }
};