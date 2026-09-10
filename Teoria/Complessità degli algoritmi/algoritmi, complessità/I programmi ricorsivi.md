**L'idea** dietro ai **programmi ricorsivi** consiste in una funzione che si "autochiama", ogni volta avendo come parametro **un intervallo più piccolo**. $\to$ E' una strategia mirata a raggiungere **il minimo conosciuto** . 

**Problemi noti con risoluzione ricorsiva:**

- **Calcolo del fattoriale n!**
		**Risoluzione iterativa:**
			int fattoriale(int n){
				if($n==0$){
					return 1;
				}
			int a=i;
			for(int i=1;i<=n;i++){
				$a=a*i$;
			}
			return a;
			}
		**Risoluzione ricorsiva:**
			int fattoriale(int n){
				if($x==0$){
					return 1;
				}else{
					return $x*fattoriale(x-1)$
				}
			}

- **Calcolo della moltiplicazione tra due numeri:**
 int moltiplicazione(int x, int y){
	 if($x==0$){
		 return 0;
	 }
	 return y + moltiplicazione(x-1,y)
 }
- **Determinazione della parità di un numero**
	int pari (int x){
		if($x==0$) return 1;
		if($x==1$) return 0;
		return pari(x-2);
	}
- **Applicazione dell'algoritmo di Euclide :**
	int MCD(int x, int y){
		if($x==y$ ) return x;
		if(x<y) return MCD(x,y-x);
		if(x>y) return MCD(x-y,y);
	}

Per realizzare un programma iterativo conviene seguire 3 semplici regole :
1) E' necessario **individuare i casi base** 

==Chiarimento:==( per casi base si itendono i casi nei quali non mi è più necessaria la ricorsione (ad esempio quando nel fattoriale ottengo x=0))

2) E' necessario sempre **ridurre l'insieme dei dati** durante le varie ricorsioni 
3) E' assolutamente necessario che **ogni sequenza di ricorsioni termini in uno dei casi base**. $\to$ Altrimenti si ricade in casi **non immediati** e **imprevisti**

[[Programmi ricorsivi sulle liste]]

[[Il principio di induzione]] 

[[Complessità dei programmi ricorsivi]] 

