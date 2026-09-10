Gli heap sono **alberi quasi bilanciati** (vedere [[Gli alberi binari bilanciati - quasi bilanciati e pienamente binari]]) particolari : 
In ogni **sottoalbero, la radice è maggiore o uguale** a quella di tutti i discendenti.

**Per cosa li usiamo?**

Usiamo gli heap talore ci fosse necessario **trovare rapidamente il minimo o il massimo** tra un insieme di numeri $\to$ Ha complessità O(log n).
Un utilizzo diffuso è quello delle code di priorità e dell'[[algoritmo heapsort]].

**Come li memorizziamo?**
1) Tramite gli array:  
	- La **radice** di tutto l'albero si trova all'indice 0.
	- Il **figlio sinistro** di una radice i si trova a: 2i+1
	- Il **figlio destro** di una radice si trova: 2i+2
	- il **padre** di un nodo i si trova: (i-1)/2
2) Tramite gli alberi:
		La struttura padre, figlio sinistro e destro viene gestita con il sistema dei puntatori.

E' utile definire una **classe heap**

**Codice:**

$<Heap.h>$
class Heap{
	int* h; //E' il puntatore alla prima cella di memoria dell'heap
	int last; //E' l'indice dell'ultima casella occupata da un valore
	void up(int); //E' una funzione che permette di ripristinare l'ordine all'interno dell'heap mantendendo i rapporti figlio-padre, talora esso abbia valore maggiore del secondo
	void down(int);//E' una funzione che permette di ripristinare l'ordine all'interno dell'heap mantendendo i rapporti figlio-padre, talora esso abbia valore minore del secondo
	void exchange(int i,int j); //Tipica funzione che scambia il contenuto di due variabili (o in questo caso celle di un array)
public:
	Heap(int);
	~Heap();
	void insert(int); //E' la funzione che permette l'inserimento di un nodo all'interno dell'heap, mantenendone tutte le proprietà intonse
	int extract(); //E' la funzione che permette l'estrazione di un valore dall'heap, mantenendone tutte le proprietà intonse
};

$<Heap.cpp>$

//Implementazione costruttore

Heap::Heap(int n){
	h=new int$[n]$; //Genero un array dinamico h di dimensione n $\to$ E' la dimensione dell'heap
	last=-1; //All'inzio l'heap è vuoto e dunque neanche la posizione 0 è occupata 
}

Heap::~Heap(){
	delete$[]$ h; //Dealloco tutto l'heap 
}

//La funzione up $\to$ Quando è **necessario far risalire un nodo** 

void Heap::up(int i){ //Per i si intende l'indice del nodo da "sistemare"
	if(i>0){ //Controllo se non mi trovo sulla radice
		if(h$[i]$>h$[(i-1)/2]$){ //Se il nodo ha valore maggiore del nodo padre
			exchange(i,(i-1)/2); //Scambiamo i due nodi
			up((i-1)/2); //Ricorsione finchè il nodo i non raggiunge la radice oppure finchè è maggiore dei nodi padre
		}
	}
}

**Complessità:** o(log n) $\to$ Ogni chiamata risale **di un livello**.

//La funzione down $\to$ Quando è **necessario far "scendere" un nodo**.

void Heap::down(int i){ //Per i si intende l'indice del nodo da "sistemare"
	int figlio=2* i +1; //La variabile figlio rappresenta l'indice del figlio sinistro dell'indice i
	if(figlio == last){ //Se il figlio sinsitro si trova nell'ultima cella occupata dell'array
		if(h$[figlio]$>h$[i]$){ //Se il valore del nodo figlio è maggiore del valore del nodo padre
			exchange(i,last); //viene effettuato lo scambio
		}
	}else if(figlio<last){
		if(h$[figlio]$<h$[figlio+1]$){ //caso in cui il figlio sinsitro abbia un vaòpre minore del figlio destro
			figlio++; //Sposto il figlio sinistro e lo rendo figlio destro
		}	
		if(h$[figlio]$>h$[i]$){ /caso in cui il nodo figlio sinistro ha un valore maggiore del nodo padre
			exchange(i,figlio); //vengono scambaiti i nodi
			down(figlio); //Ricorsione finché il nodo i non raggiunge una foglia oppure finché è minore del figlio maggiore.
		}
	}
}

**Complessità:** o(log n) $\to$ Ogni chiamata risale **di un livello**.

//Implementazione dell'operazione di **inserimento**

void Heap::insert (int x){
	h$[++last]$=x; //Inserisco  il nuovo valore nella casella successiva all'ultima occupata
	up(last); //sistema il nodo secondo le proprietà degli heap
}

//implementazione dell'operazione di **estrazione** $\to$ Permette di restituire la radice dell'heap 

int Heap::extract(){
	int r=h$[0]$; //uso una variabile ausiliare r per memorizzare la radice dell'heap
	h$[0]$=h$[last--]$;  //La radice prende il valore del nodo nell'ultima posizione memorizzata
	down(0); //sistema il nodo secondo le proprietà degli heap
	return r; //resitutisco la radice estratta
}