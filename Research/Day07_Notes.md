\# Day 7 - C++ Pointers and References



\## Topics Learned



\- Memory addresses

\- Pointers (\*) and the address-of operator (\&)

\- Dereferencing pointers

\- References (\&)

\- Pointers vs references

\- Pass by value vs pass by reference

\- Pointer arithmetic with arrays



\## Practical Application



Built a console-based NYCTURNE evidence modification program using pointers, references, and functions to directly update evidence IDs and descriptions in memory.



\## What I Understood



A memory address is the exact location in RAM where a variable is stored (usually shown in hexadecimal).



A pointer is a variable that stores the memory address of another variable instead of holding a regular value.



The '\&' (address of) operator grabs the memory address of a variable, while '\*' declares a pointer or accesses the value stored at that address.



Dereferencing (\*ptr) means following a pointer to its stored memory address to read or modify the actual data living there.



A reference (int\& ref) is a permanent alias for an existing variable—it shares the exact same memory address, cannot be null, and cannot be reassigned to another variable later. Unlike references, pointers can be uninitialized, set to 'nullptr', and repointed to different variables.



Pass by value sends a temporary copy of a variable to a function (leaving the original untouched), whereas pass by reference sends the actual variable so changes inside the function update the original.



An array's name acts like a pointer to its first element, so '\*(ptr + i)' moves forward in memory to access each element just like 'arr\[i]'.



Pointers are important in C++ because they let functions modify original data without copying large objects, enable dynamic memory management, and power core game engine systems.



\## Next Goal



Learn Object-Oriented Programming (OOP) in C++.

