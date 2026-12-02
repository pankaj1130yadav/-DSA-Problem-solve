
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if(parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void unite(int a, int b) {
        int rootA = find(a);
        int rootB = find(b);

        if(rootA != rootB) {
            parent[rootA] = rootB;
        }
    }

    string smallestStringWithSwaps(
        string s, vector<vector<int>>& pairs) {

        int n = s.size();

        parent.resize(n);

        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Connect swappable indices
        for(auto& p : pairs) {
            unite(p[0], p[1]);
        }

        // Group characters by connected component
        unordered_map<int, vector<int>> groups;

        for(int i = 0; i < n; i++) {
            groups[find(i)].push_back(i);
        }

        // Sort characters within each group
        for(auto& group : groups) {
            vector<int>& indices = group.second;

            string chars = "";

            for(int i : indices) {
                chars += s[i];
            }

            sort(chars.begin(), chars.end());

            for(int j = 0; j < indices.size(); j++) {
                s[indices[j]] = chars[j];
            }
        }

        return s;
    }
};
