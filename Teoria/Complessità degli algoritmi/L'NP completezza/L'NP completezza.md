I problemi possono essere classificati secondo le difficoltà in : 
- **Problemi di classe P:** Sono problemi **decisionali** che una macchina risolve **velocemente** ( in tempo **polinomiale**)
- **Problemi di classe NP:** Sono problemi **non deterministici** di cui è facile verificare la **correttezza della soluzione** (attraverso un **algoritmo certificato**)ma non alla soluzione. $\to$ Il nome signifca proprio Nondeterministico Polinomiale
- **Problemi NP_completi:** Sono problemi NP considerati "difficili" , ogni problema NP può esser riconesso a loro tramite **algoritmi polinomiali****

P $\subseteq$ NP
**Esempio di problemi di varie classi:**
- **Problema dello zaino:** Consiste nel determinare il numero di oggetti in modo che il peso totale sia minore o uguale ad un limite e il valore sia il maggiore possibile , quando si riempie uno zaino. COnsiderando che ogni oggetto ha un peso e un valore.
- **Il problema del commesso viaggiatore:** Consiste nella ricerca del percorso di minore lunghezza che un commesso viaggiatore deve seguire per visitare ogni città **una sola volta** per poi tornare a quella di partenza.
- **I cicli Hamiltoniani:** Per ciclo Hamoltoniano si definisce un **ciclo che tocca tutti i nodi una sola volta** $\to$ Deriva dalla definizione di **cammino Hamiltoniano** (toccare i nodi una e una sola volta in un determinato cammino)  $\to$ Si può verificare con complessità O(n)
==Nota:== Esso si applica **ai multi-grafi**
- **Il problema del ciclo Euleriano:** Consiste nella ricerca di un  **cammino chiuso** che percorre **tuttigli archi una sola volta.**  $\implies$ Si definisce **grafo Euleriano** un qualsoaso grafo che **possieda un ciclo Euleriano.** $\to$ Ne deriva il problema dei **ponti di Konisberg**
==Nota:== Anch'esso si applica **ai multi-grafi**
Per la risoluzione di quest'ultimo ci si rifà al teorema di Eulero che afferma che :
``Un multigrafo non orientato contiene un ciclo euleriano se e solo se gli archi che partono da ogni nodo sono in numero pari``
$\implies$ basta verificare questa proprietà $\to$ Il testo  ha complessità polinomiale 
- **Il problema della soddisfattibilità di una forma logica**: Consiste nel cercare una combinaione di valori booleani che rendono una formula F di n variabili vera. $\to$ si può verificare in O(n) 

Se cercassimo di risolvere tutti questi problemi attraverso la prova di tutte le possibile combinazioni ... avremmo certamente una **complessità esponenziale**. 

Esploriamo meglio ora **il teorema della NP-completezza:**

Esso si applica a **problemi decisionali** o a problemi di ricerca/ottimizzazione ricondotti a **problemi decisionali** $\to$ Ma se un probela decisionale è difficile $\implies$ il problema non decisionale è difficile 

Quelli visti in precedenza sono **problemi decisionali !**

**Il concetto di riducibilità:** 
La **riducibilità** è **un metodo per converitre l'istanza di un problema** in un **istanza di un problema diverso** che permetta di trovare la soluzione al primo problema.

Nello specifico P1 si riduce **intempo polinomiale** a p2 e ci permette di ottenere una **soluzione in tempo polinomiale da p2.**

$P1 \leq P2$ 

**Il teorema di Cook-Levin:**
IL teorema di Cook-Levin riconduce ogni problema al problema della soddisfattibilità della formula logica ... ossia : 
$$ \forall~R \in NP~:R\subseteq SAT$$
$\implies$ SAT è il problema NP **più complesso in assoluto**.

Se $R \in NP~e~ SAT \leq R$  $\implies$ Si tratta di un problema NP-completo

Se si trovasse un algoritmo polinomiale per SAT o per qualsiasi
altro problema NP-completo, allora tutti i problemi in NP
sarebbero risolubili in tempo polinomiale e quindi P sarebbe
uguale ad NP

Insomma... tutti i problemi di natura NP non sono risolvibili da un algoritmo!