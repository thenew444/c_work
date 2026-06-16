1.  Modify programming project 1 from chapter 10 so that is uses the 
stack ADT described in Section 19.4. You may use any of the implementations
of the ADT described in that section.

2.  Modify programming project 6 from chapter 10 so that is uses the stack
ADT described in Section 19.4. You may use and of the implementations of the
ADT described in that section.

3.  Modify the stackADT3.c file of Section 19.4 by adding an int member named
len to the stack_type structure. This member will keep track of how many items
are currently stored in a stack. Add a new function name length that has a
Stack parameteer and returns the value of the len member. (Some of the existing
functions in stackADT3.c will need to be modified as well.) Modify stackclient.c
so that is calls the length function (and displays the value that it returns)
after each operation that modifies a stack.

4.  Modify the stackADT.h and stackADT3.c files of Section 19.4 so that a stack
stores values of type void *, as described in Section 19.5; the Item type will no
longer be used. Modify stackclient.c so that is stores pointers to strings in s1
and s2 stacks.

5.  Starting from the queue.h header of Exercise 1, create a file named queueADT.h
that defines the following Queue type:

    typedef struct queue_type *Queue;

queue_type is an incomplete structure type. Create a file named queueADT.c that
contains the full definition of queue_type as well as definitions for all the
functions in queue.h. Use a fixed-length array to store the items in a queue
(see Exercise 3(a)). Create a file named queueclient.c (similar to the stackclient.c
file of Section 19.4) that creates two queues and performs operations on them.
Be sure to provide create and destroy functions for your ADT.

6.  Modify programming project 5 so that the items in a queue are stored in
a dynamically allocated array whose length is passed to the create function.

7.  Modify programming project 5 so that the items in a queue are stored in
a linked list (see Exercise 3(b)).