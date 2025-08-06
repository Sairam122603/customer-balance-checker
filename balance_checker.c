#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char email[100];
    char command[512];
    char line[256];
    FILE *fp;

    printf("Enter customer email: ");
    scanf("%s", email);

    // Prepare the SQL query
    char sql_query[512];
    snprintf(sql_query, sizeof(sql_query),
        "echo \"set heading off feedback off pagesize 0\n"
        "SELECT name || ',' || balance FROM customers WHERE email='%s';\" "
        "| sqlplus -s ece/ece12345@PINDB > output.txt", email);

    // Execute the SQL query via shell
    system(sql_query);

    // Open the output file to read the result
    fp = fopen("output.txt", "r");
    if (fp == NULL) {
        perror("Failed to open output.txt");
        return 1;
    }

    // Read and display the result
    if (fgets(line, sizeof(line), fp) != NULL) {
        // Remove trailing newline
        line[strcspn(line, "\n")] = 0;

        if (strlen(line) == 0) {
            printf("No customer found with that email.\n");
        } else {
            char *name = strtok(line, ",");
            char *balance = strtok(NULL, ",");
            if (name && balance) {
                printf("Customer Name: %s\n", name);
                printf("Balance: %s\n", balance);
            } else {
                printf("Invalid output format.\n");
            }
        }
    } else {
        printf("No customer found with that email.\n");
    }

    fclose(fp);
    return 0;
}

