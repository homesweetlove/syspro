<p align="center">
  <a href="./README.md">English</a> |
  <strong>한국어</strong> |
  <a href="./README.ja.md">日本語</a> |
  <a href="./README.zh-CN.md">简体中文</a> |
  <a href="./README.es.md">Español</a> |
  <a href="./README.de.md">Deutsch</a> |
  <a href="./README.fr.md">Français</a>
</p>

# Linux에서 C로 하는 시스템 프로그래밍 — 시스템 프로그래밍

대구가톨릭대학교 System Programming(시스템 프로그래밍) 과목의 과제와 실습입니다. 이 저장소는 Linux와 POSIX API를 위한 C 프로그램을 모읍니다. 표준 및 저수준 파일 I/O, 파일 상태와 디렉터리, 레코드 잠금, 프로세스 제어, 간단한 셸, 동적 메모리, 시그널을 다룹니다.

[![Language](https://img.shields.io/badge/Language-C-00599C?logo=c&logoColor=white)](https://github.com/homesweetlove/syspro)
[![Platform](https://img.shields.io/badge/Platform-Linux-FCC624?logo=linux&logoColor=black)](https://github.com/homesweetlove/syspro)
[![API](https://img.shields.io/badge/API-POSIX-4EAA25)](https://github.com/homesweetlove/syspro)
[![Compiler](https://img.shields.io/badge/Compiler-GCC-A42E2B)](https://github.com/homesweetlove/syspro)
[![License](https://img.shields.io/badge/License-MIT-blue.svg)](LICENSE)

## 개요

각 `chapN/` 디렉터리는 강의 슬라이드의 한 장에 대응합니다. 실습은 `probN/`(하위 문제는 `probN-M/`)에 있고, 과제는 `hwN/`에 있습니다. 예외는 `chap11/assign1/`입니다. 대부분의 프로그램은 `main.c` 하나로 되어 있으며, 예외는 `chap7/prob1/rdlock.c`, `chap7/prob1/wrlock.c`, `chap6/hw1/main.sh`, 그리고 `chap11/` 아래의 이름이 붙은 소스입니다.

이 코드는 수업 제출과 수정 이력을 위한 학습용이며, 프로덕션 애플리케이션이 아닙니다.

## 목차

| 장 | 주제 | 코드가 하는 일 |
| --- | --- | --- |
| [`chap3/`](chap3) | C 기초, `make` | `prob1`은 가장 긴 입력 줄을 출력합니다. `hw1`은 최대 5줄을 읽고 긴 줄부터 짧은 줄 순으로 출력합니다. 둘 다 `makefile`을 통해 `main.c`를 `copy.c`와 함께 빌드합니다. |
| [`chap4/`](chap4) | 표준 I/O (`stdio`) | `fopen`, `fgetc`/`fputc`, `fgets`, 파일 복사와 추가, 선택적 `-n` 줄 번호 플래그가 있는 `cat` 형식 출력, 텍스트 및 바이너리 학생 레코드(`fread`/`fwrite`), glibc 스트림 버퍼링 확인(`_flags`, `_IO_buf_end`). |
| [`chap5/`](chap5) | 저수준 파일 I/O | `open`, `read`, `write`, `close`, `creat`, `dup`, `lseek`, `fstat`. 파일 디스크립터와 파일 크기, 바이트 단위 복사, 디스크립터 복제, 학생 레코드에 대한 임의 접근(저장, 검색, 점수 수정), 대화형 줄 선택(`n`, `n,m`, `n-m`, `*`), 줄을 역순으로 출력. |
| [`chap6/`](chap6) | 파일과 디렉터리 | `lstat`, `chmod`, `utime`, `opendir`/`readdir`, `link`, `unlink`, `symlink`, `readlink`. 파일 유형, 권한, 타임스탬프, 디렉터리 목록, 하드 링크와 심볼릭 링크. `hw1`은 `touch` 전후의 `stat` 출력을 비교하는 셸 스크립트입니다. `hw2`는 `-a`, `-i`, `-p`, `-Q`, `-l`을 지원하는 작은 `ls`입니다. |
| [`chap7/`](chap7) | 레코드 잠금 | `rdlock.c`는 학생 레코드를 검색하기 전에 `fcntl` 읽기 잠금(`F_RDLCK`)을 겁니다. `wrlock.c`는 점수를 수정하기 전에 쓰기 잠금(`F_WRLCK`)을 겁니다. `prob2`는 `lockf`로 레코드 하나를 잠급니다. 오프셋은 학번 `1401001`로부터 계산합니다. |
| [`chap8/`](chap8) | 프로세스 환경 | `argv`, `environ`, `getenv` (`HOME`, `SHELL`, `PATH`), `atexit`, `getpid`/`getppid`, 실제/유효 사용자 및 그룹 ID. `hw1`은 옵션으로 동작하는 보고 프로그램입니다: `-e [NAME]`, `-u`, `-g`, `-i`, `-p`. |
| [`chap9/`](chap9) | 프로세스 제어 | `fork`, `wait`/`waitpid`, `exec` 계열, `fork`, `execl("/bin/sh", ...)`, `waitpid`로 만든 `mysystem()`, `dup2`를 이용한 I/O 재지정, 프로세스 그룹(`setpgid`, `getpgrp`). `hw3`는 `;`, 백그라운드 `&`, `<`/`>` 재지정을 지원하는 `[shell]` 프롬프트입니다. `hw4`는 백그라운드 `&`를 지원하는 `[Shell]` 프롬프트입니다. `hw1`과 `hw2`는 Bash 작업 제어 노트입니다(`jobs`, `kill %1`, `STOP`/`CONT`). [`chap9/README.md`](chap9/README.md)를 참고하십시오. |
| [`chap10/`](chap10) | 동적 메모리 | `malloc`/`free`: 배열에 저장한 학생 레코드를 역순으로 출력, 연결 리스트를 역순으로 출력, `memcpy`, `memset`, `memchr`, `memmove`. `hw1`은 연결 리스트 스택이고, `hw2`는 연결 리스트 큐입니다. |
| [`chap11/`](chap11) | 시그널 | `alarm`과 `SIGALRM`, `signal`과 `sigaction` 핸들러, `SIGINT` (Ctrl-C), `SA_RESTART`와 `SA_RESETHAND`, 자식에게 `SIGINT`를 보내는 시간 제한, 부모와 자식 사이의 `SIGSTOP`/`SIGCONT`/`SIGTERM`, `setjmp`/`longjmp`를 이용한 비지역 점프. |

## 프로그램 흐름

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

## 빌드 및 실행

Linux에서 GCC로 컴파일합니다. 저장소 전체를 빌드하는 스크립트는 없습니다.

대부분의 단일 파일 프로그램:

```bash
cd chap5/prob3
gcc -Wall -Wextra main.c -o main
./main source.txt copy.txt
```

3장은 `make`를 사용합니다:

```bash
cd chap3/hw1
make
./main
```

6장 과제 1은 셸 스크립트입니다:

```bash
sh chap6/hw1/main.sh
```

7장 잠금 예제는 파일 이름이 `main.c`가 아닙니다:

```bash
cd chap7/prob1
gcc -Wall rdlock.c -o rdlock
gcc -Wall wrlock.c -o wrlock
```

9장은 모든 `prob*/*.c`와 `hw*/*.c`를 `build/`에 빌드합니다:

```bash
cd chap9
make
./build/prob1-1/main
./build/prob3-3/main ls -l
./build/hw3/main
```

9장 `Makefile`은 `gcc -std=c11 -Wall -Wextra -pedantic -D_POSIX_C_SOURCE=200809L`을 사용합니다. `chap9/build/`는 `chap9/.gitignore`에 의해 무시됩니다. 루트 `.gitignore`는 이름이 `main`인 파일과 `*.o`를 무시합니다.

11장 소스는 각자의 파일 이름을 사용합니다:

```bash
cd chap11/prob5
gcc -Wall tlimit.c -o tlimit
./tlimit 3 sleep 10
```

각 소스 안의 사용법 문자열이 프로그램이 기대하는 인자를 보여 줍니다. `chap4/prob8`은 glibc `FILE` 내부를 읽으므로 glibc에 한정됩니다.

## 기술 스택

| 영역 | 이 저장소에서 사용 |
| --- | --- |
| 언어 | C, 그리고 POSIX 셸 스크립트 하나 (`chap6/hw1/main.sh`) |
| 플랫폼 | Linux (강의 노트에 Ubuntu와 PuTTY가 언급됨) |
| 컴파일러 / 빌드 | GCC, `make` (`chap3` makefile과 `chap9/Makefile`) |
| 표준 I/O | `fopen`, `fgetc`, `fputc`, `fgets`, `fread`, `fwrite` |
| 저수준 I/O | `open`, `read`, `write`, `lseek`, `dup`, `dup2`, `fcntl` |
| 파일과 디렉터리 | `stat`/`lstat`, `chmod`, `utime`, `opendir`, `link`, `symlink`, `readlink` |
| 프로세스 | `fork`, `execvp`, `execl`, `waitpid`, `setpgid` |
| 시그널 | `signal`, `sigaction`, `alarm`, `kill`, `setjmp`, `longjmp` |
| 메모리 | `malloc`, `realloc`, `free`, `memcpy`, `memmove` |

## 저장소 구조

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

## 라이선스

[MIT](LICENSE)
