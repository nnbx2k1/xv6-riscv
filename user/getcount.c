#include "kernel/types.h"
#include "kernel/stat.h"
#include "kernel/syscall.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
  // Array of names indexed directly by their syscall numbers (1 to 23)
  char *names[] = {
    "",          // 0 (unused)
    "fork",      // 1
    "exit",      // 2
    "wait",      // 3
    "pipe",      // 4
    "read",      // 5
    "kill",      // 6
    "exec",      // 7
    "fstat",     // 8
    "chdir",     // 9
    "dup",       // 10
    "getpid",    // 11
    "sbrk",      // 12
    "pause",     // 13
    "uptime",    // 14
    "open",      // 15
    "write",     // 16
    "mknod",     // 17
    "unlink",    // 18
    "link",      // 19
    "mkdir",     // 20
    "close",     // 21
    "sync",      // 22
    "getcount",   // 23
    "traduire",   //24
  };

  printf("Syscall counts:\n");
  for (int i = 1; i <= SYS_traduire; i++) {
    printf("%d (%s): %d\n", i, names[i], getcount(i));
  }

  exit(0);
}