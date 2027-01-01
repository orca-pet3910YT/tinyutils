#include <sys/utsname.h>
#include <stdio.h>
#include <unistd.h>
int main(int argc, char **argv) {
        (void)argc;
        struct utsname u = {0};
        int uname_err = uname(&u);
        if (uname_err == -1) {
                perror(argv[0]);
                return 1;
        }
        printf("%s\n", u.machine);
        return 0;
}
