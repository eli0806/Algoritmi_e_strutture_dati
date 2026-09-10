Partendo dal presupposto che una **componente connessa** equivale a un **sottografo connesso**, essa si definisce **massimale** nel momento in cui nessun suo nodo è connesso a un'altra componente.

Attraverso queste componenti connesse, qualora siano acicliche, è possibile comporre un **albero di copertura**. In particolare, il **minimo albero di copertura** è un albero di copertura in cui la somma dei pesi degli archi risulta minima.

**L'algoritmo di Kruskal: come trovare l'albero minimo di copertura**
1) vengono ordinati **secondo l'ordine crescente** , gli archi del grafo .
2) si scorre l'elenco degli archi e :
	Se l'arco si commette a due componenti **non connesse** ;
	si sceglie a e si unificano le componenti.