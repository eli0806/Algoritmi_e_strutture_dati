**complessità:** Associa **dimensione** e **costi** di un problema

Misura l'efficienza (vedere [[Algoritmi (generale)]]) 

**! Non dipende nè dal computer nè dal linguaggio usato** $\to$ comportamento asintotico della funzione complessità

3 casi:
- **peggiore**: E' il caso in cui le dimensioni dell'istanza e i dati inseriti sono totalmente sfavorevoli
- **migliore:** E' il caso in cui le dimensionindell'istanza e i dati inseriti sono totalmente favorevoli
- **medio**: E' il cas ìo in cui rientrano le generiche esecuzioni




**notazione O grande**: Pone un limite superiore alla complessità (ossia: il mio algoritmo non può fare peggio di così) $\to$ Una funzione $f(n)$ è $O(g(n))$ quando il suo ordine di grandezza è **inferiore o uguale** a quello di $g(n)$ a partire da un certo $n_0$ in poi.

  ![[O grande.png]]

possiamo usufruire di tre regole:
- **REGOLA DEI FATTORI COSTANTI:** O(f(n))=O(kf(n))
- **REGOLA DELLA SOMMA:** se f(n) $\in$ O(g(n)) $\implies$ f(n) + g(n) $\in$ o(g(n))
- **REGOLA DEL PRODOTTO:** se f(n) $\in$ O(f1(n)) $\land$ g(n) $\in$ O(g1(n)) $\implies$ f(n)g(n) $\in$ O(f1(n)g1(n))
- se f(n) $\in$ (O(g(n))) $\land$ g(n) $\in$ O(h(n)) $\implies$ f(n) $\in$ O(h(n))
- costante $\to$ È sempre O(1)
- m<=P $\implies~n^m \in O(n^p)$ 
- polinomio grado m $\implies$ O($n^m$)

Esistono inoltre delle **classi di complessità:**

O(1) $\to$ costante
O($log~n$) $\to$ logaritmica ( $log_{a}n=log_{b}nlog_{a}b$)
O(n) $\to$lineare
O($n^2$) $\to$ quadratica
O($n^3$)$\to$cubica 
O($n^p$) $\to$ polinomiale
O($2^n$)  e O($n^n$)$\to$ esponenziale

![[complessità O grande classi.png]]

**Le funzioni polinomiali hanno SEMPRE complessità inferiore alle funzioni esponenziali** 
Per rappresentare la complessita di una funzione in relazione ad un altra Possiamo usare le notazioni:
- è
- $\in$ 
-  = -> Ma è ambigua e sconsigliata 


**Notazione $\Omega$  grande:** Pone un limite inferiore alla complessità (ossia: il mio algoritmo non può fare meglio di così) $\to$ Una funzione $f(n)$ è $\Omega$ quando il suo ordine di grandezza è **superiore o uguale** a quello di $g(n)$ a partire da un certo $n_0$ in poi.
![[omegaGrande.png]]

**Notazione $\Theta$  grande:** Una funzione $f(n)$ è $\Theta$ quando il suo ordine di grandezza è **uguale** a quello di g($n$)
![[tetagrande.png]]

**Temporale:** è la cardinalità(il numero) di operazioni che l'algoritmo deve eseguire al fine di trovare la soluzione $\to$ **Dipende dall'istanza e dalla sua dimensione**

