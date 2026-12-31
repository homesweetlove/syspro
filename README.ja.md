<p align="center">
  <a href="./README.md">English</a> |
  <a href="./README.ko.md">한국어</a> |
  <strong>日本語</strong> |
  <a href="./README.zh-CN.md">简体中文</a> |
  <a href="./README.es.md">Español</a> |
  <a href="./README.de.md">Deutsch</a> |
  <a href="./README.fr.md">Français</a>
</p>

# Linux 上の C によるシステムプログラミング — 시스템 프로그래밍

大邱カトリック大学の System Programming（시스템 프로그래밍）科目の課題と演習です。このリポジトリは、Linux と POSIX API 向けの C プログラムをまとめています。標準および低水準のファイル I/O、ファイル状態とディレクトリ、レコードロック、プロセス制御、簡単なシェル、動的メモリ、シグナルを扱います。

[![Language](https://img.shields.io/badge/Language-C-00599C?logo=c&logoColor=white)](https://github.com/homesweetlove/syspro)
[![Platform](https://img.shields.io/badge/Platform-Linux-FCC624?logo=linux&logoColor=black)](https://github.com/homesweetlove/syspro)
[![API](https://img.shields.io/badge/API-POSIX-4EAA25)](https://github.com/homesweetlove/syspro)
[![Compiler](https://img.shields.io/badge/Compiler-GCC-A42E2B)](https://github.com/homesweetlove/syspro)
[![License](https://img.shields.io/badge/License-MIT-blue.svg)](LICENSE)

## 概要

各 `chapN/` ディレクトリは講義スライドの 1 章に対応します。演習は `probN/`（小問は `probN-M/`）にあり、課題は `hwN/` にあります。例外は `chap11/assign1/` です。ほとんどのプログラムは単一の `main.c` です。例外は `chap7/prob1/rdlock.c`、`chap7/prob1/wrlock.c`、`chap6/hw1/main.sh`、および `chap11/` 以下の名前付きソースです。

これは授業提出と改訂履歴のための学習用コードであり、本番用アプリケーションではありません。

## 目次

| 章 | トピック | コードの内容 |
| --- | --- | --- |
| [`chap3/`](chap3) | C の基礎、`make` | `prob1` は最も長い入力行を出力します。`hw1` は最大 5 行を読み、長い行から短い行の順に出力します。どちらも `makefile` を通じて `main.c` を `copy.c` とともにビルドします。 |
| [`chap4/`](chap4) | 標準 I/O (`stdio`) | `fopen`、`fgetc`/`fputc`、`fgets`、ファイルのコピーと追記、任意の `-n` 行番号フラグ付きの `cat` 形式出力、テキストおよびバイナリの学生レコード（`fread`/`fwrite`）、glibc のストリームバッファリング確認（`_flags`、`_IO_buf_end`）。 |
| [`chap5/`](chap5) | 低水準ファイル I/O | `open`、`read`、`write`、`close`、`creat`、`dup`、`lseek`、`fstat`。ファイルディスクリプタとファイルサイズ、バイト単位のコピー、ディスクリプタの複製、学生レコードへのランダムアクセス（保存、検索、点数の更新）、対話的な行選択（`n`、`n,m`、`n-m`、`*`）、行の逆順出力。 |
| [`chap6/`](chap6) | ファイルとディレクトリ | `lstat`、`chmod`、`utime`、`opendir`/`readdir`、`link`、`unlink`、`symlink`、`readlink`。ファイル種別、パーミッション、タイムスタンプ、ディレクトリ一覧、ハードリンクとシンボリックリンク。`hw1` は `touch` の前後で `stat` の出力を比較するシェルスクリプトです。`hw2` は `-a`、`-i`、`-p`、`-Q`、`-l` を備えた小さな `ls` です。 |
| [`chap7/`](chap7) | レコードロック | `rdlock.c` は学生レコードを検索する前に `fcntl` の読み取りロック（`F_RDLCK`）を取得します。`wrlock.c` は点数を更新する前に書き込みロック（`F_WRLCK`）を取得します。`prob2` は `lockf` で 1 件のレコードをロックします。オフセットは学籍番号 `1401001` から計算します。 |
| [`chap8/`](chap8) | プロセス環境 | `argv`、`environ`、`getenv`（`HOME`、`SHELL`、`PATH`）、`atexit`、`getpid`/`getppid`、実／実効のユーザー ID とグループ ID。`hw1` はオプション駆動の報告プログラムです: `-e [NAME]`、`-u`、`-g`、`-i`、`-p`。 |
| [`chap9/`](chap9) | プロセス制御 | `fork`、`wait`/`waitpid`、`exec` 系、`fork`、`execl("/bin/sh", ...)`、`waitpid` から組み立てた `mysystem()`、`dup2` による I/O リダイレクト、プロセスグループ（`setpgid`、`getpgrp`）。`hw3` は `;`、バックグラウンド `&`、`<`/`>` リダイレクトを備えた `[shell]` プロンプトです。`hw4` はバックグラウンド `&` を備えた `[Shell]` プロンプトです。`hw1` と `hw2` は Bash のジョブ制御メモです（`jobs`、`kill %1`、`STOP`/`CONT`）。[`chap9/README.md`](chap9/README.md) を参照してください。 |
| [`chap10/`](chap10) | 動的メモリ | `malloc`/`free`: 配列に格納した学生レコードを逆順に出力、連結リストを逆順に出力、`memcpy`、`memset`、`memchr`、`memmove`。`hw1` は連結リストのスタック、`hw2` は連結リストのキューです。 |
| [`chap11/`](chap11) | シグナル | `alarm` と `SIGALRM`、`signal` と `sigaction` のハンドラ、`SIGINT`（Ctrl-C）、`SA_RESTART` と `SA_RESETHAND`、子プロセスへ `SIGINT` を送る時間制限、親と子の間の `SIGSTOP`/`SIGCONT`/`SIGTERM`、`setjmp`/`longjmp` による非局所ジャンプ。 |

## プログラムの流れ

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

## ビルドと実行

Linux 上で GCC を使ってコンパイルします。リポジトリ全体のビルドスクリプトはありません。

ほとんどの単一ファイルプログラム:

```bash
cd chap5/prob3
gcc -Wall -Wextra main.c -o main
./main source.txt copy.txt
```

第 3 章は `make` を使います:

```bash
cd chap3/hw1
make
./main
```

第 6 章の課題 1 はシェルスクリプトです:

```bash
sh chap6/hw1/main.sh
```

第 7 章のロック例はファイル名が `main.c` ではありません:

```bash
cd chap7/prob1
gcc -Wall rdlock.c -o rdlock
gcc -Wall wrlock.c -o wrlock
```

第 9 章はすべての `prob*/*.c` と `hw*/*.c` を `build/` にビルドします:

```bash
cd chap9
make
./build/prob1-1/main
./build/prob3-3/main ls -l
./build/hw3/main
```

第 9 章の `Makefile` は `gcc -std=c11 -Wall -Wextra -pedantic -D_POSIX_C_SOURCE=200809L` を使います。`chap9/build/` は `chap9/.gitignore` によって無視されます。ルートの `.gitignore` は `main` という名前のファイルと `*.o` を無視します。

第 11 章のソースはそれぞれのファイル名を使います:

```bash
cd chap11/prob5
gcc -Wall tlimit.c -o tlimit
./tlimit 3 sleep 10
```

各ソース内の用法文字列が、プログラムが期待する引数を示します。`chap4/prob8` は glibc の `FILE` 内部を読むため、glibc 固有です。

## 技術スタック

| 領域 | このリポジトリでの使用 |
| --- | --- |
| 言語 | C、および POSIX シェルスクリプト 1 本（`chap6/hw1/main.sh`） |
| プラットフォーム | Linux（講義ノートに Ubuntu と PuTTY が記載） |
| コンパイラ / ビルド | GCC、`make`（`chap3` の makefile と `chap9/Makefile`） |
| 標準 I/O | `fopen`、`fgetc`、`fputc`、`fgets`、`fread`、`fwrite` |
| 低水準 I/O | `open`、`read`、`write`、`lseek`、`dup`、`dup2`、`fcntl` |
| ファイルとディレクトリ | `stat`/`lstat`、`chmod`、`utime`、`opendir`、`link`、`symlink`、`readlink` |
| プロセス | `fork`、`execvp`、`execl`、`waitpid`、`setpgid` |
| シグナル | `signal`、`sigaction`、`alarm`、`kill`、`setjmp`、`longjmp` |
| メモリ | `malloc`、`realloc`、`free`、`memcpy`、`memmove` |

## リポジトリ構成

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

## ライセンス

[MIT](LICENSE)
