class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int n=nums.size();
        int low=*max_element(nums.begin(),nums.end());
        int high=accumulate(nums.begin(),nums.end(),0);
        while(low <high){
            int mid=low+(high-low)/2;
            int parts=1;
            int sum=0;
            for(int i=0;i<n;i++){
                if(sum+nums[i] <=mid){
                    sum+=nums[i];
                }
                else{
                    parts++;
                    sum=nums[i];
                }
            }
            if(parts<=k){
                high=mid;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};