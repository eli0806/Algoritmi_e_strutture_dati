#include <iostream>
using namespace std;

struct Node {
    int key;
    int i, f;
    Node* left;
    Node* right;

    Node(int val)
        : key(val), i(0), f(0), left(nullptr), right(nullptr) {}
};

class binTree {
    Node* root;

public:
    binTree() { root = nullptr; }
    Node* getRoot() { return root; }

    void insert(int key) {
        Node* nuovo = new Node(key);
        Node* p = root;
        Node* q = nullptr;

        while (p != nullptr) {
            q = p;
            if (key <= p->key) {
                p = p->left;
            } else {
                p = p->right;
            }
        }

        if (q == nullptr) {
            root = nuovo;
        } else if (key <= q->key) {
            q->left = nuovo;
        } else {
            q->right = nuovo;
        }
    }
};

void inOrder(Node* tree) {
    if (tree == nullptr) {
        return;
    }
    inOrder(tree->left);
    if (tree->i <= tree->f) {
        cout << tree->key << "\t";
    }
    inOrder(tree->right);
}

void calcola(Node* node, int& i, int& f) {
    if (node == nullptr) return;

    int iLeft = 0, iRight = 0, fLeft = 0, fRight = 0;
    calcola(node->left, iLeft, fLeft);
    calcola(node->right, iRight, fRight);

    if (node->left == nullptr && node->right == nullptr) {
        node->i = 0;
        node->f = node->key;
        i = node->i;
        f = node->f;
        return;
    }
    
    node->i = node->key + iLeft + iRight;
    node->f = fLeft + fRight;

    i = node->i;
    f = node->f;
}

int main() {
    int n, key;
    cin >> n;
    binTree albero;

    for (int j = 0; j < n; j++) {
        cin >> key;
        albero.insert(key);
    }

    int i = 0, f = 0;
    calcola(albero.getRoot(), i, f);
    inOrder(albero.getRoot());
    cout << endl;
    return 0;
}