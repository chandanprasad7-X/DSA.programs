#include <stdio.h>
#include <string.h>
#include <stdlib.h>  // Include stdlib.h for atoi()

struct student {
    char name[10];
    int s1, s2, s3, s4, s5;
};

int main(int argc, char *argv[]) {
    if (argc < 7) {  // Ensure the program gets enough arguments
        printf("Usage: %s <name> <s1> <s2> <s3> <s4> <s5>\n", argv[0]);
        return 1;
    }

    struct student s;
    strncpy(s.name, argv[1], sizeof(s.name) - 1);  // Prevent buffer overflow
    s.name[sizeof(s.name) - 1] = '\0';  // Ensure null termination

    s.s1 = atoi(argv[2]);
    s.s2 = atoi(argv[3]);
    s.s3 = atoi(argv[4]);
    s.s4 = atoi(argv[5]);
    s.s5 = atoi(argv[6]);

    int total = s.s1 + s.s2 + s.s3 + s.s4 + s.s5;

    printf("Name\tS1\tS2\tS3\tS4\tS5\tTotal\n");
    printf("%s\t%d\t%d\t%d\t%d\t%d\t%d\n", s.name, s.s1, s.s2, s.s3, s.s4, s.s5, total);

    return 0;
}
