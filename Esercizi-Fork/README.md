Es 1:
Identifichiamo un PID di un processo:
Es 2:
Vedere il PID di un processo usando il comando ps -u
Es 3:
esegue i processi padre e figlio di cui cambia il pid di pochi valori
Es 4:
fa vedere come vengono eseguiti i processi, e in alcuni casi l’ordine non è padre-figlio ma può essere al contrario figlio-padre come capita nel esempio qui sotto
Es 5:
un processo ha sempre un padre. Se il padre termina prima del figlio, il padre diventa
 il padre del padre e cosi via fino ad arrivare al processo "Init" pid=1.   Quindi, se il processo padre e il padre del padre (bash) terminano prima del figlio  il processo padre diventa "Init" pid=1
Es B:
Il processo padre inizializza tre variabili intere base e altezza e risultato di un rettangolo e assegna loro dei valori
viene creato il processo figlio, il processo padre calcola e stampa l’area del rettangolo mentre il processo figlio deve stampare il valore del perimetro 


