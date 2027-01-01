<p align="center">
  <a href="./README.md">English</a> |
  <a href="./README.ko.md">한국어</a> |
  <a href="./README.ja.md">日本語</a> |
  <a href="./README.zh-CN.md">简体中文</a> |
  <a href="./README.es.md">Español</a> |
  <a href="./README.de.md">Deutsch</a> |
  <strong>Français</strong>
</p>

# Programmation système en C sous Linux — 시스템 프로그래밍

Travaux et exercices pratiques du cours System Programming (시스템 프로그래밍) à l’Université catholique de Daegu. Le dépôt rassemble des programmes C pour Linux et les API POSIX : E/S fichier standard et de bas niveau, état des fichiers et répertoires, verrouillage d’enregistrements, contrôle des processus, shells simples, mémoire dynamique et signaux.

[![Language](https://img.shields.io/badge/Language-C-00599C?logo=c&logoColor=white)](https://github.com/homesweetlove/syspro)
[![Platform](https://img.shields.io/badge/Platform-Linux-FCC624?logo=linux&logoColor=black)](https://github.com/homesweetlove/syspro)
[![API](https://img.shields.io/badge/API-POSIX-4EAA25)](https://github.com/homesweetlove/syspro)
[![Compiler](https://img.shields.io/badge/Compiler-GCC-A42E2B)](https://github.com/homesweetlove/syspro)
[![License](https://img.shields.io/badge/License-MIT-blue.svg)](LICENSE)

## Aperçu

Chaque répertoire `chapN/` correspond à un chapitre des diapositives du cours. Les exercices se trouvent dans `probN/` (ou `probN-M/` pour les sous-problèmes) et les devoirs dans `hwN/`, sauf `chap11/assign1/`. La plupart des programmes tiennent dans un seul `main.c` ; les exceptions sont `chap7/prob1/rdlock.c`, `chap7/prob1/wrlock.c`, `chap6/hw1/main.sh` et les sources nommées sous `chap11/`.

Il s’agit de code d’apprentissage pour les rendus de cours et l’historique des révisions, pas d’une application de production.

## Sommaire

| Chapitre | Sujet | Ce que fait le code |
| --- | --- | --- |
| [`chap3/`](chap3) | Bases du C, `make` | `prob1` affiche la plus longue ligne d’entrée. `hw1` lit jusqu’à 5 lignes et les affiche de la plus longue à la plus courte. Les deux construisent `main.c` avec `copy.c` via un `makefile`. |
| [`chap4/`](chap4) | E/S standard (`stdio`) | `fopen`, `fgetc`/`fputc`, `fgets`, copie et ajout de fichiers, sortie de type `cat` avec un indicateur optionnel `-n` de numéro de ligne, enregistrements étudiants texte et binaires (`fread`/`fwrite`), et une vérification du tampon de flux glibc (`_flags`, `_IO_buf_end`). |
| [`chap5/`](chap5) | E/S fichier de bas niveau | `open`, `read`, `write`, `close`, `creat`, `dup`, `lseek`, `fstat`. Descripteur de fichier et taille de fichier, copie octet par octet, duplication de descripteur, accès aléatoire aux enregistrements étudiants (enregistrer, rechercher, mettre à jour la note), sélection interactive de lignes (`n`, `n,m`, `n-m`, `*`) et affichage des lignes en ordre inverse. |
| [`chap6/`](chap6) | Fichiers et répertoires | `lstat`, `chmod`, `utime`, `opendir`/`readdir`, `link`, `unlink`, `symlink`, `readlink`. Type de fichier, permissions, horodatages, listage de répertoire, liens physiques et symboliques. `hw1` est un script shell qui compare la sortie de `stat` avant et après `touch`. `hw2` est un petit `ls` avec `-a`, `-i`, `-p`, `-Q` et `-l`. |
| [`chap7/`](chap7) | Verrouillage d’enregistrements | `rdlock.c` pose un verrou de lecture `fcntl` (`F_RDLCK`) avant de rechercher un enregistrement étudiant. `wrlock.c` pose un verrou d’écriture (`F_WRLCK`) avant de mettre à jour une note. `prob2` verrouille un enregistrement avec `lockf`. Les décalages sont calculés à partir du numéro étudiant `1401001`. |
| [`chap8/`](chap8) | Environnement du processus | `argv`, `environ`, `getenv` (`HOME`, `SHELL`, `PATH`), `atexit`, `getpid`/`getppid`, et identifiants utilisateur et groupe réels/effectifs. `hw1` est un rapporteur piloté par options : `-e [NAME]`, `-u`, `-g`, `-i`, `-p`. |
| [`chap9/`](chap9) | Contrôle des processus | `fork`, `wait`/`waitpid`, la famille `exec`, un `mysystem()` construit à partir de `fork`, `execl("/bin/sh", ...)` et `waitpid`, redirection d’E/S avec `dup2`, et groupes de processus (`setpgid`, `getpgrp`). `hw3` est une invite `[shell]` avec `;`, arrière-plan `&` et redirection `<`/`>`. `hw4` est une invite `[Shell]` avec arrière-plan `&`. `hw1` et `hw2` sont des notes de contrôle des jobs Bash (`jobs`, `kill %1`, `STOP`/`CONT`). Voir [`chap9/README.md`](chap9/README.md). |
| [`chap10/`](chap10) | Mémoire dynamique | `malloc`/`free` : enregistrements étudiants stockés dans un tableau et affichés en ordre inverse, une liste chaînée affichée en ordre inverse, `memcpy`, `memset`, `memchr` et `memmove`. `hw1` est une pile en liste chaînée ; `hw2` est une file en liste chaînée. |
| [`chap11/`](chap11) | Signaux | `alarm` et `SIGALRM`, gestionnaires `signal` et `sigaction`, `SIGINT` (Ctrl-C), `SA_RESTART` et `SA_RESETHAND`, une limite de temps qui envoie `SIGINT` à un enfant, `SIGSTOP`/`SIGCONT`/`SIGTERM` entre le parent et les enfants, et sauts non locaux avec `setjmp`/`longjmp`. |

## Flux du programme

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

## Compilation et exécution

Compilez sous Linux avec GCC. Il n’y a pas de script de compilation pour l’ensemble du dépôt.

La plupart des programmes à fichier unique :

```bash
cd chap5/prob3
gcc -Wall -Wextra main.c -o main
./main source.txt copy.txt
```

Le chapitre 3 utilise `make` :

```bash
cd chap3/hw1
make
./main
```

Le devoir 1 du chapitre 6 est un script shell :

```bash
sh chap6/hw1/main.sh
```

Les exemples de verrouillage du chapitre 7 ne s’appellent pas `main.c` :

```bash
cd chap7/prob1
gcc -Wall rdlock.c -o rdlock
gcc -Wall wrlock.c -o wrlock
```

Le chapitre 9 construit chaque `prob*/*.c` et `hw*/*.c` dans `build/` :

```bash
cd chap9
make
./build/prob1-1/main
./build/prob3-3/main ls -l
./build/hw3/main
```

Le `Makefile` du chapitre 9 utilise `gcc -std=c11 -Wall -Wextra -pedantic -D_POSIX_C_SOURCE=200809L`. `chap9/build/` est ignoré par `chap9/.gitignore`. Le `.gitignore` racine ignore les fichiers nommés `main` et `*.o`.

Les sources du chapitre 11 utilisent leurs propres noms de fichier :

```bash
cd chap11/prob5
gcc -Wall tlimit.c -o tlimit
./tlimit 3 sleep 10
```

Les chaînes d’usage dans chaque source indiquent les arguments attendus par un programme. `chap4/prob8` lit les internes `FILE` de glibc, il est donc spécifique à glibc.

## Pile technique

| Domaine | Utilisé dans ce dépôt |
| --- | --- |
| Langage | C, plus un script shell POSIX (`chap6/hw1/main.sh`) |
| Plateforme | Linux (les notes de cours mentionnent Ubuntu et PuTTY) |
| Compilateur / construction | GCC, `make` (makefiles de `chap3` et `chap9/Makefile`) |
| E/S standard | `fopen`, `fgetc`, `fputc`, `fgets`, `fread`, `fwrite` |
| E/S de bas niveau | `open`, `read`, `write`, `lseek`, `dup`, `dup2`, `fcntl` |
| Fichiers et répertoires | `stat`/`lstat`, `chmod`, `utime`, `opendir`, `link`, `symlink`, `readlink` |
| Processus | `fork`, `execvp`, `execl`, `waitpid`, `setpgid` |
| Signaux | `signal`, `sigaction`, `alarm`, `kill`, `setjmp`, `longjmp` |
| Mémoire | `malloc`, `realloc`, `free`, `memcpy`, `memmove` |

## Structure du dépôt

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

## Licence

[MIT](LICENSE)
