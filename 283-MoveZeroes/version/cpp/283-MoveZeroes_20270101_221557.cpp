// Last updated: 1/1/2027, 10:15:57 pm
// solved using two pointer, very easy but was stuck in coding part
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        for(int j = 0; j<n; j++) {
            if (nums[j] != 0){
                swap(nums[i], nums[j]);
                i++;
            }
        }
    }
};