**Algoritmo:** insieme **finito** di istruzioni che **risolve un problema**

**Istruzioni** : devono essere **ben definite** ed eseguibili in **un tempo finito** da un **agente di calcolo**

**! Nota:** Gli algoritmi sono **generali** , quindi indipendenti dalle varie instanze dei problemi posti. $\to$ Se un algoritmo rispetta ciò, si dice che è **corretto**.

**Istanza:** Casistica od oggetto che presenta derminati dati e determinate dimensioni

**Efficienza:** Rappresenta la velocità in termini di numero di operazioni che l'algoritmo può eseguire.


**Algoritmo di euclide:**
- **Problema:** MCM tra due numeri interi non negativi 
- **Soluzione:** finchè i numeri sono diversi, sottrarre dal numero più grande il numero piccolo. 
- **Implementazione(base):**
	int MCM(int x, int y){
		if(x!=y){
			if(x>y){
			 x=x-y;
			}else{
				y=y-x;
			}
		}
		return x;
	}
- **Implementazione(uso del modulo):**
	int MCM(int x,int y){
		while(y!=0){
			int k=x;
			x=y;
			y=k%y;
		}
	return x;
	}


**Algoritmo di Eratostene:**

- **Problema:** Trovare tutti i numeri primi fino ad un dato numero n
- **Soluzione:** Dall'elenco dei numeri da 1 fino a n, talvolta cancellare tutti i multipli dei numeri primi che incontriamo
- **implementazione:**
	void setaccio(int n){
		bool primi$[n]$ ;
		primi$[0]$=0;
		primi$[1]$=0;
		for(int i=2; i<n;i++){
			primi$[i]$ = 1;
		}
		int i=1;
		for(i++; $i*i$ <n , i++){
			while (primi$[i]$=0){
				i++;
			}
			for($int~j=i*i;j<n;j=j+i$){
				primi$[k]$=0;
			}
		}
		//stampa dei primi (ossia primi=1)
	}