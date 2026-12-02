class Solution {
public:
    vector<int> parent;

    int find(int x) {
        while (parent[x] != x) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);
        for (auto& p : pairs) {
            int a = find(p[0]), b = find(p[1]);
            if (a != b) parent[a] = b;
        }

        vector<int> root(n), start(n + 1, 0);
        for (int i = 0; i < n; i++) {
            root[i] = find(i);
            start[root[i] + 1]++;
        }
        for (int i = 0; i < n; i++) start[i + 1] += start[i];

        vector<int> fill(start.begin(), start.begin() + n);
        vector<int> pos(n);
        for (int i = 0; i < n; i++) pos[fill[root[i]]++] = i;

        vector<int> cnt(27, 0);
        for (int i = 0; i < n; i++) cnt[s[i] - 'a' + 1]++;
        for (int c = 0; c < 26; c++) cnt[c + 1] += cnt[c];
        vector<int> order(n);
        for (int i = 0; i < n; i++) order[cnt[s[i] - 'a']++] = i;

        vector<int> nxt(start.begin(), start.begin() + n);
        string res(n, ' ');
        for (int i : order) {
            int r = root[i];
            res[pos[nxt[r]++]] = s[i];
        }
        return res;
    }
};