Il **counting sort** è un **algoritmo di ordinamento** che si basa sull'uso della frequenza ( o meglio il conteggio) di occorenze di ogni singolo numero presente nell'array. 

==Nota:== Può essere usato **solo** con elementi di tipo **intero** e si deve **obbligatoriamente** conoscere il **massimo** e il **minimo** valore dell'array.

**Perchè viene usato?**

Il counting sort viene usato poichè **non basato sui confronti** 

**Aspetti negativi:**

E' necessaria memoria ausiliaria

**Quando conviene usarlo?**

Conviene usaro quando il valore di k è O(n).

**Codice:**

void countingSort(int* arr, int k, int n){ //Dove **n** rappresenta il **numero totale di elementi** dell'array da ordinare e k **il numero  di valori distinti possibili** ( se si hanno min e max corrisponde a max-min+1)
	int i,j; //dichiaro gli indici
	int C$[k+1]$;
	for(i=0;i<=k;i++){ //Con questo ciclo viene inizializzato l'array che contiene le frequenze dei vari elementi dell'array $\to$ complessità O(k)
		C$[i]$=0; 
	}
	for(j=0;j<n;j++){ //Con questo ciclo, scorro l'array originale (arr) e ne uso gli elementi come indice per l'array ausiliario, in maniera da incrementare le frequenze dei singoli elementi $\to$ Complessità O(n)
		C$[arr[j]]$++; //Incremento la frequenza dell'elemento arr$[i]$
	}
	j=0; //Azzero l'indice j 
	for(i=0;i<=k;i++){ //Ciclo che scorre l'array ausiliario
		while(C$[i]$>0){  //Finchè ci sono occorrenze del numero  i 
			arr$[j]$=i; //L'array originale in posizione j prende il valore i
			C$[i]$--; //decremento la frequenza, in maniera da scrivere il giusto numero di volte il numero i
			j++; //incremento l'indice j in maniera da scorrere l'array originale 
		}
	}
}

**Complessità:** La compelssità di tutto il codice è O(n+k) 