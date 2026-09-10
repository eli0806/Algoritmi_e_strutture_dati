- **Conteggio  dei nodi:** 

**Codice:** 
int contNodo(Nodo* albero){
	if(!albero) return 0;
	return 1 + contNodo(albero->sinsitro) + contNodo(albero->destro);
}
**Complessità:** La stessa per gli alberi binari (vedere [[Funzioni sugli alberi binari]])

- **Conteggio delle foglie:**
**Codice:**
int contFoglie(Nodo* albero){
	if(!albero) return 0;
	if(!albero -> sinistro) return 1 + contFoglie(albero -> destro);
	return contFoglie(albero->sinistro) + contFoglie(albero->destra);
}
**Complessità:** La stessa per gli alberi binari (vedere [[Funzioni sugli alberi binari]])

- **Inserimento di un nodo in fondo a una lista di fratelli:**

void aggiungiNodo( Tipo etichettaS, Nodo* & lista){
	if(!lista){ //Caso in cui la listia sia vuota
		lista= new Nodo;
		lista->etichetta=etichettaS;
		lista->sinistro=lista->destro=nullptr;
	}else{
		aggiungiNodo(etichettaS, lista->destra);
	}
}

![[inserimento di un nodo in fondo a una lista di fratelli.png]]

**Complessità: $T(n) \in O(n)$
- **Inserimento di un nodo come figlio di un nodo padre**
**Codice:**
int insertFIgio ( Tipo figlio, Tipo padre, Nodo* albero){
	Nodo* ausiliario= search(padre, albero); (per osservare l'implementazione di questa funzione , si trova in [[Funzioni sugli alberi binari]])
	if(!ausiliario) return 0; //Non è stato possibili aggiungere il nuovo nodo per assenza del nodo padre
	insertNodo(figlio, ausiliario->sinistro); ( per vedere l'implementazione di questa funzione, si trova in [[Funzioni sugli alberi binari]])
	return 1;
}