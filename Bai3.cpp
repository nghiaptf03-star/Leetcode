#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int ans = 0;
        for (int i = 0 ; i < s.size(); i++)
        { 
            int count = 0;
            bool c[256] = {false};
             for (int j= i; j < s.size(); j++)
             {
                if(c[s[j]] == true)
                {
                   break;
                }
                else
                {
                c[s[j]] = true;
                count ++;
             }
        }
        if (count > ans )
        {
            ans = count;
        }
    }
    return ans;
    }
};
int main () {
    Solution sol;
    string s = "abcdacbdefgh";
    cout << sol.lengthOfLongestSubstring(s) << endl;
    return 0;
}