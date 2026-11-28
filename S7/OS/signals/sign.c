#include <signal.h>
#include <stdio.h>
sigset_t ens1, ens2;
int sig;
int main() {
  /* ens1 = {SIGINT, SIGQUIT} */
  sigemptyset(&ens1);
  sigaddset(&ens1, SIGINT);
  sigaddset(&ens1, SIGQUIT);
  /* installation du masque ens1 */
  sigprocmask(SIG_SETMASK, &ens1, NULL);
  sleep(10);
  /* extraction des signaux pendants masqués */
  sigpending(&ens2);
  printf("signaux pendants : ");
  for (sig = 1; sig < NSIG; sig++)
    if (sigismember(&ens2, sig))
      printf("%d ", sig);
  putchar('\n');
  /* déblocage des signaux */
  sigemptyset(&ens1);
  printf("deblocage des signaux\n");
  sigprocmask(SIG_SETMASK, &ens1, NULL);
  printf("fin du processus\n");
}
