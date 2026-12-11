class Solution {
    class DSU {
    vector<int> parent, sz;
public:
    DSU(int n) : parent(n), sz(n, 1) {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]); // Path compression
    }

    void unite(int a, int b) {
        int rootA = find(a);
        int rootB = find(b);
        if (rootA != rootB) {
            if (sz[rootA] < sz[rootB]) swap(rootA, rootB); // Union by size
            parent[rootB] = rootA;
            sz[rootA] += sz[rootB];
        }
    }
};
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU dsu(n);

        // 1. Connect indices that can be swapped
        for (const auto& p : pairs) {
            dsu.unite(p[0], p[1]);
        }

        // 2. Group indices by their connected component root
        unordered_map<int, vector<int>> components;
        for (int i = 0; i < n; ++i) {
            components[dsu.find(i)].push_back(i);
        }

        // 3. Sort characters within each component and place them back
        for (auto& [root, indices] : components) {
            string chars;
            chars.reserve(indices.size());
            for (int idx : indices) {
                chars.push_back(s[idx]);
            }

            sort(chars.begin(), chars.end());

            for (size_t k = 0; k < indices.size(); ++k) {
                s[indices[k]] = chars[k];
            }
        }

        return s;
    }
};