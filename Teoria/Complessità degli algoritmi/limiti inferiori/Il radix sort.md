Il **radix Sort** è un algoritmo di ordinamento che elabora i numeri una cifra alla volta, dalla meno alla più significativa, distribuendo gli elementi in $k$ contenitori per ciascuna delle $d$ cifre e ricongiungendoli nell'array originale a ogni passaggio.

==Nota:== Può essere usato  con elementi di tipo **intero** oppure **per ordinare in ordine alfabetico sequenze di caratteri** e si deve **obbligatoriamente** conoscere **il numero di cifre che compongono nuemri da ordinare**. $\to$ Viene indicato con **d**

**Perchè viene usato?**

Il counting sort viene usato poichè **non basato sui confronti** 

**Aspetti negativi:**

E' necessaria memoria ausiliaria

**Quando conviene usarlo?**

Conviene usaro quando il valore di d **è molto minore** del valore di n

**Complessità:** O(d(n+k))