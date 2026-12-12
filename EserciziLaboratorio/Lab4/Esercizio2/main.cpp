#include<iostream>
using namespace std;

struct Node
{
    int value;
    Node * left;
    Node * right;

    Node(int val):
        value(val) , left(nullptr) , right(nullptr) {}
};

class binTree {
    Node* root_;

public:
    binTree() { root_=nullptr;}
    Node * getRoot() { return root_; }
    void insert(int value) {
        Node* nuovo=new Node(value);
        Node* p=root_;
        Node* q=nullptr;

        while(p!=nullptr) {
            q=p;
            if (value<=p->value) {
                p=p->left;
            }else {
                p=p->right;
            }
        }
        if (q==nullptr) {
            root_=nuovo;
        }else if (value<=q->value) {
            q->left=nuovo;
        }else {
            q->right=nuovo;
        }
    }
    Node* min() {
        Node* p=root_;
        while (p->left!=nullptr) {
            p=p->left;
        }
        return p;
    }

    Node* max() {
        Node* p=root_;
        while (p->right!=nullptr) {
            p=p->right;
        }
        return p;
    }

    void inOrder(Node* root_) {
        Node* p=root_;
        if (root_!=nullptr) {
            return;
        }
        inOrder(p->left);
        cout<<p->value;
        inOrder(p->right);
    }

    int search(Node* tree, int value) {
        if (tree==nullptr) {
            return -1; //Albero vuoto o assenza di nodo
        }
        int conta=-1;
        if (tree->value == value) {
            return 0;
        }else if (value<=tree->value) {
             conta=search(tree->left, value);
        }else {
            conta=search(tree->right, value);
        }
        if (conta!=-1) {
            conta++;
        }
        return conta;
    }
};
int main() {
    int n,value,k;
    cin>>n>>k;
    binTree albero;
    for (int i=0;i<n;i++) {
        cin>>value;
        albero.insert(value);
    }
    Node *root=albero.getRoot();
    int livello=albero.search(root,k);
    cout<<livello<<endl;
    return 0;
}