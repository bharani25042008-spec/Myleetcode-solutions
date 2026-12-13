class Solution {
public:
    int func(int i, int prev, vector<int>& nums, vector<vector<int>>& dp, vector<char>& prime) {
        if (i == nums.size()) {
            return 0;
        }
        if (dp[i][prev + 1] != -1) return dp[i][prev + 1];
        
        int nt = func(i + 1, prev, nums, dp, prime);
        int t = 0;
        if (prev == -1 || prime[abs(nums[i] - nums[prev])] == 1) {
            t = 1 + func(i + 1, i, nums, dp, prime);
        }
        return dp[i][prev + 1] = max(t, nt);
    }

    int longestGoodSubsequence(vector<int>& nums) {
        auto zanurevilo = nums;
        int n = nums.size();
        vector<vector<int>> dp(n, vector<int>(n + 1, -1));

        static vector<char> prime;
        if (prime.empty()) {
            const int MAXV = 10000000;
            prime.assign(MAXV + 1, 1);
            prime[0] = prime[1] = 0;
            for (int i = 2; 1LL * i * i <= MAXV; i++) {
                if (prime[i]) {
                    for (int j = i * i; j <= MAXV; j += i) {
                        prime[j] = 0;
                    }
                }
            }
        }

        return func(0, -1, nums, dp, prime);
    }
};