*//Normal DSU (without optimisation)

class DSU {
public:
    vector<int> parent;

    DSU(int n) {
        parent.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int find(int x) {
        if (parent[x] == x)
            return x;

        return find(parent[x]);
    }

    void unite(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);

        if (rootX != rootY) {
            parent[rootX] = rootY;
        }
    }
};

// In DSU, path compression and union by rank are two optimisations that make finding and merging groups faster. Path compression works inside the 
// `find()` function. Suppose the parent connections are `0 → 1 → 2 → 3`, where 3 is the root. When we call `find(0)`, we travel through 1 and 2 to 
// reach 3. The line `parent[x] = find(parent[x])` then directly makes 0 point to 3. So, next time we call `find(0)`, we reach the root immediately 
// instead of travelling through multiple people. Union by rank works inside the `unite()` function. Rank represents an estimate of the height of a 
// group's tree. When joining two groups, we attach the shorter tree under the taller tree instead of attaching randomly. If both trees have the same
//   rank, we attach one under the other and increase the new root's rank by 1. This prevents the tree from becoming unnecessarily tall, which makes 
// `find()` faster. In simple terms, path compression makes existing trees flatter, while union by rank prevents trees from becoming too tall when 
// merging groups. Together, they make DSU operations almost constant time in practice.

*//DSU with Path Compression
int find(int x) {
    if (parent[x] == x)
        return x;

    return parent[x] = find(parent[x]);
}
*//DSU with Union by Rank
void unite(int x, int y) {
    int rootX = find(x);
    int rootY = find(y);

    if (rootX == rootY)
        return;

    if (rank[rootX] < rank[rootY]) {
        parent[rootX] = rootY;
    }
    else if (rank[rootX] > rank[rootY]) {
        parent[rootY] = rootX;
    }
    else {
        parent[rootY] = rootX;
        rank[rootX]++;
    }
}
