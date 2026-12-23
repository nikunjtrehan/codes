class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        bool isthereone=false;
        for(auto &it:nums){
            if(it==1) isthereone=true;
            if(it<=0 || it>nums.size()) it=1;
        }
        if(!isthereone) return 1;
        for(int i=0;i<nums.size();i++){
            int index=abs(nums[i])-1;
            if(nums[index]>0) nums[index]*=-1;
        }
        for(int i=0;i<nums.size();i++){
            if(nums[i]>0) return i+1;
        }
        return nums.size()+1;
    }
};