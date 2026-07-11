class Solution {
public:
    bool check(vector<int>& nums) {
        int i = 0, size = nums.size();
        for(; i < size - 1; i++) {
            if (nums[i+1] >= nums[i]) continue;
            break; // Breaking where nums[i+1] < nums[i]
        }
        // Array is already sorted
        if (i == size - 1) return true;
        // We need to check from next point from our break point
        i++;
        // For a case where first half can't fit in sorted sequence of 2nd half
        if (nums[size - 1] > nums[0]) return false;
        for(; i < size - 1; i++) {
            if (nums[i] <= nums[i+1]) continue;
            return false;
        }
        return true;
    }
};