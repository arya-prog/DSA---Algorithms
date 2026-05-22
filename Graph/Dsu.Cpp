class DisjointSet {
    vector<int> rank, parent;

public:
    DisjointSet(int n) {
        rank.resize(n + 1, 0);
        parent.resize(n + 1);
        for (int i = 0; i <= n; i++) {
            parent[i] = i;
        }
    }
    int findParent(int node) {
        if (node == parent[node])
            return node;
        else
            return parent[node] = findParent(parent[node]);
    }
    bool Union(int u, int v) {
        int pu = findParent(u);
        int pv = findParent(v);
        if (pu != pv) {
            rank[pu] > rank[pv] ? parent[pv] = pu : parent[pu] = pv;
            rank[pu] += rank[pu] == rank[pv];
            return true;
        }
        return false;
    }
};