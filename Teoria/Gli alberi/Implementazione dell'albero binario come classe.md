E' frequente la definizione degli alberi binari **come classe** nei linguaggi di programmazione per garantire un maggiore incapsulamento (utile per il controllo dell'accesso ai dati e alle funzioni) e per migliore gestione della memoria . 

**Implementazione:**  (Class.h)
template $<class~Tipo>$
class alberoBin{
 private:
	struct Nodo{
		Tipo etichetta;
		Nodo $*sinistro$;
		Nodo $*destro$;
	};
	Nodo $*radice$ ;
	Nodo $*search$ (Tipo, Nodo*);
	void preOrder(Nodo*);
	void inOrder(Nodo* );
	void postOrder(Nodo*&);
	void delAlbero(Nodo*&);
	int insertNodo( Nodo*&, Tipo, Tipo , char);
public:
	alberoBin(){ //Costruttore della classe albero  binario
		radice=NULLPTR;
	};
	~alberoBin(){
		delAlbero(radice); 
	};
	int cercaEtichetta(Tipo x){
	return (int) search (x, radice);};
	void pre(){preOrder(radice);};
	void post(){postOrder(radice);};
	void in(){inOrder(radice);}; 
	int insert(Tipo figlio, Tipo padre, char c){
		insertNodo(radice, figlio,padre,c);
	};
};