**Esercizio 2:**
Scrivere una funzione che dato un albero generico, somma 1 ad ogni sua etichetta.

**Soluzione:**
void somma1 (Node* tree){
	if(!tree) return; //Caso base in cui l'albero sia vuoto
	tree->etichetta++;
	somma1(tree->left);
	somma1(tree->right);
}

**Esercizio 3 :**
Scrivere una funzione che somma ad ogni nodo di un albero binario il numero dei suoi discendenti.

**Soluzione:**
int somma(Node* tree){
	if(!tree) return 0; //Caso base in cui l'albero sia vuoto
	int sx=somma(tree->left); //Nella variabile sx viene salvato il conteggio dei nodi relativo al sottoalbero sinistro
	int dx=somma(tree->right); // Nella variabile dx viene salvato il conteggio dei nodi relativo al sottoalbero destro
	return 1+sx+dx; //Il risultato di questo calcolo restituisce  la somma di un nodo con i suoi discendenti 
}

**Esercizio 4:**
Per ogni nodo x di un albero binario sia deinita sum(x) come la somma delle etichette dei nodi figli di x.
Scrivere una funzione che , considerando tutti i nodi x, stampi il più alto valore di sum(x)

**Soluzione:**
int calcola(Node* tree, int &max){
	if(!tree) return 0;
	int risSx=calcola(tree->left,max); //Attraverso questa chiamata ricorsiva viene effettuata la restituzione del figlio sinistro
	int risDx=calcola(tree->right, max //Attraverso questa chiamata ricorsiva viene effettuata la resitutuzione del figlio destro
	int sum= risSx+risDx; //Sommo il riusultato dei due sotto alberi
	if(sum>max) max=sum; //Se il risultato della somma dei due sottoalberi è maggiore del massimo, esso viene sostituito
	return tree->etichetta; //Restituisce l'etichetta del nodo corrente affinché il genitore possa usarla nel suo calcolo
}

**Esercizio 5:**
Si consideri un ABR . Dato un intero K, stampare in ordine crescente, tutte le etichette dei nodi che si trovano ad una distanza dalla radice pari a k .

**Soluzione:**
void calcola(Node* tree, int k, int dist){
	if(!tree) return ; //Caso base in cui l'albero sia vuoto
	calcola(tree->left,n, d+1); //Spostamento  verso il figlio sinistro del nodo
	if(d == k){ //Se la distanza d è uguale al valore fornito k
		cout$<<$tree->etichetta<<endl; //Stampo le etichette dei noti con distanza k dalla radice
	}
	calcola(tree->right,k,d+1); //Spostamento verso il figlio destro del nodo
	return;
}

