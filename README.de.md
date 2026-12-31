<p align="center">
  <a href="./README.md">English</a> |
  <a href="./README.ko.md">한국어</a> |
  <a href="./README.ja.md">日本語</a> |
  <a href="./README.zh-CN.md">简体中文</a> |
  <a href="./README.es.md">Español</a> |
  <strong>Deutsch</strong> |
  <a href="./README.fr.md">Français</a>
</p>

# Systemprogrammierung in C unter Linux — 시스템 프로그래밍

Kursarbeiten und Übungen zum Kurs System Programming (시스템 프로그래밍) an der Katholischen Universität Daegu. Das Repository sammelt C-Programme für Linux und POSIX-APIs: Standard- und Low-Level-Datei-I/O, Dateistatus und Verzeichnisse, Satzsperren, Prozesssteuerung, einfache Shells, dynamischer Speicher und Signale.

[![Language](https://img.shields.io/badge/Language-C-00599C?logo=c&logoColor=white)](https://github.com/homesweetlove/syspro)
[![Platform](https://img.shields.io/badge/Platform-Linux-FCC624?logo=linux&logoColor=black)](https://github.com/homesweetlove/syspro)
[![API](https://img.shields.io/badge/API-POSIX-4EAA25)](https://github.com/homesweetlove/syspro)
[![Compiler](https://img.shields.io/badge/Compiler-GCC-A42E2B)](https://github.com/homesweetlove/syspro)
[![License](https://img.shields.io/badge/License-MIT-blue.svg)](LICENSE)

## Überblick

Jedes Verzeichnis `chapN/` entspricht einem Kapitel der Kursfolien. Übungen liegen in `probN/` (oder `probN-M/` für Teilaufgaben), Aufgaben liegen in `hwN/`, außer `chap11/assign1/`. Die meisten Programme bestehen aus einer einzelnen `main.c`; Ausnahmen sind `chap7/prob1/rdlock.c`, `chap7/prob1/wrlock.c`, `chap6/hw1/main.sh` und die benannten Quellen unter `chap11/`.

Dies ist Lerncode für Kursabgaben und die Revisionshistorie, keine Produktionsanwendung.

## Inhalt

| Kapitel | Thema | Was der Code tut |
| --- | --- | --- |
| [`chap3/`](chap3) | C-Grundlagen, `make` | `prob1` gibt die längste Eingabezeile aus. `hw1` liest bis zu 5 Zeilen und gibt sie von der längsten zur kürzesten aus. Beide bauen `main.c` zusammen mit `copy.c` über ein `makefile`. |
| [`chap4/`](chap4) | Standard-I/O (`stdio`) | `fopen`, `fgetc`/`fputc`, `fgets`, Dateikopie und Anhängen, `cat`-artige Ausgabe mit optionalem Zeilennummern-Flag `-n`, Studenten-Datensätze in Text und Binär (`fread`/`fwrite`) sowie eine Prüfung der glibc-Stream-Pufferung (`_flags`, `_IO_buf_end`). |
| [`chap5/`](chap5) | Low-Level-Datei-I/O | `open`, `read`, `write`, `close`, `creat`, `dup`, `lseek`, `fstat`. Dateideskriptor und Dateigröße, byteweise Kopie, Deskriptor-Duplikation, wahlfreier Zugriff auf Studenten-Datensätze (speichern, suchen, Punktzahl aktualisieren), interaktive Zeilenauswahl (`n`, `n,m`, `n-m`, `*`) und Ausgabe von Zeilen in umgekehrter Reihenfolge. |
| [`chap6/`](chap6) | Dateien und Verzeichnisse | `lstat`, `chmod`, `utime`, `opendir`/`readdir`, `link`, `unlink`, `symlink`, `readlink`. Dateityp, Berechtigungen, Zeitstempel, Verzeichnisauflistung, Hardlinks und symbolische Links. `hw1` ist ein Shell-Skript, das die `stat`-Ausgabe vor und nach `touch` vergleicht. `hw2` ist ein kleines `ls` mit `-a`, `-i`, `-p`, `-Q` und `-l`. |
| [`chap7/`](chap7) | Satzsperren | `rdlock.c` setzt vor dem Suchen eines Studenten-Datensatzes eine `fcntl`-Lesesperre (`F_RDLCK`). `wrlock.c` setzt vor dem Aktualisieren einer Punktzahl eine Schreibsperre (`F_WRLCK`). `prob2` sperrt einen Datensatz mit `lockf`. Offsets werden aus der Matrikelnummer `1401001` berechnet. |
| [`chap8/`](chap8) | Prozessumgebung | `argv`, `environ`, `getenv` (`HOME`, `SHELL`, `PATH`), `atexit`, `getpid`/`getppid` sowie reale/effektive Benutzer- und Gruppen-IDs. `hw1` ist ein optionsgesteuerter Bericht: `-e [NAME]`, `-u`, `-g`, `-i`, `-p`. |
| [`chap9/`](chap9) | Prozesssteuerung | `fork`, `wait`/`waitpid`, die `exec`-Familie, ein `mysystem()` aus `fork`, `execl("/bin/sh", ...)` und `waitpid`, I/O-Umleitung mit `dup2` sowie Prozessgruppen (`setpgid`, `getpgrp`). `hw3` ist eine `[shell]`-Eingabeaufforderung mit `;`, Hintergrund `&` und `<`/`>`-Umleitung. `hw4` ist eine `[Shell]`-Eingabeaufforderung mit Hintergrund `&`. `hw1` und `hw2` sind Bash-Notizen zur Jobsteuerung (`jobs`, `kill %1`, `STOP`/`CONT`). Siehe [`chap9/README.md`](chap9/README.md). |
| [`chap10/`](chap10) | Dynamischer Speicher | `malloc`/`free`: Studenten-Datensätze in einem Array gespeichert und in umgekehrter Reihenfolge ausgegeben, eine verkettete Liste in umgekehrter Reihenfolge ausgegeben, `memcpy`, `memset`, `memchr` und `memmove`. `hw1` ist ein Stack als verkettete Liste; `hw2` ist eine Queue als verkettete Liste. |
| [`chap11/`](chap11) | Signale | `alarm` und `SIGALRM`, Handler für `signal` und `sigaction`, `SIGINT` (Ctrl-C), `SA_RESTART` und `SA_RESETHAND`, ein Zeitlimit, das `SIGINT` an ein Kind sendet, `SIGSTOP`/`SIGCONT`/`SIGTERM` zwischen Elternprozess und Kindern sowie nichtlokale Sprünge mit `setjmp`/`longjmp`. |

## Programmablauf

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

## Bauen und Ausführen

Unter Linux mit GCC kompilieren. Es gibt kein repositoryweites Build-Skript.

Die meisten Einzeldatei-Programme:

```bash
cd chap5/prob3
gcc -Wall -Wextra main.c -o main
./main source.txt copy.txt
```

Kapitel 3 verwendet `make`:

```bash
cd chap3/hw1
make
./main
```

Aufgabe 1 in Kapitel 6 ist ein Shell-Skript:

```bash
sh chap6/hw1/main.sh
```

Die Sperrbeispiele in Kapitel 7 heißen nicht `main.c`:

```bash
cd chap7/prob1
gcc -Wall rdlock.c -o rdlock
gcc -Wall wrlock.c -o wrlock
```

Kapitel 9 baut jede `prob*/*.c` und `hw*/*.c` nach `build/`:

```bash
cd chap9
make
./build/prob1-1/main
./build/prob3-3/main ls -l
./build/hw3/main
```

Das `Makefile` von Kapitel 9 verwendet `gcc -std=c11 -Wall -Wextra -pedantic -D_POSIX_C_SOURCE=200809L`. `chap9/build/` wird von `chap9/.gitignore` ignoriert. Die `.gitignore` im Wurzelverzeichnis ignoriert Dateien namens `main` und `*.o`.

Die Quellen von Kapitel 11 verwenden eigene Dateinamen:

```bash
cd chap11/prob5
gcc -Wall tlimit.c -o tlimit
./tlimit 3 sleep 10
```

Die Verwendungstexte in jeder Quelle zeigen die Argumente, die ein Programm erwartet. `chap4/prob8` liest interne glibc-`FILE`-Strukturen und ist daher glibc-spezifisch.

## Tech-Stack

| Bereich | Verwendung in diesem Repository |
| --- | --- |
| Sprache | C, plus ein POSIX-Shell-Skript (`chap6/hw1/main.sh`) |
| Plattform | Linux (Kursnotizen erwähnen Ubuntu und PuTTY) |
| Compiler / Build | GCC, `make` (`chap3`-Makefiles und `chap9/Makefile`) |
| Standard-I/O | `fopen`, `fgetc`, `fputc`, `fgets`, `fread`, `fwrite` |
| Low-Level-I/O | `open`, `read`, `write`, `lseek`, `dup`, `dup2`, `fcntl` |
| Dateien und Verzeichnisse | `stat`/`lstat`, `chmod`, `utime`, `opendir`, `link`, `symlink`, `readlink` |
| Prozesse | `fork`, `execvp`, `execl`, `waitpid`, `setpgid` |
| Signale | `signal`, `sigaction`, `alarm`, `kill`, `setjmp`, `longjmp` |
| Speicher | `malloc`, `realloc`, `free`, `memcpy`, `memmove` |

## Repository-Struktur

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

## Lizenz

[MIT](LICENSE)
