Possiamo svolgere svariate funzioni su questa struttura dati : 

- **Conteggio dei nodi:** Attraverso un breve programma ricorsivo è possibile contare tutti i nodi da cui è composto l'albero.

**Codice:**
  int contaNodi(Nodo* albero){
	if (!albero) return 0; //Caso base $\to$ L'albero è vuoto
	int nsin=contaNodi(albero -> sinistro);
	int ndes=contaNodi(albero-> destro);
	return 1 + nsin + ndes ; //L'uno inserito in questa espressione indica la radice 
	}
**Complessità:** $T(n) \in O(n)$ 

- **Conteggio delle foglie:** Attraverso un breve programma ricorsivo è possibile contare tutte le foglie dell'albero.

 **Codice:** 
  int contaFoglie (Nodo* albero){
	if(!albero) return 0; //Caso base albero vuoto
	if(!albero->sinsitro && !albero -> destro) return 1; //  Caso base in cui ci troviamo in presenza di una foglia un nodo senza figli
	return contaFoglie(albero-> sinistro) + contaFoglie(albero -> destro); //funzione ricorsiva che viene applicata ai nodi fino al raggiungimento dele foglie , per il conteggio delle stesse
	}
  **Complessità:** $T(n) \in O(n)$ 


- **Ricerca di un etichetta:** Sfruttando i puntatori (in un programma ricorsivo) è possibile ricercare un etichetta che identifica un nodo

**Codice:** 
Nodo* search (Nodo* albero, Tipo etichettaS){
	if(!albero) return nullptr; //Caso base $\to$ Albero vuoto
	if(albero-> etichetta == etichettaS) return albero; //Caso base $\to$ L'etichetta è stata trovata all'interno del nodo analizzato
	nodo* ausiliare= search(albero-> sinistro , etichettaS); //Controllo se l'etichetta si trova nel figlio sinistro e in caso affermativo, attraverso un puntatore ausiliario lo restituisco 
	if(ausiliare) {
		return ausiliare;
	}else{ //In caso contrario analizzo il figlio destro
		return search(albero-> destro , etichettaS);
	}
   }
**Complessità:** $T(n) \in O(n)$

-  **Cancellazione di un albero:** Molto simile al concetto di distruttore è possibile cancellare un albero attraverso un breve programma ricorsivo.

**Codice:**
void deleteAlbero(Nodo* &albero){
	if (albero){
		deleteAlbero(albero->sinistro);
		deleteAlbero(albero->destro);
		delete albero;
		albero=nullptr;
	}
   }
   **Complessità:** $T(n) \in O(n)$


-  **Inserimento di un nodo:** Non esiste un solo tipo di inserimento nela struttura dati albero. Quello che andremo ad analizzare permette l'inserimento di **un nodo figlio** successivo ad **un nodo padre** con la specifica **attraverso un carattere c** del lato di inserimento. Talora non fosse possibile il programma resistuisce 0 e non vengono apportare modifiche alla struttura . Se l'albero è vuoto, il nuovo nodo viene comunque inserito come radice dello stesso.

**Codice:**
int insertNodo(Nodo* & albero, Tipo figlio, Tipo padre, char c){  //==Nota:== Figlio e padre sono delineati dalla propria etichetta , per questo sono di tipo Tipo
	if(!albero) {
		albero= new Nodo;
		albero-> etichetta=figlio;
		albero-> sinistra = albero -> destra = nullptr;
		return 1;	
	}
	Nodo* ausiliario= Search (padre, figlio); //Usiamo la funzione definita precedentemente per trovare l'etichetta del padre
	if(!=ausiliario) return 0; // Se non troviamo l'etichetta padre **l'inserimento è impossibile**
	if(c== 'l' && !ausiliario -> sinistro){ //Caso in cui si voglia inserire il figlio a sinistra e il posto sia libero
		ausiliario -> sinistro= new Nodo;
		ausiliario->sinsitro->etichetta= figlio;
		ausiliario ->sinistro->sinistro=ausiliario->sinistro->destro=nullptr;
		return 1 ; // L'inserimento è avvenuto con sucesso
	}
	if(c== 'r' && !ausiliario->destro){ //Caso in cui si voglia inserire il figlio a sinsitra e il posto sia libero
		ausiliario-> destro = new Nodo;
		ausialiario destro->etichetta= figlio;
		ausiliario -> destro -> destro = ausiliare->destro->sinistro = nullptr;
		return 1 ; //L'inserimento è avvenuto con successo
	}
	return 0 ; // IL posto che si voleva è occupatoe di conseguenza non è possibile e seguire l'inserimento
}

**Complessità:** $T(n) \in O(n)$ 
