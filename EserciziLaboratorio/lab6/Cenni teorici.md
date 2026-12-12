**Possibili implementazioni delle tabelle hash:**

Le tabelle hash sono tabelle che rendono immediata la ricerca all'interno di un array o un vettore, identificando ogni valore attraverso una chiave.

Esse possono essere:

- **Ad indirizzamento diretto:** la chiave coincide direttamente con l'indice dell'array, senza usare una funzione hash.
    
- **Semplici (Simple Hash Table):** la chiave coincide con il valore (interi positivi) e la funzione hash è il modulo (%). Le celle vuote sono indicate convenzionalmente con `0`.
    

Codice:

C++

```
#include <iostream>
#include <cstring>
using namespace std;

class HashTable {
private:
    int* table_;
    int size;

public:
    HashTable(int size) {
        this->size = size;
        table_ = new int[this->size];
        memset(table_, 0, this->size * sizeof(int));
    }

    ~HashTable() {
        delete[] table_;
    }

    int hash(int key) {
        return key % size;
    }

    bool insert(int key) {
        if (key <= 0) return false;
        int index = hash(key);
        if (table_[index] != 0) {
            cout << "already occupied" << endl;
            return false;
        }
        table_[index] = key;
        cout << "key stored" << endl;
        return true;
    }

    void print() {
        for (int i = 0; i < size; i++) {
            cout << i << ": " << table_[i] << endl;
        }
    }
};
```

Questa metodologia però ha un problema: non gestisce le collisioni. 

Per **collisione** si intende il **caso in cui più elementi diversi vengono associati allo stesso indice**.

Le collisioni vengono gestite:

- **Attraverso liste di trabocco:** si inseriscono gli elementi in liste associate a ciascun indice della tabella. La ricerca scorre la lista legata a quell'indice, con costo medio $\mathcal{O}(1 + \frac{n}{m})$ dove $n$ è il numero di elementi e $m$ la dimensione della tabella.
    

Codice:

C++

```
#include <iostream>
using namespace std;

struct Elem {
    int key;
    Elem* next;
    Elem* prev;
    Elem(int k = 0) : key(k), next(nullptr), prev(nullptr) {}
};

class HashTable {
private:
    Elem** table_;
    int size;

public:
    HashTable(int size) {
        this->size = size;
        table_ = new Elem*[this->size];
        for (int i = 0; i < this->size; i++) {
            table_[i] = nullptr;
        }
    }

    int hash(int key) {
        return key % size;
    }

    void insert(int key) {
        int idx = hash(key);
        Elem* nuovo = new Elem(key);
        nuovo->next = table_[idx];
        if (table_[idx] != nullptr) {
            table_[idx]->prev = nuovo;
        }
        table_[idx] = nuovo;
    }

    bool find(int key) {
        int idx = hash(key);
        Elem* curr = table_[idx];
        while (curr != nullptr) {
            if (curr->key == key) return true;
            curr = curr->next;
        }
        return false;
    }

    void print() {
        for (int i = 0; i < size; i++) {
            cout << i << ": ";
            Elem* curr = table_[i];
            while (curr != nullptr) {
                cout << curr->key << " ";
                curr = curr->next;
            }
            cout << endl;
        }
    }
};
```

- **Attraverso l'indirizzamento aperto:** la scansione lineare consiste nello scorrere la tabella hash partendo dall'indice $h(x)$ fino a trovare l'elemento desiderato o una posizione vuota, usando la formula $(h(x) + i) \%~\text{size}$ per $0 \le i < \text{size}$ (così da poter fare il giro della tabella). Per valori interi $\ge 0$, il valore -1 indica una posizione vuota e -2 una posizione cancellata.
    
Oltre alle liste e ai vector, compaiono anche:
    - **Heap o Priority Queue:** utili per ricerca/cancellazione di min o max secondo una politica.    
    - **Alberi binari di ricerca (ABR):** permettono ricerca, inserimento e cancellazione su chiavi qualsiasi con complessità $\mathcal{O}(\log n)$.
        

Codice:

C++

```
Struct Node{
	Node *left;
	Node *right;
};
Class BinTree{
	Node *root_;
	…
};
vector< BinTree > hashTable(size));
```