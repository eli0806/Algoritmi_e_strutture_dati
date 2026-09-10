L'algoritmo di Dijkstra viene applicato **solo ai grafi orientati che hanno peso positivo sugli archi**.
Esso consiste nella ricerca dei **cammini minimi** da un nodo di partenza **a tutti gli altri nodi**.

Si basa sulla strategia degli algoritmi greedy (vedere [[Gli algoritmi greedy]])

1) Si pongono **tutti i cammini minimi** a infinito.
2) Ad ogni passo vengono aggiornate le stime , con la sistemazione di un nuovo nodo ad ogni iterazione. $\to$ cammino minimo stabilizzato
3) TUTTI I NODI SONO STATI SISTEMATI!

Esso si compone nello specifico di due tabelle: 
- **dist**(A): è una tabella che contiene **la lunghezza di un cammino dal nodo iniziale al nodo A.
- **pred**(A): è una tabella che contiene il predecessore di A lungo il cammino analizzato

e nella divisione dei nodi in : 
- **Nodi già sistemati:** hanno valore dist e pred definitivi.
	- **Dist:** Contiene la **lunghezza del cammino minimo.**
	- **Pred:** Permette la ricostruzione del **cammino minimo**.
- **Q:** è l'insieme dei nodi da sistemare
	- **Dist:** Lunghezza del cammino fino a quel momento 
	- **Pred:** nodo precdente fino a quel momento 
	Essi verranno aggiornati quando sarà trovato un cammino **più breve**.

Il ciclo dell'algoritmo termina **quando Q contiene un solo nodo**.

**Pseudocodifica:**

```
per ogni nodo p diverso da p0 {
    dist[p]=infinito, pred[p]=vuoto;
}
dist[p0]=0;
while (Q contiene più di un nodo)
{
    estrai da Q il nodo p con minima dist[p];
    per ogni nodo q successore di p
    {
        lpq=lunghezza dell'arco (p,q);
        if (dist[p]+lpq < dist[q])
        {
            dist[q]=dist[p]+lpq;
            pred[q]=p;
            re-inserisci in Q il nodo q modificato;
        }
    }
}
```

Q rappresenta un mini-heap $\implies$ estrazione e inserimento **complessità** O(log n)

**Parlando di complessita:**

Numero iterazioni del ciclo while : n
Complessitá iterazione: O(log(n) + $\frac{m}{n}$ log n)
Complessità del ciclo: O(log n + m log n)