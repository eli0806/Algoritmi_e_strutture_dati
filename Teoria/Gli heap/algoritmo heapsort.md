L'algoritmo heap sort è **un algoritmo di ordinamento** che può essere applicato a qualsiasi array.
Essa consiste nel:
1) costruire uno heap con i valori dell'array $\to$ Funzione **buildHeap**
2) estrarre ad ogni ricorsione la radice 

//Implementazione della funzione buildHeap $\to$ Permette la costruzione dello heap a partire da un array 

void buildHeap(int* array, int n){//dove n è la dimensione dell'array
	for(int i=n/2-1, i>=0;i--){
		down(array,i,n); //uso la funzione  down  a discapito della funzione up (vedere [[Gli heap]]) poichè è necessario scorrere meno livelli, partendo dalla radice
	}
}

==Nota:== La funzione down in questione è modificata rispetto alla down degli heap :

**Codice:**
void down(int* heap, int i, int last){
	int figlio=2* i +1; //indice del figlio sinistro del nodo i
	if(son == last){
		if(heap$[figlio]$>heap$[i]$){
			exhange(heap,i,last);
		}
	}else if(figlio<last){
		if(heap$[figlio]$<heap$[figlio+1]$){
			figlio++;
		}
		if(heap$[figlio]$>heap$[i]$){
			eschange(heap,i,figlio);
			down(heap,figlio,last)
		}
	}
}

**Complessità:** O(log n)

Implementiamo ora l'heapSort interamente:

**Codice:**
void heapSort(int* array, int n){
	buildHeap(array,n);
	for(int i=0;i<n;i++){
		cout$<<$ extract(array,i)<<"\t";
	}
}

==Nota:== Come la funzione down, anche la funzione estract viene modificata rispetto alla versione degli heap 

**Codice:**
void extract(int* array, iint& last){ //Non si tratta di una restituzione della radice bensì di **uno scambio tra il primo e l'ultimo valore** e la successiva risistemazione dei valori all'interno dello heap
	exchange(array,0,last--);
	down(h,0,last);
}

**Complessità:** O(log n)