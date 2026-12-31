class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int candidate1 = 0, candidate2 = 0;
        int count1 = 0, count2 = 0;

//    count frequencies
        for (int x : nums) {
            if (x == candidate1) {
                count1++;
            }
            else if (x == candidate2) {
                count2++;
            }
            else if (count1 == 0) {
                candidate1 = x;
                count1 = 1;
            }
            else if (count2 == 0) {
                candidate2 = x;
                count2 = 1;
            }
            else {
                count1--;
                count2--;
            }
        }

        // verify actual frequencies
        count1 = 0;
        count2 = 0;

        for (int x : nums) {
            if (x == candidate1) count1++;
            else if (x == candidate2) count2++;
        }

        vector<int> ans;
        int threshold = nums.size() / 3;

        if (count1 > threshold)
            ans.push_back(candidate1);

        if (candidate2 != candidate1 && count2 > threshold)
            ans.push_back(candidate2);

        return ans;
    }
};