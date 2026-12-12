#include <iostream>
#include<vector>
using namespace std;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}
class Heap {
    vector<int> data;

    int array_len;
    int heap_size;

public:
    Heap(int n) {
        array_len = n;
        heap_size=0;
    }
    void fill(int val) {
        if (heap_size<array_len) {
            data.push_back(val);
            ++heap_size;
        }
    }

    void printVector() {
        for (int i=0;i<array_len;i++) {
            cout<<data[i]<<"\t";
        }
        cout<<endl;
    }

    bool isFirstChild(int i) {
        if( i != 0 && ((i & (i+1)) == 0))
            return true;
        return false;

    }
    void printTree() {
        for (int i=0;i<heap_size;i++) {
            if (isFirstChild(i)) {
            cout<<data[i]<<"\t";
            }
        }
        cout<<endl;
    }
    int getLeft(int i) {
        return (i*2)+1;
    }

    int getRight(int i) {
        return (i*2)+2;
    }

    void maxHeapify(int i) {
        int left=getLeft(i);
        int right=getRight(i);
        int greatest=i;

        if (left<heap_size && data[left]>data[greatest]) {
            greatest=left;
        }
        if (right<heap_size && data[right]>data[greatest]) {
            greatest=right;
        }
        if (greatest!=i) {
            swap(data[i], data[greatest]);
            maxHeapify(greatest);
        }
    }
};

int main(){
    Heap *heap = new Heap(7);
    heap->fill(4);
    heap->fill(17);
    heap->fill(18);
    heap->fill(8);
    heap->fill(3);
    heap->fill(12);
    heap->fill(2);


    heap->printVector();
    heap->printTree();

    heap->maxHeapify(0);
    heap->printVector();
    heap->printTree();


    return 0;
}
