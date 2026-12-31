// Last updated: 31/12/2026, 2:36:37 pm
// I have used map to store frequency information
class Solution {
public:
    int singleNumber(vector<int>& nums) {
      int n = nums.size();
      unordered_map<int, int> mp;

      for(int i = 0; i<n; i++) {
        mp[nums[i]]++;
      }

      for (const auto& [key, value]: mp){
        if (value == 1) return key;
      }

      return -1;
    }
};