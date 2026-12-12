class NumArray {
public:
    vector<int>& num;
    NumArray(vector<int>& nums) : num(nums) {}

    int sumRange(int left, int right) {
        int ans = 0;
        for (auto it = num.begin() + left; it != num.begin()+right+1; ans += *it, ++it);
        return ans;
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */