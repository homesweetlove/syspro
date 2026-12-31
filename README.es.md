<p align="center">
  <a href="./README.md">English</a> |
  <a href="./README.ko.md">한국어</a> |
  <a href="./README.ja.md">日本語</a> |
  <a href="./README.zh-CN.md">简体中文</a> |
  <strong>Español</strong> |
  <a href="./README.de.md">Deutsch</a> |
  <a href="./README.fr.md">Français</a>
</p>

# Programación de sistemas en C sobre Linux — 시스템 프로그래밍

Trabajos y ejercicios de práctica del curso System Programming (시스템 프로그래밍) en la Universidad Católica de Daegu. El repositorio reúne programas en C para Linux y las API POSIX: E/S de archivos estándar y de bajo nivel, estado de archivos y directorios, bloqueo de registros, control de procesos, shells sencillos, memoria dinámica y señales.

[![Language](https://img.shields.io/badge/Language-C-00599C?logo=c&logoColor=white)](https://github.com/homesweetlove/syspro)
[![Platform](https://img.shields.io/badge/Platform-Linux-FCC624?logo=linux&logoColor=black)](https://github.com/homesweetlove/syspro)
[![API](https://img.shields.io/badge/API-POSIX-4EAA25)](https://github.com/homesweetlove/syspro)
[![Compiler](https://img.shields.io/badge/Compiler-GCC-A42E2B)](https://github.com/homesweetlove/syspro)
[![License](https://img.shields.io/badge/License-MIT-blue.svg)](LICENSE)

## Descripción general

Cada directorio `chapN/` corresponde a un capítulo de las diapositivas del curso. Los ejercicios están en `probN/` (o `probN-M/` para subproblemas) y las tareas están en `hwN/`, salvo `chap11/assign1/`. La mayoría de los programas son un único `main.c`; las excepciones son `chap7/prob1/rdlock.c`, `chap7/prob1/wrlock.c`, `chap6/hw1/main.sh` y los fuentes con nombre propio bajo `chap11/`.

Este es código de aprendizaje para entregas de clase e historial de revisiones, no una aplicación de producción.

## Contenido

| Capítulo | Tema | Qué hace el código |
| --- | --- | --- |
| [`chap3/`](chap3) | Fundamentos de C, `make` | `prob1` imprime la línea de entrada más larga. `hw1` lee hasta 5 líneas y las imprime de la más larga a la más corta. Ambos construyen `main.c` junto con `copy.c` mediante un `makefile`. |
| [`chap4/`](chap4) | E/S estándar (`stdio`) | `fopen`, `fgetc`/`fputc`, `fgets`, copia y anexado de archivos, salida al estilo `cat` con un indicador opcional `-n` de número de línea, registros de estudiantes en texto y binario (`fread`/`fwrite`), y una comprobación del búfer de flujo de glibc (`_flags`, `_IO_buf_end`). |
| [`chap5/`](chap5) | E/S de archivos de bajo nivel | `open`, `read`, `write`, `close`, `creat`, `dup`, `lseek`, `fstat`. Descriptor de archivo y tamaño de archivo, copia a nivel de byte, duplicación de descriptores, acceso aleatorio a registros de estudiantes (guardar, buscar, actualizar la nota), selección interactiva de líneas (`n`, `n,m`, `n-m`, `*`) e impresión de líneas en orden inverso. |
| [`chap6/`](chap6) | Archivos y directorios | `lstat`, `chmod`, `utime`, `opendir`/`readdir`, `link`, `unlink`, `symlink`, `readlink`. Tipo de archivo, permisos, marcas de tiempo, listado de directorios, enlaces duros y simbólicos. `hw1` es un script de shell que compara la salida de `stat` antes y después de `touch`. `hw2` es un `ls` pequeño con `-a`, `-i`, `-p`, `-Q` y `-l`. |
| [`chap7/`](chap7) | Bloqueo de registros | `rdlock.c` toma un bloqueo de lectura `fcntl` (`F_RDLCK`) antes de buscar un registro de estudiante. `wrlock.c` toma un bloqueo de escritura (`F_WRLCK`) antes de actualizar una nota. `prob2` bloquea un registro con `lockf`. Los desplazamientos se calculan a partir del número de estudiante `1401001`. |
| [`chap8/`](chap8) | Entorno del proceso | `argv`, `environ`, `getenv` (`HOME`, `SHELL`, `PATH`), `atexit`, `getpid`/`getppid`, e identificadores reales/efectivos de usuario y de grupo. `hw1` es un informe controlado por opciones: `-e [NAME]`, `-u`, `-g`, `-i`, `-p`. |
| [`chap9/`](chap9) | Control de procesos | `fork`, `wait`/`waitpid`, la familia `exec`, un `mysystem()` construido con `fork`, `execl("/bin/sh", ...)` y `waitpid`, redirección de E/S con `dup2`, y grupos de procesos (`setpgid`, `getpgrp`). `hw3` es un indicador `[shell]` con `;`, segundo plano `&` y redirección `<`/`>`. `hw4` es un indicador `[Shell]` con segundo plano `&`. `hw1` y `hw2` son notas de control de trabajos de Bash (`jobs`, `kill %1`, `STOP`/`CONT`). Véase [`chap9/README.md`](chap9/README.md). |
| [`chap10/`](chap10) | Memoria dinámica | `malloc`/`free`: registros de estudiantes almacenados en un arreglo e impresos en orden inverso, una lista enlazada impresa en orden inverso, `memcpy`, `memset`, `memchr` y `memmove`. `hw1` es una pila de lista enlazada; `hw2` es una cola de lista enlazada. |
| [`chap11/`](chap11) | Señales | `alarm` y `SIGALRM`, manejadores `signal` y `sigaction`, `SIGINT` (Ctrl-C), `SA_RESTART` y `SA_RESETHAND`, un límite de tiempo que envía `SIGINT` a un hijo, `SIGSTOP`/`SIGCONT`/`SIGTERM` entre el padre y los hijos, y saltos no locales con `setjmp`/`longjmp`. |

## Flujo del programa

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

## Compilación y ejecución

Compile en Linux con GCC. No hay un script de compilación para todo el repositorio.

La mayoría de los programas de un solo archivo:

```bash
cd chap5/prob3
gcc -Wall -Wextra main.c -o main
./main source.txt copy.txt
```

El capítulo 3 usa `make`:

```bash
cd chap3/hw1
make
./main
```

La tarea 1 del capítulo 6 es un script de shell:

```bash
sh chap6/hw1/main.sh
```

Los ejemplos de bloqueo del capítulo 7 no se llaman `main.c`:

```bash
cd chap7/prob1
gcc -Wall rdlock.c -o rdlock
gcc -Wall wrlock.c -o wrlock
```

El capítulo 9 construye cada `prob*/*.c` y `hw*/*.c` en `build/`:

```bash
cd chap9
make
./build/prob1-1/main
./build/prob3-3/main ls -l
./build/hw3/main
```

El `Makefile` del capítulo 9 usa `gcc -std=c11 -Wall -Wextra -pedantic -D_POSIX_C_SOURCE=200809L`. `chap9/build/` es ignorado por `chap9/.gitignore`. El `.gitignore` de la raíz ignora los archivos llamados `main` y `*.o`.

Los fuentes del capítulo 11 usan sus propios nombres de archivo:

```bash
cd chap11/prob5
gcc -Wall tlimit.c -o tlimit
./tlimit 3 sleep 10
```

Las cadenas de uso dentro de cada fuente muestran los argumentos que espera un programa. `chap4/prob8` lee internos de `FILE` de glibc, por lo que es específico de glibc.

## Pila tecnológica

| Área | Uso en este repositorio |
| --- | --- |
| Lenguaje | C, más un script de shell POSIX (`chap6/hw1/main.sh`) |
| Plataforma | Linux (las notas del curso mencionan Ubuntu y PuTTY) |
| Compilador / construcción | GCC, `make` (makefiles de `chap3` y `chap9/Makefile`) |
| E/S estándar | `fopen`, `fgetc`, `fputc`, `fgets`, `fread`, `fwrite` |
| E/S de bajo nivel | `open`, `read`, `write`, `lseek`, `dup`, `dup2`, `fcntl` |
| Archivos y directorios | `stat`/`lstat`, `chmod`, `utime`, `opendir`, `link`, `symlink`, `readlink` |
| Procesos | `fork`, `execvp`, `execl`, `waitpid`, `setpgid` |
| Señales | `signal`, `sigaction`, `alarm`, `kill`, `setjmp`, `longjmp` |
| Memoria | `malloc`, `realloc`, `free`, `memcpy`, `memmove` |

## Estructura del repositorio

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

## Licencia

[MIT](LICENSE)
