Gli **algoritmi greedy** sono algoritmi in cui la soluzione si ottiene mediante una **sequenza di scelte** $\implies$ ad ogni passo si sceglie la **strada che sembra migliore.**

Ogni scelta deve essere **coerente con l'obiettivo globale**, ossia deve permettere di completare la soluzione **mantenendo aperta la strada verso il risultato migliore.**

Al contrario della strategia bottom-up vista in [[Programmazione dinamica]], gli algoritmi greedy usano la strategia **top-down**.
La strategia top-down consiste  nella risoluzione del problema **partendo dalla radice** di esso per poi **discernere nei dettagli**. 

==Nota:== Non è certo **trovare la soluzione ottima** $\implies$ **soluzione approssimata**.

Un esempio di essi è **l'algoritmo di Huffman**: 

Questo algoritmo permette la **minimizzazione dello spazio occupato da una codifica, assegnando codici di lunghezza variabile ai simboli di un alfabeto.** 

**Come?**

Attraverso l'uso dei **codici prefissi**, che **possono essere rappresentati come alberi binari**, con **tante foglie quanti sono i caratteri dell'alfabeto**(per la codifica) e la ricerca di un cammino dalla radice alla foglia per ogni carattere(per la decodifica).

Più nello specifico esso **gestisce una foresta di alberi**:

1) n alberi di **un solo nodo, con le frequenze dei caratteri**

passo) **fusione alberi con radice minore** $\implies$ **nuova radice=somma delle due radici**

alberi $\to$ **minheap** 

**Codice:**

struct Nodo{
	char simbolo; 
	int frequenza;
	Nodo* destro;
	Nodo* sinistro;
};

Nodo* Huffman (Heap H, int n){
	for(int i=0;i<n-1;i++){
		Nodo* t = new Nodo();
		t->sinistro=H.extract();
		t->destro=H.extract();
		t->frequenza=t->sinistro->frequenza+t->destro->frequenza
		H.insert(t);
	}
	return H.extract();
}
**Complessità:** O(nlogn) $\to$ poichè il ciclo ha  n iterazioni che si compongono di due estrazioni e un  inserimento.