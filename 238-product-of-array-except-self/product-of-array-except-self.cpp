class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        long long tProduct = 1;
        int zeroCount = 0, idx = -1, n = nums.size();

        for (int i = 0; i < n; i++) {
            if (nums[i] == 0) {
                zeroCount++;
                idx = i;
            } else {
                tProduct *= nums[i];
            }
        }

        vector<int> v(n, 0);

        if (zeroCount > 1) {
            return v;
        } else if (zeroCount == 1) {
            v[idx] = tProduct;
            return v;
        } else {
            for (int i = 0; i < n; i++) {
                v[i] = tProduct / nums[i];
            }
            return v;
        }
    }
};