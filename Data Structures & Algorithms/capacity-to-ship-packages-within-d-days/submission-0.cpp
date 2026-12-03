class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int n=weights.size();
        int  low=*max_element(weights.begin(),weights.end());
        int high=accumulate(weights.begin(),weights.end(),0);
        
        while(low<=high){
            int mid=low+(high-low)/2;
              int needDays=1;
              int currentWeight=0;
            for(auto weight : weights){
                if(currentWeight+weight>mid){
                    needDays++;
                    currentWeight=0;
                }
                currentWeight+=weight;
            }
            if(needDays<=days){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};