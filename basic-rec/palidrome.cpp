
class Solution {
public:
    bool checkPalindrome(string &s, int left, int right) {

        // Base condition
        if(left >= right) {
            return true;
        }

        // If characters don't match
        if(s[left] != s[right]) {
            return false;
        }

        // Recursive call
        return checkPalindrome(s, left + 1, right - 1);
    }

    bool isPalindrome(string& s) {
        return checkPalindrome(s, 0, s.size() - 1);
    }
};
