La **programmazione dinamica** è un metodo di risoluzione di problemi basato sulla **strategia bottom-up** ossia un approccio alla risoluzione che parte dai dettagli e raggiunge infine il fulcro del problema .

Essa può essere applica quando :
- Il problema ha **sottostruttura ottima:** ossia quando la soluzione ottima del problema contiene **anche quella dei sottoproblemi**.
- Il problema ha **sottoproblemi comuni:** ossia ppermette la risoluzione di uno **stesso sottoproblema** attraverso la ricorsione.

La complessità dei programmi di questo genere dipende **dal numero di sottoproblemi** che li compongono.

Un problema del genere è il **PLSC:**

Per PLSC si intende **la ricerca della Più Lunga Sottosequenza Comune** tra **due insiemi di caratteri**.

**Funzionamento:** 
1) Si prendono in considerazione **due insiemi di caratteri.**
2.a) Se i caratteri coincidono :
	L(i,j)=L(i-1, j-1)+1;
2.b) Altrimenti:
L(i,j)=max(L(i,j-1),L(i-1, j))

==Nota:==  I caratteri che compongono le PLSC **non devono per forza essere adiacenti** nell'una o nell'altra stringa.

Se la sequenza c è una PLSC fra a e b completi
c conterrà sicuramente una PLSC fra le due sotto-sequenze.

**Implementazione:**

const int m=7;
const int n=6;
//Definisco la lunghezza dei due insiemi di caratteri 
int L$[m+1][n+1]$; //Realizzo una matrice con entrambi gli insiemi di caratteri 
int quickLenght( char* a, char* b){
	for(int j=0;j<=n;j++){
		L$[0][j]$=0; //Inizializzo la prima riga a zero
	}
	for(int i=0;i<=m;i++){
		L$[i][0]$=0; //Inizializzo la prima colonna a zero
		for(j=1;j<=n;j++){
			if(a$[i]$!=b$[j]$){
				L$[i][j]$=max(L$[i][j-1]$, L$[i-1][j]$);
			}else{
				L$[i][j]$=L$[i-1][j-1]$+1;
			}
		}
	}
	return L$[m][n]$;
}

void print(int** L, char* a; char* b, int i=m,int j=n){
	if((i$==$ 0 || (j $==$ 0)){
		return;
	}
	if(a$[i]==b[j])${
		print(a,b,i-1,j-1);
		cout<<a$[i]$;
	}else if( L$[i][j]==L[i-1][j]$){
		print(a,b,i-1);
	}else{
		print(a,b,i,j-1)
	}
}
