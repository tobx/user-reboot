#include <unistd.h>

int main(void) {
    execle("/usr/sbin/reboot", "reboot", (char *)0, (char *[]){0});
    return 1;
}