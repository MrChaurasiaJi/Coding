SETUP INSTRUCTIONS
==================

1. Download SQLite from: https://www.sqlite.org/download.html
   - Download "sqlite-amalgamation-xxxx.zip"
   - Extract and copy these 2 files into this folder:
       sqlite3.h
       sqlite3.c

2. Your folder should look like this:
   database/
   |-- sqlite3.h      (downloaded)
   |-- sqlite3.c      (downloaded)
   |-- main.cpp       (already here)
   |-- compile.bat    (already here)

3. To compile, open terminal in this folder and run:
   g++ main.cpp sqlite3.c -o main.exe

4. To run:
   ./main.exe
