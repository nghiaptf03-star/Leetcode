#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;



class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int>nums3;
        for ( int x : nums1)
        nums3.push_back(x);
        for ( int x : nums2)
        nums3.push_back(x);
        sort(nums3.begin(), nums3.end());
        int k = nums3.size();
        if (k % 2 == 1)
        {
             return nums3[k/2];
        }
        else
        {
           return  (nums3[k/2] + nums3[k/2 - 1]) / 2.0;     
        }
        
    }
};
int main ()
{
    Solution s;
    vector<int> a = {1,2,3};
    vector <int> b = {5,6};
    cout << s.findMedianSortedArrays(a,b)<< endl;
}