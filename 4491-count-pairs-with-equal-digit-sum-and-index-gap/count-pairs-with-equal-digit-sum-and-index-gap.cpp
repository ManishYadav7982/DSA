
class Solution {
public:
    int digitSum(int x) {
        int sum = 0;
        while (x) {
            sum += x % 10;
            x /= 10;
        }
        return sum;
    }

    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int, int> mp;
        long long ans = 0;

        for (int j = d; j < nums.size(); j++) {
            mp[digitSum(nums[j - d])]++;
            ans += mp[digitSum(nums[j])];
        }

        return ans;
    }
};
