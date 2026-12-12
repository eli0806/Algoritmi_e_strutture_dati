La creazione di un **albero binario di ricerca** avviene così:

**Definizione della struttura dei vari nodi dell'albero:**

struct Node{
	int value;
	Node* left;
	Node* right;
	Node(int val): //Costruttore del nodo dell'albero
		value(val), left (nullptr) , right(nullptr){}
}

**Definizione della classe "albero binario":

class BinTree{
	Nodo* root_; //Rappresenta l'origine dell'albero
Public:
	BinTree(){root_=nullptr;} //Inizializzo l'albero come **albero vuoto** (attraverso il costruttore della classe)
	Nodo* getRoot(){return $\_root$;}	
	void insert(int val){
		Nodo* nuovo= new Nodo(val);
		Nodo * q= nullptr;
		Nodo* p=root_
		while( p!= nullptr){
			p=q;
			if(val <= p->value){
				p=p->left;
			}else{
				p=p->right;
			}
		}
		if(q $==nullptr$){
			root_=nuovo;
		}
	}
}

**Inserimento di un nuovo nodo:**
Quando si va ad inserire un nuovo nodo , si controlla il suo valore e si instrada a destra o a sinistra a seconda se minore o maggiore del nodo padre.

**Codice:**

void insert (int val){
	Node* nuovo= new Node;
	Node* q=nullptr;
	Node* p=root_;
	while(p!=nullptr){
	q=p;
	if(val <= p->value){
		p=p->left;
	}else{
		p=p->right;
	}
	}
	if(p$==$nullptr){ //Caso in cui l'albero sia vuoto
		root_=nuovo;  
	}else if(val <= q ->value){
		q -> nuovo;
	}else{
		q->right =nuovo;
	}
}

**Ricerca del valore massimo o minimo:**
Quando si lavora con un albero binario, il nodo dal valore minore e il nodo dal valore maggiore hanno posizioni ben definite. Il **minimo** è il **nodo più a sinistra** dell'albero , il massimo **il nodo più a destra**.

**Codice:**
- **Min:**
  Node* min(){
	  Node* p=root_;
	  while(p->left != nullptr){
		p=p->left;
	  }
	  return p;
 }
 - **Max:**
 Node* max(){
	  Node* p=root_;
	  while(p->right != nullptr){
		p=p->right;
	  }
	  return p;
 }

**Le visite :** 
Per stampare il contenuto degli alberi binari, si usano le visite secondo il principo della [[La linearizzazione |linearizzazione]].
Ne segue il codice per la realizzazione della visita inOrder:

- **Visita inOrder:**
  
  void inOrder (Node* tree){
	  while(tree!=nullptr){
		  inOrder(tree->left);
		  cout<< tree->value<<"\t";
		  inOrder(tree->right);
	  }
  }

**Rapporto tra l'algoritmo sort e gli alberi binari:**
A seconda della natura dell'albero , l'algoritmo sort ha complessità diverse:

- **Caso ottimo:** $\theta~(n+nlogn)$ 
	Che si compone delle seguenti complessità
	- **Altezza dell'albero:** $log(n)$
	- **Inserimento:** $n*log(n)$
	- **Sort**: n
	- **Visita:** n
- **Caso peggiore:** $\theta~(n^2)$ 
  Che si compone delle seguenti complessità:
	- **Altezza dell'albero:** n
	- **Inserimento:** $n*n$
	- **Sort:** n
	- **Visita:** n

**Ricerca di una chiave:** 
E' possibile, in un albero binario, avendo n valori distinti , identificare l'esistenza di un valore k. Tutto ciò sfrutta l'ordine delle etichette ed un semplice controllo di uguaglianza.

**Codice:**

bool search (Node* tree, int val){
	if(tree$==$ nullptr){
		return false;
	}
	bool found;
	if(tree->value$==$ val){
		return true;
	}else if(val<=tree->value){
		found=search(tree->left, val)
	}else{
		found=search(tree->right,val)
	}
	return found;
}

Talora può ritenersi necessario anche specificare il livello a cui il nodo trovato è situato: A questo fine è necessario aggiungere alla ricerca un contatore che tenga conto dei livelli attraversati.

**Codice:**

int search(Node* tree, int val){
	if(tree=nullptr){
		return -1; //Il valore -1 viene usato per l'identificazione di qualsiasi casistica dove non è possibile trovare il nodo
		}
		int cont=-1;
		if (tree->value$==$val){
			return 0; // Il nodo con l'etichetta che stavamo cercando **è la radice**.
		}else if (val <= tree-> value){
			conta=search(tree->left, val);
		}else{
			conta=search(tree->right, val);
		}
		if(conta!=-1){
			 return conta++; //Talora il nodo fosse stato trovato, si sfruttano le ricorsioni per incrementare il contatore dei livelli
		}else{
			return -1;
		}
}

**Determinare l'altezza di un albero:**
Per determinare l'altezza di un albero binario, è necessario talvolta commisurare l'altezza del sottoalbero sinistro , del sottoalbero destro (attraverso la ricorsione) ed infine sommare la radice al sottoalbero di altezza maggiore.

**Codice:**

int height(Node* tree){
  int lh; //Altezza del sottoalbero sinistro 
  int rh; //Altezza del sottoalbero destro

 if(tree $==$ nullptr){
	 return 0;
 }
 hl=height(tree->left);
 hr=height(tree->right);

return 1 + max(hl,hr);
}

**L'ordinamento negli alberi:**
Se abbiamo bisogno di ordinare, secondo una chiave numerica , i valori di un albero, non è necessario usare un algoritmo di ordinamento bensì è possibile sfruttare **la proprietà della visita preOrder** per **l'ordine crescente** e **della visita postOrder** per l'ordine **decrescente**. 
E poi applicare , come nel caso dei nodi multivalore, la visita inOrder dei valori legati alla chiave. 

Nei casi in cui l'ordinamento non dipenda dalla chiave , è necessario a seguito della visita, applicare inoltre il sort STL al vettore formatosi coi valori delle chiavi. 

**Calcolo dell'altezza dei nodi figli:**
