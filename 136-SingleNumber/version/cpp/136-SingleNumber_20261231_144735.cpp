// Last updated: 31/12/2026, 2:47:35 pm
// Used xor property of same element xor is 0 and xor of 0 and 1 is 1
class Solution {
public:
    int singleNumber(vector<int>& nums) {
      int n = nums.size();
      
      int ans = 0;

      for (int i = 0; i<n; i++) {
        ans = ans ^ nums[i];
      }

      return ans;
    }
};