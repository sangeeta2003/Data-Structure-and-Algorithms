class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for (char ch : s) {
            mp[ch]++;
        }

        int distinct = mp.size();

        if (distinct <= k) return 0;

        vector<int> freq;

        for (auto it : mp) {
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end());

        int cnt = 0;

        for (int i = 0; i < distinct - k; i++) {
            cnt += freq[i];
        }

        return cnt;
    }
};