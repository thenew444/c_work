Making my own shell application as my first real programming project.

Start with these in order:
Core process management:

man 2 fork
man 2 execvp (or man 3 execvp)
man 2 wait / man 2 waitpid

Built-in commands:

man 2 chdir — for cd
man 3 getcwd — for showing current directory in prompt

Input:

man 3 fgets — reading input lines

That's genuinely all you need to get a working shell that can execute commands. 
Read those, understand them, then start coding. Everything else — pipes, signals, 
job control, redirection — you look up when you get to that feature. Don't read 
ahead, just solve the current problem.

First milestone: a shell that can run ls and pwd and echo. That's it. Go from there.

run fork to create a child process. run commands in the child process.

make commands that run in the parent. (ch) (pwd/ls)

read input lines from shell.