
// class Solution {
// public:
//     int minimumAverageDifference(vector<int>& nums) {
//         int n = nums.size();
//         long long minDiff = LLONG_MAX;
//         int ans = 0;

//         for (int i = 0; i < n; i++) {
//             long long sum1 = 0, sum2 = 0;
//             int count1 = 0, count2 = 0;

//             for (int j = 0; j <= i; j++) {
//                 sum1 += nums[j];
//                 count1++;
//             }

//             for (int j = i + 1; j < n; j++) {
//                 sum2 += nums[j];
//                 count2++;
//             }

//             long long avg1 = sum1 / count1;
//             long long avg2 = 0;

//             if (count2 != 0) {
//                 avg2 = sum2 / count2;
//             }

//             long long diff = abs(avg1 - avg2);

//             if (diff < minDiff) {
//                 minDiff = min(minDiff, diff);
//                 ans = i;
//             }
//         }

//         return ans;
//     }
// };



// time limit using this aprroach 



class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0;
        long long leftSum = 0;
        long long minDiff = LLONG_MAX;
        int ans = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            total += nums[i];
        }

        for (int i = 0; i < n; i++) {
            leftSum += nums[i];

            long long leftAvg = leftSum / (i + 1);

            long long rightAvg = 0;

            if (i != n - 1) {
                rightAvg = (total - leftSum) / (n - i - 1);
            }

            long long diff = abs(leftAvg - rightAvg);

            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};

