class Solution {
public:
    vector<int> p;
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        p.resize(n);
        iota(p.begin(), p.end(), 0);
        for (auto& a : pairs)
            p[find(a[0])] = find(a[1]);
        unordered_map<int, vector<char>> m;
        for (int i = 0; i < n; i++)
            m[find(i)].push_back(s[i]);
        for (auto& [r, v] : m)
            sort(v.rbegin(), v.rend());
        for (int i = 0; i < n; i++) {
            auto& v = m[find(i)];
            s[i] = v.back();
            v.pop_back();
        }
        return s;
    }
};