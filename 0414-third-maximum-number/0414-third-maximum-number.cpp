class Solution {
public:
    int thirdMax(vector<int>& nums) {
        sort(nums.begin(), nums.end(), greater<>());
        set<int, greater<int>> s(nums.begin(), nums.end());
        int s1 = s.size() < 3 ? 0 : 2;
        return *std::next(s.begin() ,s1);
    }
};