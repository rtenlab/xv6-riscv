#include "user.h"

int main() {
  int proc = sys_info(0);
  int syscalls = sys_info(1);
  int free_pages = sys_info(2);

  printf("[sys_info] active proc: %d, syscalls: %d, free pages: %d\n", proc, syscalls, free_pages);

  exit(0);
}