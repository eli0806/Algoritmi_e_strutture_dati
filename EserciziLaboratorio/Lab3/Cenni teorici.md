**Le stringhe:**
Le strighe sono insiemi di caratteri ( a formare parole o frasi).
Per usare **il tipo stringa** e le funzioni specifiche a lui annesse **è necessario importare la libreria $<string>$ .**

Le stringhe **possono essere concatenate** attraverso **l'uso dell'operatore +*.

==Nota:== L'ordine di concatenazione è quello in cui "addizioniamo" le stringhe, ossia la prima parola che si decide di concatenare sarà la prima della parola concatenata.

**Le funzioni della libreria $<string>$:**

- nomeStringa.**find(** Insieme di caratteri): E' una funzione che permette di trovare un insieme di caratteri/una parola all'interno di una stringa di dimensioni maggiori. In caso non venisse trovata viene restituito **npos** che indica che la stringa è finita.
- nomeStringa.**compare**(nomeStringa2): E' una funzione che permette di confrontare due parole secondo l'ordine alfabetico.  Essa resituisce 0 se le due parole sono uguali, un valore negativo se viene prima la prima parola (o è più corta), positivo se viene prima la seconda parola (o la prima parola è più lunga della seconda).

**Le liste:**
Le liste sono **strutture dati** composte da **elementi** che le compongono e **puntatori**. Esse non hanno un limite superiore e sono **dinamiche**.
Un elemento di una lista in c++ si definisce così:

struct Elem{
	int valore;
	Elem* next;
};

Su di esse si svolgono le seguenti operazioni : 
- **Lettura:** Consiste nella creazione di una lista a partire da input forniti dall'utente o dal programmatore 
==Nota:== In questo caso la lettura delgi input e creazionedella lista avviene attraverso un inserimento in testa
**Codice:**

Elem* leggiInput( Elem* testa){
	int value,len;
	cin>>len;
	Elem* testa=nullptr, $*$ nuovo=nullptr;
	for(int i=0;i<len;i++){
		cin>>value;
		nuovo=new Elem;
		nuovo->valore=value;
		nuovo->next=testa;
		testa=nuovo;
	}
	return testa;
}

- **Stampa:** 
**Codice:**

void StampaLista( Elem* testa){
	Elem* p=testa; //Elem+ p è un puntatore ausiliario che mi permette di scorrere la lista, elemento per elemento 
	while(p!=nullptr){
		cout$<<$p->valore$<<$endl;
		p=p->next;
	}
	cout<<endl;
}

- **Scorrimento di una lista:** Consiste nell'uso di un puntatore ausiliario, che viene inizializzato all'elemento di testa e spostato attraverso il puntatore next fino al valore nullptr (il termine della lista.) $\to$ Il codice dello scorrimento è affine a quello della stampa con l'esclusione dell'operazione " cout$<<$p->valore$<<$endl;".
- **Estrazione:** Consiste nella stampa ed eliminazione di un nodo e ricongiungimento dei nodi collegati ad esso. (Nel caso del codice sotto riportato si fa riferimento alla cancellazione di un nodo dopo previa ricerca)
**Codice:**
void EstrazioneNodo( Elem*& testa,int x){ //Dove x è il valore del nodo da ricercare
	Elem* p=testa;
	Elem* q=nullptr;
	while(p!=nullptr && p->valore !=x){ //Uso questo ciclo per scorrere la lista finchè non termina p finchè non viene trovato il valore
		q=p;
		p=p->next;
	}
	if(p == nullptr) return -1; //Il codice -1 indica che l'elemento non è stato trovato
	int rit=p->valore; //Salvo il dato relativo all'elemento da cancellare
	if(q == nullptr){
		testa=p->next; //Caso in cui il nodo da eliminare sia in testa
	}else{
		q->next=p->next;
	}
		delete p;
		return rit;
	}
	
- **Inserimento in coda:** Consiste nello scorrimento di tutta la lista e il successivo collegamento del nuovo nodo all'elemento finale della lista 
void insCoda(Elem*& testa, int val){
	Elem* p=testa;
	Elem* q= nullptr;
	while(p!=nullptr){
		q=p;
		p=p->next;
	}
	Elem* n=new Elem;
	n->valore=val;
	n->next=nullptr;
	if(q == nullptr){
		testa=n;
	}else{
		q->next=n;
	}
}

==Nota:== Queste tre ultime operazioni combinate permettono di **ricercare un elemento e spostarlo in coda**

**Valgrind:**
Valgrind è un **software per il debug** che si occupa di "scovare" errori relativi alla memoria (detti **Memory leak**),  casi di **segmentation fault** (ossia accesso a celle di memoria inaccessibili ) e casi di **variabili non inizializzate.** Nello specifico **controlla e conta** gli accessi alle **celle di memoria**.

Per usufruirne mentre si definisce da terminale il comando per la compilazione, è necessario inserire -g prima di realizzare l'eseguibile ossia:

**g++ -g -o eseguibile eseguibile.cpp**

Dopo aver creato l'eseguibile è necessario soltanto inserire "valgrind" prima di eseguire l'eseguibile stesso, ossia:

**valgrind ./eseguibile**

