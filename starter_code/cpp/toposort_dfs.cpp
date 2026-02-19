#include <algorithm>
#include <fstream>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

using namespace std;

pair<int, vector<vector<int>>> read_graph(const string &path) {
    ifstream in(path);
    if (!in) {
        throw runtime_error("File error: unable to open input file");
    }

    int n = 0;
    int m = 0;
    if (!(in >> n >> m)) {
        throw runtime_error("Input error: first line must contain exactly two integers: n m");
    }
    if (n < 0 || m < 0) {
        throw runtime_error("Input error: n and m must be non-negative");
    }

    vector<vector<int>> adj(static_cast<size_t>(n));

    for (int i = 0; i < m; ++i) {
        int u = 0;
        int v = 0;
        if (!(in >> u >> v)) {
            throw runtime_error("Input error: expected " + to_string(m) +
                                " edges but found only " + to_string(i));
        }
        if (u < 0 || u >= n || v < 0 || v >= n) {
            throw runtime_error("Input error: edge (" + to_string(u) + ", " + to_string(v) +
                                ") has vertex outside 0.." + to_string(n - 1));
        }
        adj[static_cast<size_t>(u)].push_back(v);
    }

    return {n, adj};
}

class DFSTopoSorter {
  public:
    DFSTopoSorter(int n, vector<vector<int>> adj)
        : n_(n), adj_(std::move(adj)), color_(static_cast<size_t>(n), 0), has_cycle_(false) {}

    bool sort() {
        for (int u = 0; u < n_; ++u) {
            if (color_[static_cast<size_t>(u)] == 0) {
                dfs(u);
            }
            if (has_cycle_) {
                return false;
            }
        }
        reverse(order_.begin(), order_.end());
        return true;
    }

    const vector<int> &order() const { return order_; }

  private:
    /**
     * Run DFS starting from vertex u.
     *
     * Input:
     * - u: index of the start vertex (0 <= u < n_).
     *
     * Output:
     * - No return value. The function updates object state:
     *   - marks visitation state in color_,
     *   - sets has_cycle_ to true if a back edge is found,
     *   - appends vertices to order_ in postorder.
     */
    void dfs(int u) {
        // Suppress unused-parameter warning in the starter stub.
        // Remove this once your DFS implementation uses u.
        (void)u;
        // TODO: Implement DFS with 3-color marking.
        // Requirements:
        // - Set has_cycle_ = true if you find a back edge.
        // - Push vertices to order_ in postorder.
        throw runtime_error("TODO: implement DFSTopoSorter::dfs");
    }

    int n_;
    vector<vector<int>> adj_;
    vector<int> color_;
    vector<int> order_;
    bool has_cycle_;
};

int main(int argc, char *argv[]) {
    if (argc != 2) {
        cerr << "Usage: " << argv[0] << " <input_file>\n";
        return 1;
    }

    try {
        auto [n, adj] = read_graph(argv[1]);
        DFSTopoSorter sorter(n, std::move(adj));
        if (!sorter.sort()) {
            cout << "Graph is not a DAG\n";
            return 0;
        }

        const auto &order = sorter.order();
        for (size_t i = 0; i < order.size(); ++i) {
            if (i > 0) {
                cout << ' ';
            }
            cout << order[i];
        }
        cout << '\n';
    } catch (const runtime_error &e) {
        cerr << e.what() << '\n';
        return 1;
    }

    return 0;
}
