Il **metodo hash** è un **metodo di ricerca non basato sui confronti** applicabile agli array.
Esso si basa su una funzione matematica che **prendendo come input** un valore intero (ad esempio x (con $0 \leq x \leq n$)) restiuisce un valore intero (h(x)) che identifica il valore  . 
Ossia:

h(x): chiave $\to$ indice dell'array()

dove n indica il numero massimo di elementi che possiamo inserire mentre k la dimensione dell'array che conterrà i nuemri inseriti .


**Cosa può essere realizzato con il metodo hashing?**
Con il metodo hashing possiamo realizzare **dizionari** ossia tabelle del genere : 
$$
\begin{array}{|c|c|}
\hline
\text{chiave} & \text{info}\\
\hline
\text{} & \text{} \\
\text{} & \text{} \\
\hline
\end{array}
$$

dove con h(chiave) è possibile ottere l'informazione
**Inserimento:**
**Codice:**
int hashInsert(int* arr, int k, int x){
	int i=h(x);
	int b=0;
	for(int j=0; !b & j<k;j++){
		int pos=(i+j)%k;
		if(arr$[pos]==$-1){
			arr$[pos]$=x;
			b=1;
		}
	}
	return b;
}

**... e se dovessero esserci cancellazioni?**

int hashInsert(int* arr, int k, int x){
	int i=h(x);
	int b=0;
	for(int j=0; !b && j<k; j++){
		int pos=(i+j)%k;
		if(arr$[pos]==$ -1) || (arr$[pos]==$ -2)){ // Per -2 si intende una posizione vuota a causa di una cancellazione
			arr$[pos]$=x;
			b=1
		}
	}
	return b;
}

==Nota:== La variabile b è una flag che indica se l'inserimento è andato a buon fine (b=1 o no (b=0))

==Nota:==  h(x) identifica x ... ma **NON UNIVOCAMENTE** $\to$ collisioni 

Una metodologia per l'hashing è quella dell'**accesso diretto**:

**Affinchè l'hashing funzioni i  questo caso  è necessario che n $\leq$ k**!

**Codice:**
	 bool hashSerarch( Tipo* Arr, int n, Tipo x){
		int i=h(x); $\to$ Indirizzo hash di x 
		if(a$[i]==$ x) return true;
		else return false;
}

**MA:** un k molto grande occupa tantissima memoria 

L'accesso diretto però **causa collisioni** nel caso in cui **due elementi condividano lo stesso indirizzo hash**. 

Per ovviare al problema :
- uso della **funzione hash modulare:** attraverso questo tipo di funzione , che all'accesso diretto appone il modulo (%) si ha una generazione **iniettiva** degli indice degli array $\to$ h(x)=x%k 
- uso della **legge di scansione lineare:** al fallimento della ricerca di un elemento al suo rispettivo indice, si scorrono le posizioni successive fino a trovare l'elemento cercato o una posizione vuota (indicata con il valore -1). $\to$ Non è possibile la cancellazione dei dati.
**Codice:**

bool hashLinearSearch(int* Arr, int k, int x){
	int i=h(x);
	for(int j=0;j<k;j++){
		int pos=(i+j)%k;
		if(Arr$[pos]==$-1) return false;
		if(Arr$[pos]==$-x) return true;
	}
	return false;
}

Si creano comunque **agglomerati** , ossia gruppi di elementi adiacenti con indirizzi  hash diversi da h(x) $\to$ Aumenta **il tempo di ricerca**

Oltre alla scanzione lineare ( h(x) + const* j) mod k), esiste la **scanzione quadratica** (h(x) + const*$j^2$) mod k) dove in entrambi i casi il moltiplicatore const permette di controllare la scansione evitando che rimangano spazi vuoti in un array non pieno. 
Ma nel  secondo è necessario porre vincoli più precisi.
Con il secondo tipo di scansione la ricerca è più veloce. $\to$ Minore presenza di agglomerati. 

**Come calcolare il tempo medio di ricerca per l'indirizzamento aperto (scanerizzazione lineare o quadratica) ?**

Per prima cosa è necessario essere a conoscenza del **fattore di carico**.
Il **fattore di carico** è un rapporto tra **il numero di elementi per ogni posizione** ossia :
$$\alpha=n/k$$
Esso ha la particolarità di avere un valore sempre **minore o uguale a 1.**
Hanno inoltre importanza **la legge di scansione** e **l'uniformità della funzione hash** (ossia quanto equamente vengono generati gli indici).

**Calcolo con scansione lineare:**

$$<= 1/(1-\alpha)$$
L'indirizzamento aperto però **non è la soluzione più flessibile** poichè è necessario riordinare l'array a seguito di inserimenti e cancellazioni che ne ritardano il tempo di ricerca.

Allora viene in aiuto il **metodo di concatenazione**: 

Il metodo della concatenazione associa ad ogni chiave h(x) una **lista concatenata** di valori $\to$ Tutti gli elementi che collidono **faranno parte di questa lista**. $\to$ **Questa soluzione evita completamente gli agglomerati**

==Nota:== Se decidiamo di usare questo metodo è possibile avere **array con k<=n** e  il **fattore di carico** sarà sicuramente **>=1**

**Complessità:** $O(\alpha)$
inserimento ? O(1)
cancellazione? o(n)


