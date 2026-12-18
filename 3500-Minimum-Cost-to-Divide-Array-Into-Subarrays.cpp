class Solution {
public:
    int n;
    vector<long long> prefix_nums, prefix_cost;

    long long solve(int indx, int part, int k) {
        if (indx == n) return 0;

        long long result = LLONG_MAX;
        long long before = (indx == 0 ? 0 : prefix_cost[indx - 1]);

        // Try ending the current partition at j.
        for (int j = indx; j < n; j++) {
            long long current_sum = prefix_nums[j];
            long long sum_cost = prefix_cost[j] - before;
            long long total_cost = (current_sum + 1LL * k * part) * sum_cost;

            result = min(result, total_cost + solve(j + 1, part + 1, k));
        }
        return result;
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();
        prefix_nums.resize(n);
        prefix_cost.resize(n);

        prefix_nums[0] = nums[0];
        prefix_cost[0] = cost[0];
        for (int i = 1; i < n; i++) {
            prefix_nums[i] = prefix_nums[i - 1] + nums[i];
            prefix_cost[i] = prefix_cost[i - 1] + cost[i];
        }
        return solve(0, 1, k);
    }
};