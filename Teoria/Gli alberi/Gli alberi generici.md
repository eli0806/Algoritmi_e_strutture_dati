Gli alberi generici sono una **struttura gerarchica** che , a differenza degli alberi binari **non presenta limitazioni nel nunero di figli** collegati ad un nodo padre.
![[Alberi generici.png]]

Anche qui **un generico nodo** è un albero , e un nodo seguito da una **seguenza di alberi** e a sua volta **un albero.**

**Differenza tra [[Gli alberi binari]] e gli alberi generici:**

Mentre in un **albero binario** la posizione del nodo figlio è vincolante ( ossia **sottoalbero destro** $\neq$ **sotto albero sinistro**) negli alberi generici ci ha uno o più **sottoalberi generici** legati solo  al nodo padre.

**Le visite negli alberi generici:**

- **PreOrder:** 
	1) Si esamina la radice dell'albero ( o la radice fornita dalle ricorsioni)
	2) Si esamina il primo sottoalbero
	3) (Se si hanno n sottoalberi) si esaminano **tutti i sottoalberi** dal secondo fino all' n-esimo.
- **PostOrder:**
	1) Si esamina il primo sottoalbero 
	2) (Se si hanno n sottoalberi) si esaminano **tutti i sottoalberi** dal secondo fino all' n-esimo
	3) Si esamina la radice

**Come si memorizza un albero generico?**
- **Memorizzazione a liste multiple:** 
![[memorizzazione a liste multiple.png]]Quando si decide di memorizzare un albero generico con questo metodo, ogni nodo ha un numero di sottoalberi possibili limitatio ( numero k).
Ad ogni nodo viene associata la propria etichetta  e una lista dinamica di puntatori ( che rappresentano i suoi **nodi figli**)
**Perchè scegliere questa tecnica?**
 Ottimizza l'uso della memoria $\implies$ flessibilità elevata nei casi di modifica dei nodi (inserimento o eliminazione)

- **Memorizzazione figlio-fratello:** 

  Quando si decide di memorizzare un albero generico con questo metodo, la struttura dati viene rappresentata come un albero bianrio **ma** con accezioni diverse:
  Il figlio **sinistro** rappresenta  **il primo figlio del nodo** mentre quello destro rappresenta **il fratello** di quello adiacente 

**Perché scegliere questa tecnica?**

Dimensione dei nodi fissa e omogenea $\implies$ eliminazione dell'overhead di gestione delle liste dinamiche e possibilità di applicare direttamente gli algoritmi tipici degli alberi binari.

**Equivalenza tra le visite degli alberi generici e degli alberi generici che usano la memorizzazione figlio-fratello** 

La visita **preOrder** dell'albero figlio-fratello  è come la visita **preOrder** dell'albero generico qualsiasi.

La visita **inorder** dell'albero figlio-fratello è come la visist **postOrder** dell'albero generico.

**Parlando di complessità:**
- Tutte le visite hanno complessità $T(n)\in O(n)$
- La ricerca ha complessità $T(n)\in O(n)$
- L'inserimento ha complessità $T(n)\in O(n)$
- La cancellazione ha complessità $T(n)\in O(n)$
