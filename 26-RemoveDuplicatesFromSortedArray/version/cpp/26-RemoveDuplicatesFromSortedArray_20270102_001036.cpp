// Last updated: 2/1/2027, 12:10:36 am
// don't complicate the question, read the question carefully
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int l = 0, r = 1, n = nums.size();

        while (r < n){
            if (nums[l] != nums[r]){
                l++;
                nums[l] = nums[r];
            }
            r++;

        }

        return l+1;
    }
};