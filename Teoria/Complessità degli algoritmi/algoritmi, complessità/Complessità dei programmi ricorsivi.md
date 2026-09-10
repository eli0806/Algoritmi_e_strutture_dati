Quando andiamo a calcolare la complessità di un algoritmo ricorsivo dobbiamo tenere conto della **relazione di ricorrenza** . 

Per **relazione di ricorrenza** si intende una funzione che definisce se stessa definita su insiemi più piccoli. E' composta dal : 
- **Passo base :** T(0)=a
- **Passo generale:** T(n) = b + T(n-1) $\to$ Ossia il passo ricorsivo 

**relazioni di ricorrenza notevoli:**
- Il **metodo divide et impera** si basa sulla divisione di un problema in sotto problemi , i quali risultati vengono combinati al temrine dell'esecuzione. 
![[divide et impera moltiplicatori e costanti.png]]
![[metodo divide et impera a e b.png]]
![[metodo divide et impera costanti a,b e k.png]]
- La **complessità delle operazioni** dipende dal numero dicifre che congono il numero (addizzioni O(n) , moltiplicazioni O($n^2$))
- La **serie di FIbonacci**  e la **sezione aurea** (Complessità =O($2^n$))

