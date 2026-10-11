
class Solution {
    public int minOperations(int[] nums) {
        int ans = 0;

        for (int i = nums.length - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                continue;
            }

            int div = 0;

            for (int j = 2; j * j <= nums[i]; j++) {
                if (nums[i] % j == 0) {
                    div = nums[i] / j;
                    break;
                }
            }

            if (div == 0) {
                return -1;
            }

            nums[i] /= div;
            ans++;

            if (nums[i] > nums[i + 1]) {
                return -1;
            }
        }

        return ans;
    }
}
