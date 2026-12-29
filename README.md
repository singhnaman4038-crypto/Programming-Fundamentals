# Programming Fundamentals

Small, standalone exercises in C, Java, JavaScript and HTML. Each file can be run independently.

| Folder | Exercises | Try it from the repository root |
| --- | --- | --- |
| [C](C/) | Stack operations, array insertion and sparse matrices | gcc -std=c11 C/Stack.c -o stack |
| [Java](Java/) | A first console program | java Java/naman_java.java |
| [JavaScript](JavaScript/) | Conditions, loops, filtering and arrays | node JavaScript/Above100.js |
| [HTML](HTML/) | Headings, links, lists and a selection menu | Open HTML/index.html in a browser |

## Try the C exercises

Compile each source separately with a C11 compiler. Run the resulting executable with ./stack on Linux or macOS, or .\stack.exe in Windows PowerShell.

- **Stack.c** - Choose 1 and enter 42, then choose 3 to peek, 2 to pop and 5 to exit. The stack holds five integers.
- **StackPush.c** - Push three values, then try a fourth to see how overflow is handled.
- **ArrayInsertion.c** - Enter a size from 0 to 19, the elements, a new value and a one-based position. For example, inserting 20 at position 2 in [10, 30] gives [10, 20, 30].
- **SparseMatrix.c** - Enter nine integers in row order. The program prints the matrix and a zero-based row, column and value for each nonzero entry.

Use JDK 17 or newer for the Java example and Node.js for JavaScript. Above100.js prints 121, 122 and 123 on separate lines.
