/** Merge Sort Tree
 * changer f pour calculer autre chose
**/
struct MergeTree {
  int n;
  vi tree, pos, len;

  MergeTree(const vi& v) : n(sz(v)), tree(v), pos(2*n), len(2*n) {
    tree.reserve(n * (__lg(max(n, 1)) + 2));
    for (int i = 0; i < n; i++) {
      pos[i + n] = i;
      len[i + n] = 1;
    }
    for (int i = n-1; i >= 1; i--) {
      int l = i << 1;
      int r = l + 1;
      pos[i] = sz(tree);
      len[i] = len[l] + len[r];
      auto L = tree.begin() + pos[l];
      auto R = tree.begin() + pos[r];
      merge(L, L + len[l], R, R + len[r], back_inserter(tree));
    }
  }

  // renvoie #{i | l <= i < r et a <= v[i] <= b}
  int get(int l, int r, int a, int b) {
    auto f = [&](int i) {
      auto begin = tree.begin() + pos[i];
      auto end = begin + len[i];
      auto it_a = lower_bound(begin, end, a);
      auto it_b = upper_bound(begin, end, b);
      return int(it_b - it_a);
    };
    int ans = 0;
    for (l += n, r += n; l < r; l >>= 1, r >>= 1) {
      if (l & 1) ans += f(l++);
      if (r & 1) ans += f(--r);
    }
    return ans;
  }
};