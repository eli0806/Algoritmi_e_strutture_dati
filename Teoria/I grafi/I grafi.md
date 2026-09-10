I **grafi** sono **strutture dati astratte** formate da **un insieme di nodi** ( o vertici) collegati da **archi**(spigoli). 

Essi possono essere:

- **Orientati:** (N,A) , dove N è **l'insieme dei nodi** e A, l'insieme **di archi** (che sono coppie ordinate di nodi $\to$ A $\subseteq$ N X N). $\implies$ Un arco di n nodi **ha al massimo $n^2$ archi**.
	Inoltre è utile definire il **cammino** come **sequenza di nodi** tale che **esista un arco che li colleghi**, la sua lunghezza è definita **dal numero di archi che vengnon attraversati.**

	Ma **attenzione ai cicli:**

	Per ciclo si intende **un cammino che inizia e finisce sullo stesso nodo.**


	Talora un grafo non li contenesse si dice **aciclico**.Inoltre è utile definire il **cammino** come **sequenza di nodi** tale che **esista un arco che li colleghi**, la sua lunghezza è definita **dal numero di archi che vengnon attraversati.**
	Ma **attenzione ai cicli:**
	Per ciclo si intende **un cammino che inizia e finisce sullo stesso nodo.**
	Talora un grafo non li contenesse si dice **aciclico**.
	se (nodo1,nodo2) $\in$ A, nodo1  è **predecessore** di nodo2 e nodo2 **successore** di nodo1.
	**Come li rappresento in memoria?**
	1) **Attraverso le liste di adiacenza:** ossia definendo un array di dimensione N (ossia il numero di nodi), i quali elementi rappresentano il nodo con  i suoi successori
		**Codice:**
		struct Nodo{
			int nodeNumber;
			Nodo* successore;
		};
		Nodo* grafo$[N]$;
	**E' posssibile anche avere nodi e archi etichettati:**
	Nella definizione della struttura è necessario inserire un "arcLabel" del tipo dell'arco che abbiamo definito e nella lista un nodeLabel del tipo nodo definito
	2) **Attraverso le matrici di adiacenza:** ossia attraverso una matrice quadrata n x n , dove se c'è un arco che collega due nodi (rappresentati dagli indici i e j ) si assegna il valore 1 , altrimenti 0.
	**E' posssibile anche avere nodi e archi etichettati:**
		Nella definizione della struttura  del grafo è necessario aggiungere il tipo dell'arco e nei nodi un array chiamato nodeLabels ( che ne contiene appunto el etichette).

**Come si "esplorano " gli archi?**

A partire dall'ultimo nodo esaminato che abbia ancora archi uscenti non esplorati $\to$ Questa tecnica prende il noem di **visista in profondità**.

Definisco ora una classe che riassume quanto detto precedentemente: 

**Codice:**

class Grafo{
	struct Nodo{
		int nodeNumber;
		Nodo* successivo;
	};
	Nodo* grafo $[N]$;
	TipoNodo etichettaNodo$[N]$;
	int marcatoreVisita$[N]$;
	void visitaNodo(int i){
		marcatoreVisita$[i]$=1;
		cout$<<$nodeLables$[i]<<$endl;
		Nodo* g;
		int j;
		for(g=grafo$[i]$;g;g=g-> next){
			j=g->nodeNumber;
			if(!marcatoreVisista$[j]$) visitaNodo(j);
		}
	}
public: 
	void visitaInProfondità(){
		for(int i=0;i<N;i++){
			marcatoreVisita$[i]$=0;
		}
		for(i=0; i<N;i++){
			if(!marcatoreVisista$[i]$){
				visitaNodo(i);
			}
		}
	}
}

- **Non orientati:** (N,A) dove N è **l'insieme di nodi** mentre A **l'insieme di coppie NON ORDINATE di nodi**. $\to$ con n nodi ha **al massimo n(n-1)/2** archi.
	se (nodo1,nodo2) $\in$ A, nodo1 **è diverso da nodo2** $\to$ Si dice **adiacente**
	Nel caso di grafo non orientato per **cammino** si intende una sequwnza di  noid adiacenti .
	Un **ciclo** è un cammino che **senza ripetizioni** inizia e termina con lo stesso nodo (ad esclusione dell'ultimo).
E' inoltre necessario definire **connesso** un grafo in qui esiste un cammino tra due nodi qualsiasi $\to$ se esso è connesso ha **n-1 archi.**

Anche per i nodi orientati si usano **le liste e le matrici di adiacenza** con l'unica differenza che **ogni arco è doppio** $\implies$ **matrice di adiacenza simmetrica**

Esistono inoltre i **multigrafi**:
 grafi in cui A rappresenta **un multi-insieme di coppie di nodi** $\implies$ No relazione tra numero di nodi e di archi .
