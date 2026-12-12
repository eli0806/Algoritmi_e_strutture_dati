Per **eccezioni** si intendono : 
- Gli errori in **fase di esecuzione** (o errori a runtime)
- SItuazioni **non rilevabili dal compilatore o causa di crash dell'applicazione**

**Come possiamo gestirle ?** 
Separando il codice che **rileva l'eccezione** da **quello che lo gestisce*.

**Quali costrutti sintattici usiamo?**
- **try**: Rappresenta la normale esecuzione del codice fino all'incombere di un eccezione
- **throw:** Rappresneta il lancio di un eccezione(abbiamo riscontrato un errore) $\implies$ Il blocco **try** viene interrotto.
	- Un eccezione **può essere lanciata solo durante l'esecuzione del blocco try**.
	- Se non viene **lanciata nessun eccezione** $\to$ Si continua con le istruzioni successive del blocco try.
- **catch:** Rappresneta  un **gestore** che gestisce le eccezioni riscontrate in **try** a seconda del loro tipo 
	- Se non si riesce a "catturare" un eccezione (ma si trova) $\implies$ Il programma **termina** (con messaggio d'errore).
	==Nota:== Può essere anche generica e "catturare" **qualsiasi eccezione**.

Eccezioni $\to$ vengono esaminate **nell'ordine in cui compaiono** a partire dal **blocco è più recente** $\to$ Si sceglie il primo gestore **con argomento corrispondente all'eccezione lanciata.** 