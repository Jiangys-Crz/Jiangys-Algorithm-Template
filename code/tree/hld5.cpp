const ull mask = mt19937_64(time(nullptr))();

ull shift(ull x) {
	x ^= mask;
  	x ^= x << 13;
  	x ^= x >> 7;
  	x ^= x << 17;
  	x ^= mask;
  	return x;
}

struct HashTree {
	int n;
	vector<vector<int>> e;
	vector<ull> f;

	HashTree() {}
	HashTree(int n) {
		init(n + 1);
	} 

	void init(int n) {
		this->n = n;
		e.resize(n);
		f.assign(n, 0);
	}

	void addEdge(int u, int v) {
		e[u].push_back(v);
	}

	void dfs(int u, int fa) {
		f[u] = 1;
		for (auto v : e[u]) {
			if (v == fa) {
				continue;
			}
			dfs(v, u);
			f[u] += shift(f[v]);
		}
	}

	ull getHash(int root = 1) {
		dfs(root, 0);
		return f[root];
	}
};