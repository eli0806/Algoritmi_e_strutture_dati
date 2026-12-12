#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

class Heap {
    vector<int> data;
    int arr_len;
    int heap_size;

public:
    Heap(int n) {
        arr_len = n;
        heap_size = 0;
    }

    void fill(int val) {
        if (heap_size < arr_len) {
            data.push_back(val);
            ++heap_size;
        }
    }

    void swap(int &a, int &b) {
        int temp = data[a];
        data[a] = data[b];
        data[b] = temp;
    }

    int getParent(int i) {
        return floor((i - 1) / 2);
    }

    int getLeftChild(int i) {
        return (i * 2) + 1;
    }

    int getRightChild(int i) {
        return (i * 2) + 2;
    }

    bool isFirstChild(int i) {
        if (i != 0 && ((i & (i + 1)) == 0)) {
            return true;
        } else {
            return false;
        }
    }

    void maxHeapify(int i) {
        int left = getLeftChild(i);
        int right = getRightChild(i);
        int greatest = i;

        if (left < heap_size && data[left] > data[greatest]) {
            greatest = left;
        }
        if (right < heap_size && data[right] > data[greatest]) {
            greatest = right;
        }
        if (greatest != i) {
            swap(i, greatest);
            maxHeapify(greatest);
        }
    }

    void printTree() {
        for (int i = 0; i < heap_size; ++i) {
            if (isFirstChild(i)) {
                cout << endl;
            }
            cout << data[i] << "\t";
        }
        cout << endl;
    }

    void buildMaxHeap() {
        int i = floor(heap_size / 2) - 1;
        for (; i >= 0; i--) {
            maxHeapify(i);
        }
    }

    int getHeapSize() {
        return heap_size;
    }

    int estrazione() {
        if (heap_size <= 0) {
            return -1;
        }
        int valore = data[0];
        data[0] = data[heap_size - 1];

        data.pop_back();
        --heap_size;

        maxHeapify(0);

        return valore;
    }
};

int main() {
    Heap *heap = new Heap(7);
    heap->fill(4);
    heap->fill(17);
    heap->fill(18);
    heap->fill(8);
    heap->fill(3);
    heap->fill(11);
    heap->fill(2);

    heap->printTree();
    cout<<endl;
    heap->buildMaxHeap();
    cout<<endl;
    heap->printTree();
    cout<<endl;

    int k = 4;
    cout << "Estrai " << k << " elementi" << endl;
    for (int i = 0; i < k && heap->getHeapSize() > 0; ++i) {
        cout << heap->estrazione() << " ";
    }
    cout << endl;

    delete heap;
    return 0;
}