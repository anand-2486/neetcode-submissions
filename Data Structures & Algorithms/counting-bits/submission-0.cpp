class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans;
        for(int x=0;x<=n;x++){
            int i=x;
            int val=0;
            while(i>0){
                val+=(i&1);
                i>>=1;
            }
            ans.push_back(val);
        }
        return ans;
    }
};
