
class Solution {
public:
    int sumOfDigits(int n) {

        // Base condition
        if(n == 0) {
            return 0;
        }

        // Get last digit
        int digit = n % 10;

        // Recursive call
        return digit + sumOfDigits(n / 10);
    }
};
