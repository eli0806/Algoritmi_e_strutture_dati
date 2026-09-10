Gli alberi binari di ricerca sono alberi per cui, **per ogni nodo**, **tutti i nodi del sottoalbero sinistro** hanno valore **minore** di quello dell'etichetta del nodo di riferimento mentre, **quelli del sottoalbero destro invece** hanno valore **maggiore**.

Per essere definito tale un **albero binario di ricerca** deve presentare le due seguenti proprietà:
- Non può avere **due nodi con la stessa etichetta**
- Se adoperiamo **la visista inOrder** le etichette **saranno elencate in ordine crescente**

**Definizione di albero degenere:** Un albero degenere è un albero binario in cui ogni nodo **interno** possiede **un solo nodo figlio**.
L'albero degenere **modifica la complessità dell'albero binario** che nel caso degli alberi bilanciati è $T(n) \in O(log~n)$ , mentre nel caso degenere (che può considerarsi equivalente ad una lista concatenata) diventa $T(n) \in O(n)$

![[albero degenere.png]]