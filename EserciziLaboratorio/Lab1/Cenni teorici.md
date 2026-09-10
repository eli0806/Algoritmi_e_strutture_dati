**Comandi base unix:** 
- Vedere file e sotto directory di una cartella : **ls**
- Vedere la posizione ( percorso assoluto rispetto alla radice del sistema operativo): **pwd** 
- Spostarsi in una cartella desiderata: **cd nomeCartella**
- Spostarsi alla directory padre: **cd  . .**
- Creare una cartella: **mkdir** nome_cartella
- Creare un file: **touch** nome_file
- Copiare un file: **cp** sorgente destinazione
- Spostare un file: **mv** sorgente destinazione
- Cancellare un file **rm** file
- Cancellare una cartella: rm - R cartella 
- Compilazione: g++ eventuale~debugger - o eseguibile nomeFile.cpp
- Esecuzione programma: ./eseguibile

**Editor di testo CLI :**
- nano
- vi
- vim

**Editor di testo GUI:** 
- mousepad nome_file >/dev/null &
-  gedit nome_file >/dev/null &
==Nota:== Se lavoriamo sulle cartelle dobbiamo semore specificare -r

**Il debug:**

Il processo di debugging di un programma è di fondamentale importanza e può essere: 
- Testuale
- Visuale: consiste nell'inserire elementi visisvi che permettano di controllare l'esecuzione di una determianta funzione/dell'intero programma
- Attraverso un debugger (GDB, DDD)
- Attraverso software di analisi della memoria (come Valgrind)

(Insertion sort [[Gli algoritmi di ordinamento ( iterativi e ricorsivi)]])