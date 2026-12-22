/** QuadTree
 * Grille N x M.
 * set en O(log(max(N, M))), get en O(N + M) dans le pire cas.
 * N'utiliser que si le 2D segment tree ne permet pas de
 * résoudre le problème.
 * la grille doit être non vide.
**/
struct QuadTree {
  using T = ll;
  static constexpr T neutral = 0ll;
  static T f(T a, T b, T c, T d) { return a + b + c + d; }

  struct Node {
    pii tl, br;
    T val = neutral;
    Node* ch[4] = {}; // haut-gauche, haut-droite, bas-gauche, bas-droite

    Node(const vector<vector<T>>& v, pii tl_, pii br_) : tl(tl_), br(br_) {
      if (is_leaf()) {
        val = v[tl.first][tl.second];
        return;
      }
      int mi = (tl.first + br.first) / 2;
      int mj = (tl.second + br.second) / 2;
      auto make = [&](pii a, pii b) -> Node* {
        if (a.first >= b.first || a.second >= b.second) return nullptr;
        return new Node(v, a, b);
      };
      ch[0] = make(tl, {mi, mj});
      ch[1] = make({tl.first, mj}, {mi, br.second});
      ch[2] = make({mi, tl.second}, {br.first, mj});
      ch[3] = make({mi, mj}, br);
      pull();
    }

    bool is_leaf() const {
      return br.first - tl.first == 1 && br.second - tl.second == 1;
    }

    void pull() {
      auto value = [](Node* n) { return n ? n->val : neutral; };
      val = f(value(ch[0]), value(ch[1]), value(ch[2]), value(ch[3]));
    }

    void set(pii p, T k) {
      if (is_leaf()) {
        val = k;
        return;
      }
      int mi = (tl.first + br.first) / 2;
      int mj = (tl.second + br.second) / 2;
      ch[2 * (p.first >= mi) + (p.second >= mj)]->set(p, k);
      pull();
    }

    T get(pii TL, pii BR) const {
      if (BR.first <= tl.first || BR.second <= tl.second ||
          TL.first >= br.first || TL.second >= br.second)
        return neutral;
      if (TL.first <= tl.first && TL.second <= tl.second &&
          BR.first >= br.first && BR.second >= br.second)
        return val;
      auto query = [&](Node* n) { return n ? n->get(TL, BR) : neutral; };
      return f(query(ch[0]), query(ch[1]), query(ch[2]), query(ch[3]));
    }
  };

  Node* root;
  QuadTree(const vector<vector<T>>& v)
      : root(new Node(v, {0, 0}, {sz(v), sz(v[0])})) {}
  void set(pii p, T k) { root->set(p, k); }
  T get(pii TL, pii BR) { return root->get(TL, BR); }
};