La **derivazione** (chiamata anche ereditarietà) permette **il passaggio di un insieme di caratteristiche** da una classe **padre** ad una classe **derivata** , prevedendo anche la **possibilità di adattamento o estensione** di quest'ultima.

Le classi generate attraverso **derivazione** rappresentano una **gerarchia** basata sui livelli di **astrazione:**
- Se si parte dai livelli più bassi (ossia le classe derivate una o più volte) e si arriva alla classe padre , si tratta di **generalizzazione** 
- Se si parte dalla classe padre e si arriva ai livelli più bassi , si tratta di **specializzazione.**

**Come si definisce una classe derivata?**
Una classe derivata si definisce così:
	Class nomeClasseDer: public nomeClassePadre{ //==Nota:== Per public si intende che, della classe padre, si prende solo la parte pubblica ( ossia accessibile a tutte le porzioni di codice)
		... corpo della classe;
	}

Come anticipato prima , **è possibile estendere una classe derivata**, aggiungendo ad esempio **nuovi campi o nuove funzioni** , ciò può causare **problemi di compatibilità:**

- Non è possibile **assegnare una classe derivata** ad una classe **di livello superiore**.
- Non è possibile **assegnare ad una derivazione, una  derivazione di tipo diverso** 
Ma : 
- E' sempre possibile assegnare ad una classe di livello superiore una classe derivata $\to$ Avviene il casting implicito 

==Nota:== Quando avviene una conversione, i dati che una classe derivata ha in più **non vengono persi** MA se ne perde **l'accessibilità**. $\to$ L'accesso del cmapo specifico avviene **a tempo di compilazione** in base al puntatore.

vedere [[Le regole di visibilità]] per saperne di più.

**Come si costruisce un oggeto di classe derivata?** 

Un oggetto di classe derivata si costruisce **a partire dal costruttore della classe padre** , per poi attuare **quello della classe derivata**.
Talora **la classe padre avesse più costruttori** , ne viene chiamato uno nella **lista di inizializzazione** , altrimenti **viene chiamato automaticamente il costruttore di default.

Più nello specifico vengono costruiti:
1) gli oggetti membridela classe base
2) la classe base
3) gli ogfetti membri della classe derivata
4) la classe derivata

(e così via fino a raggiungere i livello di specializzazione desiderato)

**E invece il distruttore come agisce?**

Il distruttore **prima agisce sull'oggetto della classe derivato** poi sulla **classe padre**.