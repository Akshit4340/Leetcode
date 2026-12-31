// Last updated: 31/12/2026, 6:30:48 pm
/*
 * i have used Boyer–Moore Majority Vote Algorithm, that keeps candidate and count variable , where 3. The current element equals candidate  - we increase the count
 *        The current element differs candidate  - we decrease the count
 * 
 *        The count becomes zero and another element arrives - we update the candidate variable
*/

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();

        int candidate = 0;
        int count = 0;

        for (int i = 0; i<n; i++) {
            if (count == 0) candidate = nums[i];
            if (candidate != nums[i]) {
                count--;
            }else {
                count++;
            }
        }

        return candidate;

    }
};