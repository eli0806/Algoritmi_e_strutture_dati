
Breve ripasso sul **selection sort:** Il selection sort è un algoritmo di ordinamento basato sulla ricerca del valore minimo in un array e il suo successivo swap con l'elemento in j-esima posizione( l'indice j scorre dalla posizione più a sinistra a quella più a destra) .
**Complessità:** O($n^2$)


- **Selection sort (iterativo):** 
	void SelectionSort(int $A[]$, int n){
		for(int i=0;i<n-1;i++){
			int min=i;
			for(int j=i+1;j<n;j++){
				if($A[j] < A[min]$){
					min=j;
				}
				exchange($A[i],A[min]$); //Ossia una normale funzione di swap
			}
		}
	}
- **Selection sort (ricorsivo):**
	void SelectionSort($int* A$, int m, int i=0){
		if($i==m-1$) return; 
		int min=i;
		for(int j=i+1;j<m;j++){
			if($A[j]<A[min$ ]){
			min=j;
			}
		}
		exchange($A[i],A[min]$); //Ossia una normale funzione di swap
		SelectionSort(A,m,i+1)
		
	}
	
**Il quickstort**
  L'idea dietro l'algoritmo quicksort sta nel **dividere un array in due parti ricorsivamente** (prendendo come punto di riferimento **un perno**) e successivamente lavorare separatamente sui due sottoarray (inferiore e superiore, che devono contenere almeno 2 elementi).
  **Complessità:** O($n^2$)  nel caso peggiore, O(nlog(n) altrimenti a differenza dinuna costante).

void quicksort ($int A[]$, int inf=0,int sup=n-1){
	int perno = $A[(inf + sup) /2]$;
	int s=inf;
	int d=inf;
	while(s<=d){
		while($A[s]$<perno) {
			s++;
		}
		while ($A[d]$>perno){
			d--;
		}
		if(s>d){
			break;
		}
		excahnage ($A[s],~A[d]$);
		s++; 
		d--;
	}
	if(inf<d){
		quicksort(A,inf,d);
	}
	if(s<sup){
	quicksort(A,s,sup)
	}
}

==Nota:== Il perno non per forza deve essere a metà dell'array ... può essere scelto in tutto l'insieme che va da 0 a n!

**Il mergesort:**   L'idea dietro l'algoritmo mergesort sta nel **dividere un array in due parti ricorsivamente** fin quando non si ottengono i singoli elementi, **e ricongiungerle in ordine**.
Si compone di due funzioni principali : **split** (che consiste nella divisione dell'array/della lista mettendo nella prima sottolista gli elementi in posizione pari e mella seconda gli elementi in posizione dispari) e **merge** che consiste nel ricongiungimento delle due sottoparti.
**Complessità:** O(n log (n))

**Implementazione:**

void split (Elem* & s1, Elem* & s2){ --> **Complessità:** O(n)
if($s1==NULL || s1\to next==NULL$){
	return;
	}
	Elem* p =s1-> next;
	s1->next=p->next;
	p->next =s2;
	s2=p;
	split(s1->next, s2);
}

void merge (Elem* & s1, Elem* s2){--> **Complessità:** O(n)
	if($s2==NULL$){
		return;
	}
	if($s1==NULL$){
		s1=s2;
		return;
	}
	if(s1->data<=s2->data){
		merge(s1->next,s2);
	}else{
	merge(s2-> next, s1)
	s1=s2;
	}
	
}
void mergeSort(Elem*& s1){ //Dove s1 è l'array originale 
	if($s1==NULL || s1 \to next ==NULL$){
		return;
	}
	Elem* s2=NULL; //ed s2 l'array ridotto 
	split(s1,s2);
	mergeSort(s1);
	mergeSort(s2);
	merge(s1,s2);
}

**L'insertion sort:**
 L'idea dietro l'algoritmo insertion sort è quella di analizzare ogni posizione di un array e confrontarla con le precedenti. $\to$ In caso essa fosse minore, invertirla. 
**Complessità:** O($n^2$ )
**Implementazione:** 

void insertionSort($int arr[], int~len$){
	int curr=0;
	int prev=0;
	for(int i=1;i<n;i++){
		curr=$arr[i]$ 
		prev=i-1;
	}
	while(prev>=0 && $arr[prev]$>curr){
		$arr[prev+1]=arr[prev]$;
		--prev;
	}
	$arr[prev+1]=curr$;
	
}