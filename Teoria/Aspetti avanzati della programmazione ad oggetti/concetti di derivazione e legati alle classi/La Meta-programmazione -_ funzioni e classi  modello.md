Per **Meta-Programmazione** si intende la possibilità di **riapplicare una stessa porzione di codice** a **più tipi diversi**. 
Grazie alla Meta-Programmazione è possibil e**rendere universali gli algoritmi** e **le strutture dati** rendendole indipendenti dal tipo dei dati da contenere.

**Come possiamo realizzarla?**

Attraverso le **funzioni modello:**
	Le funzioni modello sono funzioni che presentano **la stessa definizione** MA applicata **a tipi di dati diversi**.

Esse possono essre realizzate attraverso il costrutto **template** che si definisce così:
		template < class tipo> ; //Dove "tipo" sarà il tipo di dato che verrà inserito parametricamente nel main 
		
Per la definizione della funzione modello è sufficiente scrivere:
	tipo nomeFunzione(tipo dato1. tipo dato2){
		...corpo della funzione;
	}
==Nota:== Non è possibile, nella dichiarazione e definizione di un tempalate separare la funzione modello dalle **proprie chiamate.**

==Nota:== I tipi , durante la chiamata delle funzioni nel main, devono **sempre essere deducibili dalla chiamata.** 

**In che senso?**
Dalla definizione (d'esempio) fatta prima di una funzione modello , si mostra necessario **che i tipi dei due parametri devono OBBLIGATORIAMENTE essere lo stesso** $\to$ Non possiamo mettere un int e poi un double 

Insomma i **tipi inseriti** devono essere **coerenti con la chiamata di funzione.**

==Nota:== Possiamo avere anche **funzioni modello con più parametri** e per definirle è necessario inserire gli altri parametri all'interno della definizione del costrutto template. (VALE ANCORA LA COERENZA DEI TIPI)

**Argomenti impliciti o espliciti:**
Se abbiamo **argomenti espliciti** essi sono indicati nell'ordine del template. 

Se ne abbiamo **impliciti** dobbiamo fare attenzione a quali "**omettiamo**" perchè ad esempio , se avessimo uan funzione con tipo di ritorno "tipo" e come parametri ( tipo2 e tipo3), talora definissimo solo i tipi dei prametri ( magari con un assegnamento (tipo implicito)) , non avremmo il tipo (tipo) restituito e il cmpilatore ci segnalerebbe l'errore.

E' inoltre possibile avere parametri rappresentanti **espressioni costanti** (ad esempio se dovessimo definire lunghezze di array dovremmo obbligatoriamente inseritìre un dato di tipo intero e non di altri tipi ). 

==Nota:== Nella definizione di una funzione modello possiamo avere sia parametri tipo che non tipo .


**E se dovessimo operare con variabili statiche?**

Se dovessimo operare con variabili statiche **esse sarebbero differenti per ogni istanza della funzione** !

E' possibile definire **classi modello**.
Nella definizione di esse però è necessario che **tutti i parametri siano epliciti.**