class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
       int n=nums.size();
       vector<int>ans(n);
       int i=-1;
       int start=0;
        for(auto &it:nums){
           if(it<0) i++;
            it*=it;
        }
        int j=i+1;
        while(i>=0 && j<n){
            if(nums[i]<nums[j]){
                ans[start]=nums[i];
                i--;
               
            }
            else{
                ans[start]=nums[j];
                j++;
            }
             start++;
        }
        if(i>=0){
            while(i>=0){
                 ans[start]=nums[i];
                 start++;
                 i--;
            }
        }
        if(j<=n-1){
            while(j<=n-1){
             ans[start]=nums[j];
                j++;
                start++;}

        }
        return ans;

    }
};