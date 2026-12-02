
class Solution {
public:

    vector<int> parent, sz;

    // Find with path compression
    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    // Union by size
    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b)
            return;

        if (sz[a] < sz[b])
            swap(a, b);

        parent[b] = a;
        sz[a] += sz[b];
    }

    string smallestStringWithSwaps(string s,
                                   vector<vector<int>>& pairs) {

        int n = s.size();

        // Step 1: Initialize DSU
        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Step 2: Connect indices
        for (auto& p : pairs) {
            unite(p[0], p[1]);
        }

        // Step 3: Group characters by component
        unordered_map<int, vector<char>> groups;

        for (int i = 0; i < n; i++) {
            int root = find(i);
            groups[root].push_back(s[i]);
        }

        // Step 4: Sort characters in every group
        for (auto& [root, chars] : groups) {
            sort(chars.begin(), chars.end(), greater<char>());
        }

        // Step 5: Reconstruct smallest string
        unordered_map<int, int> idx;

        for (int i = 0; i < n; i++) {

            int root = find(i);

            s[i] = groups[root].back();

            groups[root].pop_back();
        }

        return s;
    }
};
