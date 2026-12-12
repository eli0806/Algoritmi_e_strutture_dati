#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

class heap {
    vector<int> data;
    int arr_len;
    int heap_size;

public:
    heap(int n) {
        arr_len = n;
        heap_size = 0;
    }

    void printVector() {
        for (int i = 0; i < heap_size; ++i)
            cout << data[i] << "\t";
        cout << endl;
    }

    void swap(int a, int b) {
        int tmp = data[a];
        data[a] = data[b];
        data[b] = tmp;
    }

    bool isFirstChild(int i) {
        if (i != 0 && ((i & (i + 1)) == 0))
            return true;
        return false;
    }

    int parent(int i) {
        return static_cast<int>(floor((i - 1) / 2.0));
    }

    int getLeftChild(int i) {
        return (i * 2) + 1;
    }

    int getRightChild(int i) {
        return (i * 2) + 2;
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
        if (i != greatest) {
            swap(greatest, i);
            maxHeapify(greatest);
        }
    }

    void heapifyUp(int i) {
        int par = parent(i);
        if (i != 0 && data[par] < data[i]) {
            swap(par, i);
            heapifyUp(par);
        }
    }

    void fill_and_heapify(int val) {
        if (heap_size < arr_len) {
            data.push_back(val);
            ++heap_size;
            heapifyUp(heap_size - 1);
        }
    }

    void printTree() {
        for (int i = 0; i < heap_size; ++i) {
            if (isFirstChild(i))
                cout << endl;
            cout << data[i] << "\t";
        }
        cout << endl;
    }

    int estrazione() {
        if (heap_size == 0) return -1;
        int val = data[0];
        data[0] = data[heap_size - 1];
        data.pop_back();
        --heap_size;
        if (heap_size > 0) {
            maxHeapify(0);
        }
        return val;
    }

    void heapSort() {
        int n = heap_size;
        for (int i = heap_size - 1; i > 0; i--) {
            swap(0, i);
            --heap_size;
            maxHeapify(0);
        }
        heap_size = n;
    }
};

int main() {
    int N, K, val;
    cin >> N >> K;
    heap heap(N);
    for (int i = 0; i < N; i++) {
        cin >> val;
        heap.fill_and_heapify(val);
        heap.printTree();
        cout<<endl;

        if (val % K == 0) {
            cout << "Valore estratto: " << heap.estrazione() << endl;
            cout << endl;

            cout << "Heap dopo estrazione:" << endl;
            heap.printTree();
            cout << endl;
        }
    }
    cout << "Heap Rimasto: " << endl;
    heap.printVector();
    cout << endl;

    heap.heapSort();
    cout << "HeapSort " << endl;
    heap.printVector();

    return 0;
}