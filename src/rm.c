#include <unistd.h>
#include <stdio.h>
#include <errno.h>
int main(int argc, char **argv) {
        if (argc < 2) {
                printf("%s: usage: %s path\n", argv[0], argv[0]);
                return 1;
        }
        int nrm = remove(argv[1]);
        if (nrm == -1) {
                perror(argv[0]);
                return 1;
        }
        return 0;
}
