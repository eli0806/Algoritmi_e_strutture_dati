La complessità di un programma iterativo dipende dai costrutti che lo compongono : 
- La dichiarazione **di una costante** o di una **variabile** valgono **sempre** O(1)
- Una qualsiasi **operazione** che avviene **tra due espressioni** vale **la somma del costo delle due espressioni**
- Una **variabile** inizializzata con **un espressione** vale **il costo dell'espressione**
- **L'operatore di salto che resistuisce un espressione** vale il **costo dell'espressione**
- **L'operatore di controllo if con un rispettivo corpo** vale **la somma del costo dell'espressione di valutazione e quello del corpo**. Se è presente anche la clausola else , la somma del costo dell'espressione da valutare, il corpo dell'if **e il corpo dell'else**.
- il ciclo **for** vale **la somma del costo dell'espressione di inizializzazione di controllo del ciclo e il costo (moltiplicato per il numero di iterazioni) del corpo sommato al costo dell'espressione di controllo e al costo step del ciclo.**
![[complessita iterativi for.png]]
- Il ciclo **while** vale **la somma del costo dell'espressione con (moltiplicato per il numero di interazioni) il costo del corpo del ciclo e il costo dell'espresssione di controllo.
- La **concatenazione** di più espressioni vale **la somma del costo delle singole espressione**.![[complessitaIterativi While.png]]
