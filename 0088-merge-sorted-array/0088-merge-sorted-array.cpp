class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int ist = m-1;
        int sec = n-1;
        int right = m+n-1;
        while(sec>=0){
            if(ist>=0 && nums1[ist]>nums2[sec]){
                nums1[right] = nums1[ist];
                ist--;
            }else{
                nums1[right] = nums2[sec];
                sec--;
            }
            right--;
        }
    }
};