\# Free Linked List (Fix the Order)

\*\*Topic:\*\* Dynamic Memory Allocation

\*\*Source:\*\* Foundation Exam, Summer 2023, Section A, Q1 (5 pts)

\*\*Result:\*\* Full credit



\## Problem (summary)

A recursive `freeList` frees the head node and then reads `front->next`. Explain

why it fails and how to fix it, in words.



\## My Answer

The main issue is that we are freeing front, and then trying to access the next pointer from that freed front. This is a dangling pointer. To fix this id make the function recursive. The base case would check if front is equal to null, if so it'd return. then id recursively call the function, passing in front->next. Once the function reaches the base case, meaning that we've reached the last node within the list, id have a free(front) which would be written after the recursive call.



\## Notes

\- Never access a node after freeing it; save or use `next` first

\- The original has a second bug: if `front` is NULL, it still reads

&#x20; `front->next`. The first `if` doesn't return, so the NULL case gets dereferenced too.

