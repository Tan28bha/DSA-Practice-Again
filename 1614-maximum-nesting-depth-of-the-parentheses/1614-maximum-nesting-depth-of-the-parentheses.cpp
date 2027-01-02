class Solution {
public:
    int maxDepth(string s) {
// i=0; -> count=1,ans=1
// i=


        int count=0;
        int ans=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='('){
                count++;
                ans=max(ans,count);

            }else if(s[i]==')'){
                count--;
            }
        }
        return ans;
    }
};