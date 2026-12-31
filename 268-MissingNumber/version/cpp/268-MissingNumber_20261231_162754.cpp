// Last updated: 31/12/2026, 4:27:54 pm
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();

        vector<int> freq(n+1, 0);

        for (int i = 0; i<n; i++) {
            freq[nums[i]]++;
        }

        int ans = 0;
        for(int i = 0; i<n+1; i++) {
            if (freq[i] == 0) ans = i;
        }

        return ans;
    }
};