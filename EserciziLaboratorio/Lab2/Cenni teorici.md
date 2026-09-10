**Funzioni utili per la realizzazione dell'algoritmo di ordinamento merge sort ([[Gli algoritmi di ordinamento ( iterativi e ricorsivi)]])**

Come scritto in [[Gli algoritmi di ordinamento ( iterativi e ricorsivi)]] per realizzare l'algoritmo merge sort è necessario avere una funzione che partizioni l'array (**divide e conquer**) , che viene effettuaata attraverso chiamate ricorsive, ed un'altra che lo riunisca (**combina**) , che viene effettuata solo al termine dell'algoritmo.

**Combina:** 
**Codice:**

int combina(int* array, int start,int mid,  int end){
	int iSx=start; //è l'indice che mi permette di scorrere **la prima metà** dell'array
	int iDx=mid; //è l'indice che mi permette di scorrere **la seconda metà dell'array**
	int* temp= new int$[end-start+1]$; //Definisco un array ausiliario, che contenga la porzione d'array ordinato
	int index=0;
	while(1){
		if(array$[iSx]$<array$[iDx]$){ //Confronta gli elementi e inserisce il minore nell'array ausiliario $\to$ Caso in cui il valore minore è a sinistra
			temp$[index++]$ =array$[iSx++]$ ; //a seguito dell'inserimento del valore , vengono incrementati entrambi gli indici (incremento postumo)
			if(iSx$==$mid) break; //E' stato raggiunto il termine della prima parte dell'array
		}else{ //Caso in cui il valore minore è a destra
			temp$[index++]$=array$[iDx++]$;
			if(iDx$==$end+1) break; //E' stato raggiunto il termine della seconda parte dell'array
		}
	}
	//==Nota:== Non sempre l'array è ordinato svolgendo solo le precedenti operazioni
	while(iSx<mid){  //Copio all'interno dell'array ausiliario i valori della prima parte dell'array (già ordinati), finchè non raggiungo il termine della prima parte dell'array
		temp$[index++]$=array$[iSx++]$;
	}
	while(iDx<=end){ //Copio all'interno dell'array ausiliario i valori della seconda parte dell'array (già ordinati), finchè non raggiungo il termine della seconda parte dell'array
		temp$[index++]$=array$[iDx++]$;
	}
	for(int i=0;i<=end-start+1;++i){ //Copio all'interno dell'array originale , l'array ordinato
		arr$[i+start]$=temp$[i]$;
	}
	for(int i=0;i<=end-start+1;++i){
	cout<<arr$[i]$<<endl;
	}
}

**Divide et conquer:**
**Codice:**

void conquer(int* array, int start, int end){
	int mid;
	if(start<end){
		mid=(start+end)/2;
		conquer(array, start, mid);
		conquer(array,mid+1,end);
	}
}
Per ottenere il **merge sort** è necessario aggiungere al  **divide e conquer** la **funzione combine**!

**Complessità del merge sort:** $T(n) \in \Theta(n \log n) \to$ Perchè?
- La funzione **combina** ha complessità $O(n)$ per livello, poiché deve scorrere e ricopiare tutti gli elementi interessati per fonderli.
- L'operazione di **divisione** ricorsiva dimezza l'array ad ogni passaggio, da ciò si ha O(log n)
- Moltiplicando  la complessità di ogni livello $O(n)$ per il numero di livelli  $O(\log n)$, si ottiene la complessità totale $\Theta(n \log n)$.

==Nota:== L'algoritmo merge sort ha complessità $\Theta$ (nlog(n)) in ogni caso (peggiore,medio e migliore)!

**Le compiler flags:**

Le **compiler flags** sono **argomenti della linea di comando** che, passati al compilatore, **ne modificano il comportamento predefinito**. 

Quelle che a noi interessano sono le flag di **controllo della diagnostica** (anche detti warning):
- -W : Apposta al codice di compilazione permette di impostare il **tipo dei warning** che si vuole durante il debugging del proprio codice.
- -Wall: Apposto al codice di compilazione imposta **tutti i warning**.
==Nota:== Esistono anche -Wextra che rappresenta una versione più severa di -Wall e -Werror che trasforma i warning in errori bloccanti

