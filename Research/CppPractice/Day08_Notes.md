\# Day 8 - C++ Advanced Pointers and Memory Basics



\## Topics Learned



\- Pointer reassignment

\- 'nullptr' and safe pointer checks

\- Uninitialised pointers (wild pointers)

\- Pointer comparison ('==' and '!=')

\- Variable scope and variable lifetime

\- Stack memory vs. heap memory

\- Pointer arithmetic

\- Invalid pointers and undefined behaviour



\## Practical Application



Built a console-based NYCTURNE evidence pointer system that switches a single pointer across multiple evidence IDs and safely handles cleared selections using `nullptr` checks.



\## What I Understood



Pointer reassignment is changing the memory address stored inside a pointer so it points to a different variable without modifying the original variable's value.



'nullptr' represents an empty pointer that points to nothing, making it safe to check ('if (ptr == nullptr)') before trying to read or modify data.



Pointers should always be initialised (either to a valid address or `nullptr`) because an uninitialised pointer holds a random garbage memory address, which can crash the program if accessed.



Pointer comparison checks whether two pointers store the exact same memory address ('ptr1 == ptr2'), not whether the variables they point to happen to hold the same value.



Variable scope is where a variable can be seen and used in the code (like inside '{}'), while variable lifetime is how long that variable stays alive in memory before being destroyed.



Stack memory is fast, automatic memory used for local variables that get cleaned up as soon as a function ends, whereas heap memory is manual dynamic memory that stays alive until you explicitly free it.



Pointer arithmetic ('ptr + 1') moves a pointer forward by the byte size of its data type, which is how pointers step through elements in an array.



Accessing an invalid, null, or out-of-scope pointer causes undefined behaviour, which usually leads to garbage values, memory corruption, or an immediate program crash.



Unlike a pointer, a reference cannot be null, cannot be reassigned to another variable after creation, and acts as a direct alias rather than storing a separate address.



\## Next Goal



Learn Object-Oriented Programming (OOP) in C++.

