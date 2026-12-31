// Last updated: 31/12/2026, 4:55:38 pm
// this is not optimized solution
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int, int> mp;

        for (int i = 0; i<n; i++) {
            mp[nums[i]]++;
        }

        int mjr_elem = 0;
        int mjr_freq = 0;

        for (const auto& [key, value]: mp){
            if (value > n/2) {
                mjr_freq = max(mjr_freq, value);
                mjr_elem = key;
            }
        }

        return mjr_elem;
    }
};