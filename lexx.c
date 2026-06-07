#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv) {
    FILE *fp = popen("ls -lAsh", "r");
    if (!fp) { perror("popen"); return EXIT_FAILURE; }

    char buf[4096];
    while (fgets(buf, sizeof buf, fp)) {
        fputs(buf, stdout);
    }

    int status = pclose(fp);
    return WIFEXITED(status) ? WEXITSTATUS(status) : EXIT_SUCCESS;
}

