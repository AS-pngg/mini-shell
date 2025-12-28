/*
 * Mini Shell
 * Author: Ananya Singh
 * Description: A simple Unix shell supporting
 * basic command execution, arguments, and signals.
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <string.h>
#include <signal.h>

#define MAX 1024

void handle_sigint(int sig) {
    (void)sig;
    write(1, "\nmini-shell> ", 13);
}

int main() {
    char input[MAX];

    signal(SIGINT, handle_sigint);

    while (1) {
        printf("mini-shell> ");
        fflush(stdout);

        if (!fgets(input, MAX, stdin))
            break;

        input[strcspn(input, "\n")] = 0;
        if (strlen(input) == 0)
            continue;

        char *args[100];
        int i = 0;
        char *token = strtok(input, " ");
        while (token != NULL) {
            args[i++] = token;
            token = strtok(NULL, " ");
        }
        args[i] = NULL;

        if (strcmp(args[0], "exit") == 0) {
            break;
        }

        if (strcmp(args[0], "cd") == 0) {
            if (args[1] == NULL) {
                fprintf(stderr, "cd: missing argument\n");
            } else if (chdir(args[1]) != 0) {
                perror("cd");
            }
            continue;
        }

        pid_t pid = fork(); // Fork a child process to execute the command

        if (pid == 0) {
	    signal(SIGINT, SIG_DFL);
            execvp(args[0], args);
            fprintf(stderr, "%s: command not found\n", args[0]);
            exit(1);
        } else {
            wait(NULL);
        }
    }
    return 0;
}
