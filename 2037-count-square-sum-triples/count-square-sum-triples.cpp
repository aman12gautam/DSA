class Solution {
public:
    int countTriples(int n) {
        int count = 0;
        for (int a = 1; a <= n; a++) {
            for (int b = a + 1; b <= n; b++) {
                int target = a * a + b * b;

                int start = b + 1;
                int end = n;
                while (start <= end) {
                    int mid = start + (end - start) / 2;
                    if (mid * mid == target) {
                        count++;
                        break;
                    } else if (mid * mid < target) {
                        start = mid + 1;
                    } else {
                        end = mid - 1;
                    }
                }
            }
        }
        return count * 2;
    }
};