#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

// user-level sleep for xv6
// pauses for the given number of ticks

int
main(int argc, char *argv[])
{
  // need exactly one argument (the number of ticks)
  if(argc != 2){
    fprintf(2, "Usage: sleep <ticks>\n");
    exit(1);
  }

  // convert the argument string to an int
  int ticks = atoi(argv[1]);

  // call the sleep syscall
  sleep(ticks);

  exit(0);
}
