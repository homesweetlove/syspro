<p align="center">
  <strong>English</strong> |
  <a href="./README.ko.md">한국어</a> |
  <a href="./README.ja.md">日本語</a> |
  <a href="./README.zh-CN.md">简体中文</a> |
  <a href="./README.es.md">Español</a> |
  <a href="./README.de.md">Deutsch</a> |
  <a href="./README.fr.md">Français</a>
</p>

# System Programming in C on Linux — 시스템 프로그래밍

Coursework and practice exercises for the System Programming (시스템 프로그래밍) course at Daegu Catholic University. The repository collects C programs for Linux and POSIX APIs: standard and low-level file I/O, file status and directories, record locking, process control, simple shells, dynamic memory, and signals.

[![Language](https://img.shields.io/badge/Language-C-00599C?logo=c&logoColor=white)](https://github.com/homesweetlove/syspro)
[![Platform](https://img.shields.io/badge/Platform-Linux-FCC624?logo=linux&logoColor=black)](https://github.com/homesweetlove/syspro)
[![API](https://img.shields.io/badge/API-POSIX-4EAA25)](https://github.com/homesweetlove/syspro)
[![Compiler](https://img.shields.io/badge/Compiler-GCC-A42E2B)](https://github.com/homesweetlove/syspro)
[![License](https://img.shields.io/badge/License-MIT-blue.svg)](LICENSE)

## Overview

Each `chapN/` directory matches a chapter of the course slides. Exercises live in `probN/` (or `probN-M/` for subproblems) and assignments live in `hwN/`, except `chap11/assign1/`. Most programs are a single `main.c`; the exceptions are `chap7/prob1/rdlock.c`, `chap7/prob1/wrlock.c`, `chap6/hw1/main.sh`, and the named sources under `chap11/`.

This is learning code for class submissions and revision history, not a production application.

## Contents

| Chapter | Topic | What the code does |
| --- | --- | --- |
| [`chap3/`](chap3) | C basics, `make` | `prob1` prints the longest input line. `hw1` reads up to 5 lines and prints them from longest to shortest. Both build `main.c` with `copy.c` through a `makefile`. |
| [`chap4/`](chap4) | Standard I/O (`stdio`) | `fopen`, `fgetc`/`fputc`, `fgets`, file copy and append, `cat`-style output with an optional `-n` line-number flag, text and binary student records (`fread`/`fwrite`), and a glibc stream-buffering check (`_flags`, `_IO_buf_end`). |
| [`chap5/`](chap5) | Low-level file I/O | `open`, `read`, `write`, `close`, `creat`, `dup`, `lseek`, `fstat`. File descriptor and file size, byte-level copy, descriptor duplication, random access to student records (save, search, update score), interactive line selection (`n`, `n,m`, `n-m`, `*`), and printing lines in reverse order. |
| [`chap6/`](chap6) | Files and directories | `lstat`, `chmod`, `utime`, `opendir`/`readdir`, `link`, `unlink`, `symlink`, `readlink`. File type, permissions, timestamps, directory listing, hard and symbolic links. `hw1` is a shell script that compares `stat` output before and after `touch`. `hw2` is a small `ls` with `-a`, `-i`, `-p`, `-Q`, and `-l`. |
| [`chap7/`](chap7) | Record locking | `rdlock.c` takes an `fcntl` read lock (`F_RDLCK`) before searching a student record. `wrlock.c` takes a write lock (`F_WRLCK`) before updating a score. `prob2` locks one record with `lockf`. Offsets are computed from student ID `1401001`. |
| [`chap8/`](chap8) | Process environment | `argv`, `environ`, `getenv` (`HOME`, `SHELL`, `PATH`), `atexit`, `getpid`/`getppid`, and real/effective user and group IDs. `hw1` is an option-driven reporter: `-e [NAME]`, `-u`, `-g`, `-i`, `-p`. |
| [`chap9/`](chap9) | Process control | `fork`, `wait`/`waitpid`, `exec` family, a `mysystem()` built from `fork`, `execl("/bin/sh", ...)`, and `waitpid`, I/O redirection with `dup2`, and process groups (`setpgid`, `getpgrp`). `hw3` is a `[shell]` prompt with `;`, background `&`, and `<`/`>` redirection. `hw4` is a `[Shell]` prompt with background `&`. `hw1` and `hw2` are Bash job-control notes (`jobs`, `kill %1`, `STOP`/`CONT`). See [`chap9/README.md`](chap9/README.md). |
| [`chap10/`](chap10) | Dynamic memory | `malloc`/`free`: student records stored in an array and printed in reverse, a linked list printed in reverse, `memcpy`, `memset`, `memchr`, and `memmove`. `hw1` is a linked-list stack; `hw2` is a linked-list queue. |
| [`chap11/`](chap11) | Signals | `alarm` and `SIGALRM`, `signal` and `sigaction` handlers, `SIGINT` (Ctrl-C), `SA_RESTART` and `SA_RESETHAND`, a time limit that sends `SIGINT` to a child, `SIGSTOP`/`SIGCONT`/`SIGTERM` between parent and children, and non-local jumps with `setjmp`/`longjmp`. |

## Program flow

```mermaid
flowchart LR
  A[chap3<br/>C basics and make] --> B[chap4<br/>stdio file I/O]
  B --> C[chap5<br/>low-level file I/O]
  C --> D[chap6<br/>files and directories]
  D --> E[chap7<br/>record locks]
  E --> F[chap8<br/>process environment]
  F --> G[chap9<br/>fork, exec, shells]
  G --> H[chap10<br/>malloc and lists]
  H --> I[chap11<br/>signals]
```

## Build & Run

Compile on Linux with GCC. There is no repository-wide build script.

Most single-file programs:

```bash
cd chap5/prob3
gcc -Wall -Wextra main.c -o main
./main source.txt copy.txt
```

Chapter 3 uses `make`:

```bash
cd chap3/hw1
make
./main
```

Chapter 6 assignment 1 is a shell script:

```bash
sh chap6/hw1/main.sh
```

Chapter 7 lock examples are not named `main.c`:

```bash
cd chap7/prob1
gcc -Wall rdlock.c -o rdlock
gcc -Wall wrlock.c -o wrlock
```

Chapter 9 builds every `prob*/*.c` and `hw*/*.c` into `build/`:

```bash
cd chap9
make
./build/prob1-1/main
./build/prob3-3/main ls -l
./build/hw3/main
```

The chapter 9 `Makefile` uses `gcc -std=c11 -Wall -Wextra -pedantic -D_POSIX_C_SOURCE=200809L`. `chap9/build/` is ignored by `chap9/.gitignore`. The root `.gitignore` ignores files named `main` and `*.o`.

Chapter 11 sources use their own file names:

```bash
cd chap11/prob5
gcc -Wall tlimit.c -o tlimit
./tlimit 3 sleep 10
```

Usage strings inside each source show the arguments a program expects. `chap4/prob8` reads glibc `FILE` internals, so it is specific to glibc.

## Tech Stack

| Area | Used in this repository |
| --- | --- |
| Language | C, plus one POSIX shell script (`chap6/hw1/main.sh`) |
| Platform | Linux (course notes mention Ubuntu and PuTTY) |
| Compiler / build | GCC, `make` (`chap3` makefiles and `chap9/Makefile`) |
| Standard I/O | `fopen`, `fgetc`, `fputc`, `fgets`, `fread`, `fwrite` |
| Low-level I/O | `open`, `read`, `write`, `lseek`, `dup`, `dup2`, `fcntl` |
| Files and directories | `stat`/`lstat`, `chmod`, `utime`, `opendir`, `link`, `symlink`, `readlink` |
| Processes | `fork`, `execvp`, `execl`, `waitpid`, `setpgid` |
| Signals | `signal`, `sigaction`, `alarm`, `kill`, `setjmp`, `longjmp` |
| Memory | `malloc`, `realloc`, `free`, `memcpy`, `memmove` |

## Repository Structure

```text
syspro/
├── chap3/          # longest line, make
├── chap4/          # stdio
├── chap5/          # low-level file I/O
├── chap6/          # file status, directories, links
├── chap7/          # record locking
├── chap8/          # argv, environment, process IDs
├── chap9/          # process control and shells
├── chap10/         # dynamic memory
├── chap11/         # signals
├── hello.txt
├── LICENSE         # MIT
├── README.md
├── README.ko.md
├── README.ja.md
├── README.zh-CN.md
├── README.es.md
├── README.de.md
└── README.fr.md
```

## License

[MIT](LICENSE)
