/**
 * Forward declaration of guess API.
 * @param num   your guess
 * @return      -1 if num is higher than the picked number
 *               1 if num is lower than the picked number
 *               0 if num is equal to the picked number
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {

        int low = 1, high = n;

        while (low <= high) {

            int mid = low + (high - low) / 2;

            int ans = guess(mid);

            if (ans == 0) {
                return mid;
            }
            else if (ans == -1) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return -1;
    }
};