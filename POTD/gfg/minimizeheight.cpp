
class Solution {
public:
    int getMinDiff(vector<int>& arr, int k) {

        int n = arr.size();

        // If there is only one tower
        if (n == 1) return 0;

        // Sort the array
        sort(arr.begin(), arr.end());

        // Initial difference (without modification)
        int ans = arr[n - 1] - arr[0];

        // Try every possible dividing point
        for (int i = 1; i < n; i++) {

            // Smallest tower is increased
            int smallest = arr[0] + k;

            // Largest tower is decreased
            int largest = arr[n - 1] - k;

            // These two values may change depending on i
            int minHeight = min(smallest, arr[i] - k);
            int maxHeight = max(largest, arr[i - 1] + k);

            // Avoid negative heights
            if (arr[i] - k < 0) {
                continue;
            }

            ans = min(ans, maxHeight - minHeight);
        }

        return ans;
    }
};
