#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        for ( int i = 0 ; i < n; i++)
        {
            for ( int j = i+1; j< n ; j++)
            {
                if (nums[i]+nums[j] == target)
                {
                    return {i, j};
                }
            }
        }
        return {};
    }
};

int main ()
{
  Solution s;
  vector<int> nums = {2, 4, 5, 9};
  int target = 14; 
  vector<int> kq = s.twoSum(nums,target);
  cout << "[" << kq[0] << ", " << kq[1] << "]";
  
}