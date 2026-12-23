class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int max1=0;
        int max2=0;
        for(int c:nums){
            if(c>max1){
                max2=max1;
                max1=c;
                continue;
            }
            if(c>max2 ) max2=c;
        }

        return (max1-1)*(max2-1);

    }
};