**Gestione della lettura/scrittura di un codice attraverso il terminale:**
- **Lettura da tasteria:** attraverso cin e cout se si usa il namespace std, std::cin e std::cout altrimenti 
- **Redirezione da file:** 
	./eseguibile < file di input
**E se volessi vedere la differenza tra cosa il mio codice resitutisce e un file putput predefinito?**
Nessun problema è necessario solo, a seguito dell'istruzione precedente inserire "| diff - file di output"

Ossia:

./eseguibile<file di input | diff - file di output


**I vettori:** 

I vettori sono **strutture dati estendibili**.

Si definiscono così:

vector $<tipo~degli~elementi>$  nomeVettore;

E su di essi possiamo fare le seguenti operazioni:
- Il **push_back**: Per **push back** si intende l'inserimento in coda di un elemento.

**Codice:** 
nomeVettore.push_back(valore);

- **At:** Per **at** si intende l'accesso ad un elemento  preciso ( specificandone la posizione)
**Codice:** 
nomeVettore.at(posizione);

- **Begin:** Per **begin** si intende l'operazione che restituisce l'inzio di un vettore.
**Codice:** 
nomeVettore.begin();

- **End:** Per **end** si intende l'operazione che restituisce la fine di un vettore.
**Codice:** 
nomeVettore.end();

- **Size:** Per **size** si intende l'operazione che restituisce la dimensione un vettore.
**Codice:** 
nomeVettore.size();

**Caratteristiche generali dei vettori:**
I vettori vengono **allocati nella memoria** in maniera **dinamica** ossia che è possibile, durante l'esecuzione variarne la dimensione (senza la costrizione del limite di celle che troviamo negli array).

I singoli elementi vengono memorizzati in **celle contigue**:(talora fosse possibile, altrimenti trattate attraverso l'uso dei puntatori) questa struttura permette un **accesso random** con costo costante (grazie ai puntatori) e una gestione degli indici simile a quella dei classici array.

**Perchè è utile il random access?** Poichè ha complessità O(1)!


**Il sort STL:**
Il sort STL è un **algoritmo di ordinamento** già definito dalla libreria STL, esso ha complessità $\Theta~nlog(n)$. 
Come parametri sono necessari : 
- **L'inizio del vettore**
- **La fine del vettore**
(che sono iteratori)

==Nota benissimo:== **Per il funzionamento di tale algoritmo è necessario importare le librerie ==vector==**(libreria che mi permette l'uso dei vettori ) **e ==algorithm==**(Libreria  che fornisce funzioni già pronte per ordinare, cercare, trasformare e filtrare dati all'interno delle strutture dati

**Come visualizzare il tempo di esecuzione di un programma:**
Per visualizzare il tempo di esecuzione di un programma attrverso l'architettura linux "debian" è necessario **anteporre** la parola time all'esecuzione di un programma .

**Codice:**

time ./Eseguibile (opzionalmente <input.txt);

==Nota:== Quando si realizza un programma è sempre necessario osservarne il comportamento in tutti i diversi casi (es. il caso migliore di un algoritmo di ordinamento è quello in cui un array è già ordinato, mentre quello peggiore che sia ordinato in ordine inverso), per il caso medio si possono usare valorei generati con rand.

**Gli ordinamenti multivalore:**
Talvolta nei programmi potrebbero presentarsi casistiche in cui nel caso del parimerito di una singola condizione, sia necessario controllarne un'altra all'interno della stessa struttura dati (ad. esempio a parità  di numero, leggere i nomi in ordine alfabetico).

In questo caso è utile utilizzare l'STL sort aggiungendo un comparatore.
Ossia:

sort(inizio,fine, comparatore);

Il comparatore è **una funzione di confronto** (ossia che verifica solo se una condizione è **falsa** oppure **vera**) ed è necessario che sia il programmatore ad implementarla al fine di soddisfare la proprie esigenze.

**Ma se resituisce solo vero o falso... come può ordinare una struttura dati?**
Semplice! Associando alla casistica "vero" un valore (ad esempio che il nome del primo elemento venga alfabeticamente prima del secondo) e a "falso" il valore contrario ( ossia che il nome del secondo elemento venga alfabeticamente prima del primo).