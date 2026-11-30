
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

int main(void) {
  pid_t pid = fork();

  if (pid < 0) {
    perror("fork fallita");
    return 1;
  }

  if (pid == 0) {
    // Processo figlio: sostituisce sé stesso con ./somma
    execl("./somma", "somma", "15", "27", (char *)NULL);
    perror("execl fallita");
    exit(112);
  }

  // Processo padre: attende che il figlio termini
  wait(NULL);
  printf("Calcolo completato\n");

  return 0;
}
