class Solution {
public:
    int thirdMax(vector<int>& nums) {
        set<int, greater<int>> s(nums.begin(), nums.end());
        return *std::next(s.begin() , s.size() < 3 ? 0 : 2);
    }
};