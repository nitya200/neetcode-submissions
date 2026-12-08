class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m=nums1.size();
        int n=nums2.size();
        vector<int>arr;
        int i=0,j=0;
        while(i<m && j<n){
            if(nums1[i]<nums2[j]){
                arr.push_back(nums1[i++]);
            }
            else{
                arr.push_back(nums2[j++]);
            }
        }
        while(i < nums1.size()){
            arr.push_back(nums1[i++]);
        }
        while(j < nums2.size()){
            arr.push_back(nums2[j++]);
        }
        int a=arr.size();
        if(a%2==1){
            return arr[a/2];
        }
        else{
            return ((double)arr[a/2-1]+arr[a/2])/2.0;
        }
    }
};
