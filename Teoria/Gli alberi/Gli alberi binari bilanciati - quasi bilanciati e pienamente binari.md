Un **albero binario bilanciato** è un albero binario i cui alberi **sinistro** e **destro** differiscono al massimo **di un livello**.
Ossia un albero dove **i nodi di tutti i livelli, tranne quelli dell'ultimo hanno due figli**
![[Albero bilanciato e non bilanciato.png]]
Esso (considerando il numero k di livelli) ha: 
-  $2^{k+1}-1$ **Nodi**
- $2^k$ **Foglie** 

Mentre un **albero quasi bilanciato** è un albero che fino al penultimo livello è un albero bilanciato. $\to$ Un albero **bilanciato** è a sua volta un albero **quasi bilanciato.**

Gli **alberi pienamente binari** aono alberi in cui **tutti i nodi ad esclusione delle foglie hanno due figli**. $\to$ Un albero **pienamente binario** ha tanti nodi  interni quante **sono le foglie** meno uno. 

**Quale complessità hanno le funzioni che vengono eseguite sugli alberi bilanciati ?**

La complessità delle funzioni sugli alberi bilanciati è di $T(k) \in O(2^k)$ 


