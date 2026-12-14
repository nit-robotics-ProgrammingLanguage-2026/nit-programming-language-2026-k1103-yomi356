
#include <stdio.h>
#include <string.h>

#define MAX_STACK 100

int main(void)
{
    int q;
    if (scanf("%d", &q) != 1) return 0;

    int stack[MAX_STACK];
    int sp = 0;

    char command[10];
    int x;

    for (int i = 0; i < q; i++) {
        scanf("%s", command);

        if (strcmp(command, "push") == 0) {
            scanf("%d", &x);
            if (sp < MAX_STACK) {
                stack[sp] = x;
                sp++;
            }
        }
        else if (strcmp(command, "pop") == 0) {
            if (sp == 0) {
                printf("EMPTY\n");
            }
            else {
                sp--;
                printf("%d\n", stack[sp]);
            }
        }
        else if (strcmp(command, "top") == 0) {
            if (sp == 0) {
                printf("EMPTY\n");
            }
            else {
                printf("%d\n", stack[sp - 1]);
            }
        }
    }

    return 0;
}
