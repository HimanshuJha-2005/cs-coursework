#include <stdio.h>
#include <string.h>

int main() {
    char stack[20], ip[20], opt[10][10][2], ter[10];
    int i, j, k, n, top = 0, row = 0, col = 0;
    int len;

    // Initialize arrays
    for (i = 0; i < 20; i++) stack[i] = '\0';
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            opt[i][j][0] = '\0';
        }
    }

    printf("Enter the no. of terminals: ");
    scanf("%d", &n);
    printf("Enter the terminals (including $): ");
    scanf("%s", ter);

    printf("\nEnter the table values (e.g., <, >, = or e for error):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("Precedence for %c %c: ", ter[i], ter[j]);
            scanf("%s", opt[i][j]);
        }
    }

    // Display the Precedence Table
    printf("\nOPERATOR PRECEDENCE TABLE:\n\t");
    for (i = 0; i < n; i++) {
        printf("%c\t", ter[i]);
    }
    printf("\n--------------------------------------------");
    for (i = 0; i < n; i++) {
        printf("\n%c |", ter[i]);
        for (j = 0; j < n; j++) {
            printf("\t%c", opt[i][j][0]);
        }
    }

    printf("\n\nEnter the input string (must end with $): ");
    scanf("%s", ip);

    stack[top] = '$';
    i = 0;
    
    printf("\nSTACK\t\t\tINPUT\t\t\tACTION\n");
    printf("-----------------------------------------------------------\n");

    while (i < strlen(ip)) {
        // Find row and column indices for the current stack top and input char
        for (k = 0; k < n; k++) {
            if (stack[top] == ter[k]) row = k;
            if (ip[i] == ter[k]) col = k;
        }

        // Check for Acceptance
        if (stack[top] == '$' && ip[i] == '$') {
            printf("%s\t\t\t%s\t\t\tACCEPTED\n", stack, ip + i);
            break;
        } 
        // Shift Action
        else if (opt[row][col][0] == '<' || opt[row][col][0] == '=') {
            printf("%s\t\t\t%s\t\t\tShift %c\n", stack, ip + i, ip[i]);
            stack[++top] = ip[i];
            i++;
        } 
        // Reduce Action
        else if (opt[row][col][0] == '>') {
            printf("%s\t\t\t%s\t\t\tReduce\n", stack, ip + i);
            // In a simple precedence parser, we pop the top terminal
            stack[top] = '\0';
            top--;
        } 
        // Error handling
        else {
            printf("%s\t\t\t%s\t\t\tERROR\n", stack, ip + i);
            printf("\nString is NOT accepted.\n");
            break;
        }
    }

    return 0;
}