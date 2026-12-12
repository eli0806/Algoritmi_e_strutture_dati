#include<iostream>
#include<vector>
#include<string>
using namespace std;

class HashTable {
    vector<vector<string>> table;
    int size;
    vector<int> occupancy;
    public:
    HashTable(int size) {
        this->size = size;
        table.resize(size);
        occupancy.assign(size,0);
    }
    int hashFirstLetter(string key) {
        return key[0]%size;
    }
    int hashCharSum(string key) {
        int index=0;
        for (int i=0;i<key.length();++i) {
            index+=key [i];
        }
        return index%size;
    }
    void insert(string key, int H) {
        int pos=0;
        if (H==0) {
            pos=hashFirstLetter(key);
        }else {
            pos=hashCharSum(key);
        }
        table[pos].push_back(key);
        ++occupancy[pos];
    }
    void print() {
        for (int i = 0; i < size; ++i){
            for(int j = 0; j < table[i].size(); ++j){
                cout<<table[i][j]<<" ";
            }
            cout<<endl;
        }
    }
    void printOccupancy() {
        for (int i = 0; i < size; ++i){
            cout<<occupancy[i]<<" ";
        }
        cout<<endl;
    }

    void printMaxColl() {
        int max=0;
        for (int i = 0; i < size; ++i){
            if(occupancy[i] > max)
                max = occupancy[i];
        }
        cout<<max<<endl;
    }
};
int main() {
    int N, size, H;
    cin >> N >> size >> H;
    HashTable h(size);

    string value;
    for (int i = 0; i < N; ++i) {
        cin >> value;
        h.insert(value, H);
    }

    h.printMaxColl();

}