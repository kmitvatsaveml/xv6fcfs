#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
  int fd, n;
  char buf[100];

  printf("Initial readcount: %d\n", getreadcount());

  fd = open("README", 0); // open a file in xv6 fs
  if(fd < 0){
    printf("open failed\n");
    exit(1);
  }

  n = read(fd, buf, sizeof(buf)); // read 100 bytes
  printf("Read %d bytes\n", n);

  printf("Final readcount: %d\n", getreadcount());

  close(fd);
  exit(0);
}
