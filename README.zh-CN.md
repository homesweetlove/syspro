<p align="center">
  <a href="./README.md">English</a> |
  <a href="./README.ko.md">한국어</a> |
  <a href="./README.ja.md">日本語</a> |
  <strong>简体中文</strong> |
  <a href="./README.es.md">Español</a> |
  <a href="./README.de.md">Deutsch</a> |
  <a href="./README.fr.md">Français</a>
</p>

# Linux 上的 C 系统编程 — 시스템 프로그래밍

大邱加图立大学 System Programming（시스템 프로그래밍）课程的作业与练习。本仓库收集面向 Linux 与 POSIX API 的 C 程序：标准与低层文件 I/O、文件状态与目录、记录锁、进程控制、简单 shell、动态内存以及信号。

[![Language](https://img.shields.io/badge/Language-C-00599C?logo=c&logoColor=white)](https://github.com/homesweetlove/syspro)
[![Platform](https://img.shields.io/badge/Platform-Linux-FCC624?logo=linux&logoColor=black)](https://github.com/homesweetlove/syspro)
[![API](https://img.shields.io/badge/API-POSIX-4EAA25)](https://github.com/homesweetlove/syspro)
[![Compiler](https://img.shields.io/badge/Compiler-GCC-A42E2B)](https://github.com/homesweetlove/syspro)
[![License](https://img.shields.io/badge/License-MIT-blue.svg)](LICENSE)

## 概述

每个 `chapN/` 目录对应课程幻灯片的一章。练习位于 `probN/`（子问题为 `probN-M/`），作业位于 `hwN/`，例外是 `chap11/assign1/`。大多数程序是单个 `main.c`；例外是 `chap7/prob1/rdlock.c`、`chap7/prob1/wrlock.c`、`chap6/hw1/main.sh`，以及 `chap11/` 下带有各自文件名的源文件。

这些是用于课堂提交和修订历史的学习代码，不是生产应用程序。

## 目录

| 章 | 主题 | 代码所做的事 |
| --- | --- | --- |
| [`chap3/`](chap3) | C 基础、`make` | `prob1` 打印最长的输入行。`hw1` 最多读取 5 行，并按从长到短打印。两者都通过 `makefile` 将 `main.c` 与 `copy.c` 一起构建。 |
| [`chap4/`](chap4) | 标准 I/O (`stdio`) | `fopen`、`fgetc`/`fputc`、`fgets`、文件复制与追加、带可选 `-n` 行号标志的 `cat` 风格输出、文本与二进制学生记录（`fread`/`fwrite`），以及 glibc 流缓冲检查（`_flags`、`_IO_buf_end`）。 |
| [`chap5/`](chap5) | 低层文件 I/O | `open`、`read`、`write`、`close`、`creat`、`dup`、`lseek`、`fstat`。文件描述符与文件大小、按字节复制、描述符复制、对学生记录的随机访问（保存、查找、更新分数）、交互式行选择（`n`、`n,m`、`n-m`、`*`），以及按相反顺序打印行。 |
| [`chap6/`](chap6) | 文件与目录 | `lstat`、`chmod`、`utime`、`opendir`/`readdir`、`link`、`unlink`、`symlink`、`readlink`。文件类型、权限、时间戳、目录列表、硬链接与符号链接。`hw1` 是比较 `touch` 前后 `stat` 输出的 shell 脚本。`hw2` 是带有 `-a`、`-i`、`-p`、`-Q` 和 `-l` 的小型 `ls`。 |
| [`chap7/`](chap7) | 记录锁 | `rdlock.c` 在查找学生记录之前获取 `fcntl` 读锁（`F_RDLCK`）。`wrlock.c` 在更新分数之前获取写锁（`F_WRLCK`）。`prob2` 用 `lockf` 锁定一条记录。偏移量由学号 `1401001` 计算得出。 |
| [`chap8/`](chap8) | 进程环境 | `argv`、`environ`、`getenv`（`HOME`、`SHELL`、`PATH`）、`atexit`、`getpid`/`getppid`，以及实际/有效用户 ID 与组 ID。`hw1` 是由选项驱动的报告程序：`-e [NAME]`、`-u`、`-g`、`-i`、`-p`。 |
| [`chap9/`](chap9) | 进程控制 | `fork`、`wait`/`waitpid`、`exec` 系列、由 `fork`、`execl("/bin/sh", ...)` 和 `waitpid` 构成的 `mysystem()`、用 `dup2` 进行的 I/O 重定向，以及进程组（`setpgid`、`getpgrp`）。`hw3` 是带有 `;`、后台 `&` 以及 `<`/`>` 重定向的 `[shell]` 提示符。`hw4` 是带有后台 `&` 的 `[Shell]` 提示符。`hw1` 和 `hw2` 是 Bash 作业控制笔记（`jobs`、`kill %1`、`STOP`/`CONT`）。参见 [`chap9/README.md`](chap9/README.md)。 |
| [`chap10/`](chap10) | 动态内存 | `malloc`/`free`：将学生记录存入数组并按相反顺序打印、将链表按相反顺序打印、`memcpy`、`memset`、`memchr` 和 `memmove`。`hw1` 是链表栈；`hw2` 是链表队列。 |
| [`chap11/`](chap11) | 信号 | `alarm` 与 `SIGALRM`、`signal` 与 `sigaction` 处理函数、`SIGINT`（Ctrl-C）、`SA_RESTART` 与 `SA_RESETHAND`、向子进程发送 `SIGINT` 的时限、父子进程之间的 `SIGSTOP`/`SIGCONT`/`SIGTERM`，以及用 `setjmp`/`longjmp` 进行的非局部跳转。 |

## 程序流程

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

## 构建与运行

在 Linux 上用 GCC 编译。没有覆盖整个仓库的构建脚本。

大多数单文件程序：

```bash
cd chap5/prob3
gcc -Wall -Wextra main.c -o main
./main source.txt copy.txt
```

第 3 章使用 `make`：

```bash
cd chap3/hw1
make
./main
```

第 6 章作业 1 是 shell 脚本：

```bash
sh chap6/hw1/main.sh
```

第 7 章的锁示例文件名不是 `main.c`：

```bash
cd chap7/prob1
gcc -Wall rdlock.c -o rdlock
gcc -Wall wrlock.c -o wrlock
```

第 9 章将每个 `prob*/*.c` 和 `hw*/*.c` 构建到 `build/`：

```bash
cd chap9
make
./build/prob1-1/main
./build/prob3-3/main ls -l
./build/hw3/main
```

第 9 章的 `Makefile` 使用 `gcc -std=c11 -Wall -Wextra -pedantic -D_POSIX_C_SOURCE=200809L`。`chap9/build/` 由 `chap9/.gitignore` 忽略。根目录的 `.gitignore` 忽略名为 `main` 的文件和 `*.o`。

第 11 章源文件使用各自的文件名：

```bash
cd chap11/prob5
gcc -Wall tlimit.c -o tlimit
./tlimit 3 sleep 10
```

每个源文件中的用法字符串会显示程序期望的参数。`chap4/prob8` 读取 glibc 的 `FILE` 内部结构，因此仅适用于 glibc。

## 技术栈

| 领域 | 本仓库中的使用 |
| --- | --- |
| 语言 | C，外加一个 POSIX shell 脚本（`chap6/hw1/main.sh`） |
| 平台 | Linux（课程笔记提到 Ubuntu 和 PuTTY） |
| 编译器 / 构建 | GCC、`make`（`chap3` 的 makefile 和 `chap9/Makefile`） |
| 标准 I/O | `fopen`、`fgetc`、`fputc`、`fgets`、`fread`、`fwrite` |
| 低层 I/O | `open`、`read`、`write`、`lseek`、`dup`、`dup2`、`fcntl` |
| 文件与目录 | `stat`/`lstat`、`chmod`、`utime`、`opendir`、`link`、`symlink`、`readlink` |
| 进程 | `fork`、`execvp`、`execl`、`waitpid`、`setpgid` |
| 信号 | `signal`、`sigaction`、`alarm`、`kill`、`setjmp`、`longjmp` |
| 内存 | `malloc`、`realloc`、`free`、`memcpy`、`memmove` |

## 仓库结构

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

## 许可证

[MIT](LICENSE)
