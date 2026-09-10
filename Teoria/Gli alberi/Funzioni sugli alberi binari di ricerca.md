- **Ricerca di un nodo**
**Codice:**
Nodo* cercaNodo(Tipo n, Nodo* albero){
	if(!albero) return 0; // Caso base in cui l'albero sia vuoto
	if(n == albero-> etichetta) return albero; //caso base in cui il nodo che si vuole trovare corrisponde alla radice dell'albero
	if(n< albero->etichetta){
		return cercaNodo(n, albero-> sinistro); //Essendo che il nodo che vogliamo cercare ha valore minore di quello che stiamo analizzando , effettuiamo una chiamata ricorsiva sul sottoalbero sinistro
	}else{
		return cercaNodo(n, albero -> destro); //Essendo che il nodo che vogliamo cercare ha valore maggiore di quello che stiamo analizzando , effettuiamo una chiamata ricorsiva sul sottoalbero destro.
	}
}

**Complessità:** 
	**Caso migliore**(quando un albero è bilanciato)**:** $T(n) \in O(\log~n)$
	**Caso peggiore:** $T(n) \in O(n)$
	**Caso medio:** $T(n) \in O(log~n)$


- **Inserimento di un nodo**
**Codice:**
void insertNodo(Tipo n, Nodo* & albero){
	if(!albero){
		albero= new Nodo;
		albero->etichetta=n;
		albero->sinistro=albero->destro=nullptr;
		return;
	}
	if(n$<$ albero->etichetta){
		inserisciNodo(n, albero->sinistro);
	}
	if(n> albero->etichetta){
		inserisciNodo(n, albero->destro);
	}
}

**Complessità:** $T(n) \in O(log n)$


- **Cancellazione di un nodo:** Quando si va ad eliminare un nodo in un albero binario di ricerca bisogna porsi il problema della **sostituzione dello stesso**. Ma come avviene la cancellazione ? 
	1) Ricerca del nodo **che si vuole cancellare** $\to$ Se non si trova **non può avvenire la cancellazione**
	2.1) **Il nodo ha un sottoalbero vuoto** $\implies$ il padre del nodo viene connesso direttamente all'unico sottoalbero **non vuoto** del nodo da eliminare.
	2.2) **Entrambi i nodi del sottoalbero sono NON vuoti** $\implies$ E' necessario trovae il nodo con **etichetta minore** nel **sottoalbero destro** , la sua etichetta prenderà il posto i quella del nodo da cancellare.

**Esempio di cancellazione:** Restituzione dell'etichetta del nodo più piccolo di un albero ed eliminazione del nodo che la contiene

**Codice:**
void delMin(Nodo* & albero, Tipo &m){
	if(albero->sinistro){
		delMin(albero->sinistro, m); //Poichè il nodo minore è quello che si trova all'estrema sinistra dell'albero, per poterli cancellare è decessario scorrere tutto il sottoalbero sinsitro a partire dalla radice
	}else{
		m=albero->etichetta; //Al fine di stampare l'etichetta del nodo , questa variaible verrà resitutita al chiamante per riferimento
		Nodo* ausiliario= albero; //Per la ricostruzione dell'albero è necessario avere un puntatore ausiliario che mantenga inizialmente la struttura dell'albero 
		albero=albero->destro; Scollego il nodo minimo dall'albero
		delete ausiliario; //elimino il nodo
	}
}

Ciò sarà molto utile per gestire il caso in cui il nodo da eliminare abbia entrambi i sottoalberi.

**Codice:**

void delNodo(Tipo n, Nodo* & albero){
	if(albero){ //Ossia se l'albero non è vuoto $\to$ altrimenti non potrebbe avvenire in nessuna maniera la cancellazione 
		if(n$<$albero->etichetta){
			delNodo(n, albero->sinistro);
			return;
		}else if(n> albero-> etichetta){
			delNodo(n, albero->destro);
		}else if( !albero->sinistro){ //Caso 2.1 trattato prima $\to$ mancanza di sottoalbero sinistro
			Nodo* ausiliario=albero;
			albero=albero->destro;
			delete ausiliario;
			return;
		}else if(!albero->destro){{ //Caso 2.1 trattato prima $\to$ mancanza di sottoalbero destro
			Nodo* ausiliario= albero;
			albero=albero->sinistro;
			delete ausiliario 
			return;
		}else { // Caso 2.2 trattato prima $\to$ presenza di entrambi i sottoalberi 
			delMin(albero->destro, albero->etichetta);
		}
	}
}

**Complessità:** $T(n) \in O(n)$




