/*

Finish KNK
Exams and review
Tiny C Projects
Shell project — OSTEP processes chapter + man pages
Effective C + Modern C while building projects
TLPI when shell gets complex
CS:APP for deeper understanding
Sedgewick when you need algorithms
Everything else as needed

These are the examples from man fork and man wait...ill have to parse through these
and look up what everything does and make my own simple implementation. Going to
be a hard project.

---

Read these in order before writing a single line:


1. OSTEP — free online at ostep.org

Chapter 4: Processes
Chapter 5: Process API (fork, exec, wait — exactly what you need)
Chapter 6: Limited Direct Execution

These three chapters will give you the conceptual foundation for your entire shell. 
They're well written, clear, and specifically explain fork/exec/wait in a way that 
makes the man pages make sense.


2. How Linux Works

Chapter 1: The Big Picture
Chapter 4: Disks and Filesystems (for understanding paths)
Chapter 5: How the Linux Kernel Boots (optional but interesting)


3. Then man pages

Once you understand the concepts from OSTEP, the man pages will make complete sense.
The order matters:

OSTEP gives you the WHY
How Linux Works gives you the context
Man pages give you the HOW
Then you write code

---

#include <signal.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void)
{
    pid_t pid;

    if (signal(SIGCHLD, SIG_IGN) == SIG_ERR) {
        perror("signal");
        exit(EXIT_FAILURE);
    }
    pid = fork();
    switch (pid) {
    case -1:
        perror("fork");
        exit(EXIT_FAILURE);
    case 0:
        puts("Child exiting.");
        exit(EXIT_SUCCESS);
    default:
        printf("Child is PID %jd\n", (intmax_t) pid);
        puts("Parent exiting.");
        exit(EXIT_SUCCESS);
    }
}


#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/wait.h>
#include <unistd.h>

int main(int argc, char *argv[])
{
    int    wstatus;
    pid_t  cpid, w;

    cpid = fork();
    if (cpid == -1) {
        perror("fork");
        exit(EXIT_FAILURE);
    }

    if (cpid == 0) {            // Code executed by child
        printf("Child PID is %jd\n", (intmax_t) getpid());
        if (argc == 1)
            pause();                    // Wait for signals
        _exit(atoi(argv[1]));

    } else {                    // Code executed by parent
        do {
            w = waitpid(cpid, &wstatus, WUNTRACED | WCONTINUED);
            if (w == -1) {
                perror("waitpid");
                exit(EXIT_FAILURE);
            }

            if (WIFEXITED(wstatus)) {
                printf("exited, status=%d\n", WEXITSTATUS(wstatus));
            } else if (WIFSIGNALED(wstatus)) {
                printf("killed by signal %d\n", WTERMSIG(wstatus));
            } else if (WIFSTOPPED(wstatus)) {
                printf("stopped by signal %d\n", WSTOPSIG(wstatus));
            } else if (WIFCONTINUED(wstatus)) {
                printf("continued\n");
            }
        } while (!WIFEXITED(wstatus) && !WIFSIGNALED(wstatus));
        exit(EXIT_SUCCESS);
    }
}
*/
