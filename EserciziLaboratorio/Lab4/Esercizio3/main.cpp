#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct Node {
    int label;
    string stringa;
    Node* left;
    Node* right;

    Node(int val, string s):
          label(val) , stringa(s), left(nullptr) , right(nullptr) {}
};

class binTree {
    Node* root_;

    public:
    binTree(){root_=nullptr;}
    Node* getRoot(){return root_;}
    void insert(int val, string stringa) {
        Node* nuovo=new Node(val,stringa);
        Node *p=root_;
        Node* q=nullptr;
        while (p!=nullptr) {
            q=p;
            if (val<=p->label) {
                p=p->left;
            }else {
                p=p->right;
            }
        }
        if (q==nullptr) {
            root_=nuovo;
        }else if (val<=q->label) {
            q->left=nuovo;
        }else{
            q->right=nuovo;
        }
    }
    void preOrder(Node* tree) {
        Node* p=tree;
        if (p==nullptr) {
            return;
        }
        cout << p->label << "\t";
        preOrder(p->left);
        preOrder(p->right);
    }

};

void getStringList(Node* node, int cH, int H, vector<string> & strList) {
    if (node==nullptr) {
        return;
    }
    if (cH==H) {
        strList.push_back(node->stringa);
        return;
    }
    getStringList(node->left,cH+1,H,strList);
    getStringList(node->right,cH+1,H,strList);
    return;
}
int main() {
    int n,h,label;
    string stringa;
    cin>>n>>h;
    binTree albero;
    for (int i=0;i<n;i++) {
        cin>>label;
        cin>>stringa;
        albero.insert(label,stringa);
    }

    vector<string> strList;
    Node* root=albero.getRoot();
    getStringList(root,0,h,strList);
    sort(strList.begin(),strList.end());
    for (int i=0;i<strList.size();i++) {
        cout<<strList[i]<<endl;
    }
    return 0;
}