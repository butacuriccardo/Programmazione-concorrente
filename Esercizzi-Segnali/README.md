1)
Avvio (main): Associa il segnale SIGINT (CTRL+C) alla funzione handler_signal_ctrlc ed entra in un ciclo infinito (for(;;)).
Primo CTRL+C: Invece di chiudere il programma, viene eseguita la funzione handler_signal_ctrlc, che stampa un messaggio e imposta SIG_IGN su SIGINT.
Successivi CTRL+C: Nonostante il messaggio a schermo dica "Ripristino del comportamento di default", SIG_IGN serve in realtà a ignorare il segnale (per ripristinare la chiusura normale servirebbe SIG_DFL). Di conseguenza, il programma continua a girare all'infinito e non può più essere chiuso con CTRL+C.


	
2)
Creazione (main): Il programma imposta un gestore (handler) per il segnale SIGUSR1 e crea un processo Figlio con fork().
Padre: Per 10 volte (una al secondo), invia il segnale SIGUSR1 al figlio tramite kill().
Figlio: Resta in un ciclo infinito; ogni volta che riceve il segnale, esegue handler e incrementa un contatore.
Fine: Al 5° segnale, l'handler chiude il figlio (exit(0)), mentre il padre continua a inviare segnali a vuoto fino alla fine del suo ciclo.



