class Solution {
public:
    int check(vector<int>& piles, int mid){
        int ans=0;
        for(int i=0;i<piles.size();i++){
            ans+=piles[i]/mid;
            if(piles[i]%mid!=0)ans++;
        }
        return ans;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int mini=*min_element(piles.begin(),piles.end());
        int maxi=*max_element(piles.begin(),piles.end());

        int ans=INT_MAX;
        while(mini<=maxi){
            int mid=mini+(maxi-mini)/2;
            int val=check(piles,mid);
            if(val<=h){
                ans=min(mid,ans);
                maxi=mid-1;
            }
            else{
                mini=mid+1;
            }
        }
        return ans;
    }
};
