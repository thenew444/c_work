/*
1.  A queue is similar to a stack, except that items are added at one end but removed
from the other in a FIFO (first-in, first-out) fashion. Operations on a queue 
might include:
    -Inserting an item at the end of the queue
    -Removing an item from the beginning of the queue
    -Returning the first item in the queue (without changing the queue)
    -Returning the last item in the queue (without changing the queue)
    -Testing whether the queue is empty

Write an interface for a queue module in the form of a header file named queue.h.

2.  Modify the stack2.c file to use the PUBLIC and PRIVATE macros.

3.  (a) Write an array-based implementation of the queue module described in Excersize
    1. Use three integers to keep track of the queue's status, with one integer
    storing the position of the first empty slot in the array (used when an item
    is inserted), the second storing the position of the next item to be removed,
    and the third stroing the number of items in the queue. An insertion or removal
    that would cause either of the first two integers to be incremented past the
    end of the array should instead reset the variable to zero, thus causing it to
    "wrap around" to the beginning of the array.

    (b) Write a linked-list implementation of the queue module described in Excersize
    1. Use two pointers, one pointing to the first node in the list and the other
    pointing to the last node. When an item is inserted into the queue, add it to
    the end of the list. When an item is removed from the queue, delete the first
    node in the list.

4.  (a) Write an implementation of the Stack type, assuming that Stack is a structure
    containing a fixed-length array.

    (b) Redo the Stack type, this time using a linked-list representation instead
    of an array. (Show both stack.h and stack.c.)

5.  Modify the queue.h header of Excerize 1 so that it defines a Queue type, where
Queue is a structure containing a fixed-length array (see Excercise 3(a)). Modify
the functions in queue.h to take a Queue * parameter.

6.  (a) Add a peek function to stackADT.c. This function will have a parameter of
    type Stack. When called, it returns the top item on the stack but doesn't
    modify the stack.

    (b) Repeat part (a), modifying stackADT2.c this time.

    (c) Repeat part (a), modifying stackADT3.c this time.

7.  Modify stackADT2.c so that a stack automatically doubles in size when it becomes 
full. Have the push function dynamically allocate a new array that's twice as large
as the old one and then copy the stack contents from the old array to the new one.
Be sure to have push deallocate the old array once the data has been copied.


*/