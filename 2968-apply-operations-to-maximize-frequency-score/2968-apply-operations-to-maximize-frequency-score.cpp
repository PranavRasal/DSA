
class Solution {
public:
    typedef long long ll;

    bool solve(vector<int>& nums, vector<ll>& pre, int len, ll k, int n) {

        int st = 0;
        int end = len - 1;

        while (end < n) {

            int idx = st + (end - st) / 2;
            ll target = nums[idx];

            ll left = target * (idx - st) -
                      (pre[idx] - pre[st]);

            ll right = (pre[end + 1] - pre[idx + 1]) -
                       target * (end - idx);

            if (left + right <= k) {
                return true;
            }

            st++;
            end++;
        }

        return false;
    }

    int maxFrequencyScore(vector<int>& nums, long long k) {

        int n = nums.size();

        sort(nums.begin(), nums.end());

        vector<ll> pre(n + 1, 0);

        for (int i = 0; i < n; i++) {
            pre[i + 1] = pre[i] + nums[i];
        }

        int i = 1;
        int j = n;
        int result = 1;

        while (i <= j) {

            int mid = i + (j - i) / 2;

            if (solve(nums, pre, mid, k, n)) {
                result = mid;
                i = mid + 1;
            }
            else {
                j = mid - 1;
            }
        }

        return result;
    }
};
