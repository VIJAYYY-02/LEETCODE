class Solution {
public:
    int thirdMax(vector<int>& nums) {
        set<int> s;

        for (int i = 0; i < nums.size(); i++) {
            s.insert(nums[i]);
        }

        vector<int> v(s.begin(), s.end());

        int n = v.size();

        if (n < 3) {
            return v[n - 1];
        }

        return v[n - 3];
    }
};