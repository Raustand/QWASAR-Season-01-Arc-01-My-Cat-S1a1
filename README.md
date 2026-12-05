# Welcome to My Cat S1a1
***

## Task
/* What is the problem? And where is the challenge? */
The goal of this project is to recreate a simplified version 
of the standard Unix `cat` command-line utility in C (`my_cat`). 
The program must accept one or more file paths as command-line arguments, 
read the contents of each file sequentially, and display them on standard 
output (`stdout`). The main challenge involves handling dynamic command-line 
arguments (`argc` and `argv`) and properly managing low-level file I/O streams 
and descriptors without leaking system resources.

## Description
/* How have you solved the problem? */
I solved the problem in `ex00/my_cat.c` by iterating through all command-line 
arguments starting from `argv[1]`. For each file path provided:

```
1. The file is opened in read-only mode (`open` with `O_RDONLY` or `fopen`).
2. If the file cannot be opened, it safely skips to the next argument without crashing.

3. A loop reads chunks of bytes from the file into a buffer (`read`) and writes them directly 
to standard output (`write` to file descriptor `1`) until reaching End-Of-File (`EOF`).

4. Once all data is printed, the file descriptor is closed (`close`) before moving to the next file.

```

## Installation
/* How to install your project? npm install? make? make re? */
Compile the source file using `gcc` with standard warning flags:

```bash
gcc -Wall -Wextra -Werror ex00/my_cat.c -o my_cat

```

## Usage
/* How does it work? */
Run the compiled binary followed by one or more filenames 
to print their contents in order:

```
./my_cat file1.txt file2.txt

```

### The Core Team
Tessoh Tchinda Raustand(raustand_t)

<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
