La linearizzazione consiste nel **generare una sequenza** contenente **le etichette dei nodi** dell'albero studiato.

Le linearizzazioni più comuni  prendono il nome di **visite** e sono:
- Le visite **preOrder**: 
	1) Si esamina la **radice**.
	2) si applica ricorsivamente la preOrder **sul sottoalbero sinistro**.
	3)  si applica ricorsivamente la preOrder **sul sottoalbero destro**.
	Ha complessità **O(n)**
- Le visite **postOrder**:
	1) Si applica ricorsivamente la postOrder sul **sottoalbero sinistro**.
	2) Si applica ricorsivamente la postOrder sul **sottoalbero destro**.
	3) Si esamina la **radice**.
- Le visite **inOrder** ( o visita **simmetrica**):
	1) Si applica ricorsivamente la in Order sul **sottoalbero sinistro**
	2) Si esamina **la radice**
	3) Si applica riscorsivamente la inOrder sul **sottoalbero destro.**