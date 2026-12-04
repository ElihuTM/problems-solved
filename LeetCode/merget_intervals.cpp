#include <iostream>

using namespace std;

class Treap {
private:
  class Node {
  public:
    int key;
    int value;
    int size;
    Node *left;
    Node *right;

    Node(int new_value)
        : key(rand()), value(new_value), size(1), left(nullptr),
          right(nullptr) {}
  };

  int _get_size(Node *node) { return node ? node->size : 0; }

  Node *_update_size(Node *node) {
    if (node)
      node->size = 1 + _get_size(node->left) + _get_size(node->right);
    return node;
  }

  Node *_insert_node(Node *u, Node *v) {
    if (!u || !v)
      return (u ? u : v);

    if (u->value > v->value)
      swap(u, v);

    if (u->key > v->key) {
      u->right = _insert_node(u->right, v);
      return _update_size(u);
    }
    v->left = _insert_node(u, v->left);
    return _update_size(v);
  }

  int _find_less_or_equal(Node *node, int value) {
    if (!node)
      return 0;

    if (node->value <= value) {
      return _get_size(node->left) + 1 +
             _find_less_or_equal(node->right, value);
    } else {
      return _find_less_or_equal(node->left, value);
    }
  }

  Node *root;

public:
  Treap() : root(nullptr) {}

  void insert(int value) { root = _insert_node(root, new Node(value)); }
  int find_less_equal(int value) { return _find_less_or_equal(root, value); }
};

int main() {
  Treap t;
  vector<int> nums = {-2, 5, -1};
  vector<vector<int>> values = {{-3, 2}, {-8, -3}, {-7, -2}};

  for (int i = 0; i < 3; ++i) {
    t.insert(nums[i]);

    int pos1 = t.find_less_equal(values[i][0]);
    int pos2 = t.find_less_equal(values[i][1]);

    cout << nums[i] << ": ";
    cout << values[i][0] << " - " << values[i][1] << ": " << pos1 << ", "
         << pos2 << endl;
  }

  return 0;
}
