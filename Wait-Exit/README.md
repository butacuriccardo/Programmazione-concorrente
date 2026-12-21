Es a)
1) testare uno o più codici di esempio sulla istruzione exit, facendo delle eventuali personalizzazioni e spiegare il risultato ottenuto
in questo codice il programma verrà interrotto perche viene eseguita una divisione per 0 








2) testare uno o più codici di esempio sulla istruzione wait, facendo delle eventuali personalizzazioni e, spiegare il risultato ottenuto
 se tutti i figli non sono ancora terminati, il processo si sospende in attesa della 
 terminazione del primo di essi
 se almeno un figlio F e' gia' terminato ed il suo stato non e' stato ancora rilevato 
 (cioè F e' in stato zombie), wait() ritorna immediatamente con il suo stato di 
 terminazione (nella variabile status)
 se non esiste neanche un figlio, wait() NON e' sospensiva e ritorna un codice di 
 errore (valore restituito < 0)


Es b)
Nel processo padre esistono tre variabili: num1, num2 e ris che vengono inizializzate prima della creazione del processo figlio con due numeri scelti a piacere e la variabile operazione inizializzata con i valori 1 o 2
Il processo figlio in base al contenuto della variabile operazione dovrà restituire come exit status la somma o la moltiplicazione di num1 e num2
Il processo padre aspetta la terminazione del processo figlio e ne visualizza l’exit status 
Scrivere il codice che realizzi quanto descritto nei punti precedenti.
in questo caso viene fatta la somma:

e in questo la moltiplicazione:


