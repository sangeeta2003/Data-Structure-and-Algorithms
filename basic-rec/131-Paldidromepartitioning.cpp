
class Solution {
private:
    bool isPalindrome(string s, int left, int right) {
        while(left < right) {
            if(s[left] != s[right]) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }

    void fun(string& s, int idx, vector<string>& path,
             vector<vector<string>>& res) {

        // Base condition
        if(idx == s.size()) {
            res.push_back(path);
            return;
        }

        for(int i = idx; i < s.size(); i++) {

            // Check whether substring is palindrome
            if(isPalindrome(s, idx, i)) {

                // Take substring
                path.push_back(s.substr(idx, i - idx + 1));

                // Recursive call
                fun(s, i + 1, path, res);

                // Backtracking
                path.pop_back();
            }
        }
    }

public:
    vector<vector<string>> partition(string s) {

        vector<vector<string>> res;
        vector<string> path;

        fun(s, 0, path, res);

        return res;
    }
};
