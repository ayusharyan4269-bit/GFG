class Solution {
public:
    int maxSubarraySum(vector<int>& arr, int k) {

        int sum = 0;
        int maxsum = INT_MIN;

        int low = 0;
        int high = k - 1;

        for(int i = 0; i < k; i++) {
            sum += arr[i];
        }

        int n = arr.size();

        maxsum = sum;

        while(high < n - 1) {

            sum -= arr[low];
            low++;

            high++;
            sum += arr[high];

            maxsum = max(maxsum, sum);
        }

        return maxsum;
    }
};