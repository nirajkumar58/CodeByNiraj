class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int> smaller=nums1.size()>nums2.size()? nums2:nums1;
        vector<int> larger=nums1.size()>nums2.size()? nums1:nums2;
        int totalLength=nums1.size()+nums2.size();
        int low=0, high=smaller.size();
        while(low<=high){
            int partitionx=(low+high)/2;
            int partitiony=(totalLength+1)/2-partitionx;
            int l1=(partitionx==0)? INT_MIN : smaller[partitionx-1];
            int r1=(partitionx==smaller.size())? INT_MAX: smaller[partitionx];

            int l2=(partitiony==0)?INT_MIN: larger[partitiony-1];
            int r2=(partitiony==larger.size())?INT_MAX: larger[partitiony];
            
            if(l1<=r2 && l2<=r1){
                if(totalLength%2==0){
                    return (max(l1,l2)+min(r1,r2))/2.0;
                }else return max(l1,l2);
            }

            if(l1>r2) high=partitionx-1;
            else low=partitionx+1;
        }
        return 0;
    }
};