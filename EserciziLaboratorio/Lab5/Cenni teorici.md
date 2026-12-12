**Definizione di uno heap:** Per usare la struttura dati [[Gli heap |heap]] , è possibile definire una classe che si compone nella seguente maniera:

**Codice:**

class Heap{
	vector$<int>$ data;
	int array_len;
	int heap_size;
public:
	Heap(int n){
		array_len=n;
		heap_size=0;
	}
	void fill(int val){
		if(heap_size<array_len){
			data.push_back(val);
			++heap_size;
		}
	}
	void printVector(){
		for(int i=0;i<array_len;++i){
			cout<<$data[i]$ <<"\t";
		}
		cout<<$endl$;
	}
	int parent (int i){
	return floor((i-1)/2); //Dove floor è l'arrotondamento per difetto
	}
	int getLeft(int i){
		return $(i*2)+1$; //figlio sinistro $\to$ Se visualizziamo l'heap come un albero 
	}
	int getRight(int i){
		return $(i*2)+2$; //figlio destro
	}
	bool isFirstChild(int i){
		if  ( i != 0 && ((i & (i+1)) == 0)){
			return true;
		}else{
			return false;
		}
	}
	void printTree(){
		for(int i=0;i<heap_size;++i){
			if(isFirstChild(i)){
				cout<<$endl$;
			}
			cout<<$data[i]$<<"\t";
		}
		cout<<$endl$;
	}
}

**La funzione heapify:** La funzione heapify è una funzione che permette di trasformare un **array non ordinato** in un maxheap o un minheap.

**Codice:**
- maxHeap:
	  void maxHeapify(int i){
		  int left=getLeftChild(i);
		  int right=getRightChild(i);
		  int greatest; //E' il numero con il valore maggiore dell'heap
		  if((left<heap_size) && $data[left]$ >data$[i]$){
			  greatest=left;
		  }else{
			  greatest=i
		  }
		  if(right<heap_size) && data$[right]$ > $data[greatest]$
			  greatest=right;
			}
			if(greatest !=i){
				swap(i,greatest);
				maxHeapify(greatest);
				}
  }
- minHeapify:
	void minHeapify(int i) {
	    int left = getLeftChild(i);
	    int right = getRightChild(i);
	    int smallest ;
	    if (left < heap_size && $data[left] < data[smallest]$) {
	        smallest = left;
	    }else{
		    smallest=i;
	    }
	    if (right < heap_size && $data[right] < data[smallest]$) {
	        smallest = right;
	    }
	    if (smallest != i) {
	        swap(i, smallest);
	        minHeapify(smallest);
    }
}

**La funzione buildHeap:** Mentre le funzioni heapify lavorano a partire da un nodo ben specificato (i) e necessitano la presenza di sottoalberi già definiti, la funzione buildHeap lavora direttamente su tutto l'array.

**Codice:**

void buildMaxHeap(){
	int i=floor(heap_size/2)-1;
	for(;i>=0;i--){
		maxHeapify(i);
		printTree();
	}
}

**Estrazione di un elemento da un heap:** Negli heap vengono estratti solo i nodi che si trovano in corrispondenza della radice, che verranno sostituiti:
Inizialmente dal nodo in posizione heapSize-1 e successivamente dal nodo corretto (che si ottiene sfruttando max/minHeapify)

**Codice:**

int estrazione(){
	int val=$data[0]$;
	$data[0]$=$data[heapSize -1]$;
	data.pop_back();
	--heapSize;
	maxHeapify(0);
	return val;
}

**L'heapsort:**
E' possibile usare gli heap per ordinare un array, ciò avviene attraverso una serie di estrazioni consecutive, che vanno a riempire l'array ordinato. Tutto ciò avviene con complessità $\theta(nlogn)$ 

**Codice:**

void heapSort(){
	int i=heap_size-1;
	for(;i>=0;i--){
		swap(0,i);
		heap_size--;
		maxHeapify(0);	
	}
}

**A cosa servono gli heap alla fine ?**
Gli heap si utilizzano per mantenere permanentementte i dati in ordine , ciò a partire dall'inserimento di un nuovo dato fino al termine del suo uso. 

Per ovviare all'inserimento ordinato , è necessario apporre a seguito dell'inserimento una funzione di "heapifyUp".

La funzione heapifyUp ripristina l'ordine che l'heap dovrebbe avere . Ciò scambiando , nel caso il nodo abbia un valore maggiore del nodo padre , i loro valori . 

**Codice:**

void heapifyUp(int i ){
	int parent=parent(i);
	if(i>0 && (data$[i]$>data$[parent]$)){
		swap(i,parent);
		heapifyUp(parent);
	}
}

void fill_and_heapify(int val){
	if(heap_size<array_len){
		data.push_back(val);
		++heap_size;
	}
	heapifyUp(heap_size-1);
}

**L'heap STL:**

La libreria algorithm ci fornisce funzioni utili all'ordinamento di uno heap . Esse sono :

- Make_heap(inizio, fine): Ci permette di creare uno heap **riordinando gli elementi di un vettore** , insomma fa il lavoro di buildHeap.
- pop_heap(inizio,fine): è l'equivalente di un'estrazione .
- pop_back(): elimina l'ultimo elemento dell'heap.

**Le priority queues:** 
Le priority queues (in italiano code di priorità), sono strutture dati , i cui elementi sono ordinati secondo una loro proprietà specifica, e vengono realizzate prettamente attraverso un'heap binario.

Su di esse si svolgono operazioni di inserimento , ricerca e eliminazione.


