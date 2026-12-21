Es A)
testare uno o più dei codici di esempio sulla istruzione exec e spiegarne i risultati ottenuti


In generale, il programma rimpiazza sé stesso con il comando ls -a: avvia /bin/ls con l'opzione -a  ,per mostrare anche i file nascosti, al posto del processo attuale, e stampa un messaggio di errore con codice 112 solo se l'avvio non riesce.


Es B)
Crea due file sorgente separati, somma.c e lanciatore.c.
somma.c: Deve ricevere due numeri da riga di comando (argv[1] e argv[2]), convertirli in interi con atoi(), calcolarne la somma e stamparla a video. Compilalo generando l'eseguibile ./somma. (gcc somma.c -o somma)
lanciatore.c: Deve creare un processo figlio che avvia ./somma usando execl(), passandogli due numeri come stringhe (es. "15" e "27"). Il padre deve attendere che ./somma finisca prima di stampare "Calcolo completato".
Suggerimento: Poiché ./somma si trova nella cartella corrente e non nelle cartelle di sistema (come /bin), devi specificare il percorso relativo "./somma" come primo argomento della execl().somma:

lanciatore:


