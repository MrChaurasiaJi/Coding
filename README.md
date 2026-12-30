# How to Compile and Run Code

A quick reference guide for compiling and running programs in different programming languages using the terminal (Command Prompt, PowerShell, Bash, or VS Code Terminal).

---

## 1. C++ (.cpp)

**Prerequisites:** GCC / MinGW (`g++`) installed.

**Compile and Run (Windows):**
```bash
g++ filename.cpp -o filename
./filename.exe
```

**Compile and Run (Linux / macOS):**
```bash
g++ filename.cpp -o filename
./filename
```

**Compile and Run in one line (with C++17):**
```bash
g++ -std=c++17 filename.cpp -o filename && ./filename
```

---

## 2. C (.c)

**Prerequisites:** GCC / MinGW (`gcc`) installed.

**Compile and Run (Windows):**
```bash
gcc filename.c -o filename
./filename.exe
```

**Compile and Run (Linux / macOS):**
```bash
gcc filename.c -o filename
./filename
```

**Compile and Run in one line:**
```bash
gcc filename.c -o filename && ./filename
```

---

## 3. Java (.java)

**Prerequisites:** JDK (`javac` and `java`) installed.  
*(Note: The filename must match the `public class` name.)*

**Compile and Run:**
```bash
javac FileName.java
java FileName
```

**Run directly (Java 11+ single-file source):**
```bash
java FileName.java
```

---

## 4. Python (.py)

**Prerequisites:** Python installed.

**Run (Windows):**
```bash
python filename.py
```

**Run (Linux / macOS or if `python` doesn't work):**
```bash
python3 filename.py
```

---

## 5. JavaScript (.js)

**Prerequisites:** Node.js installed.

**Run:**
```bash
node filename.js
```

---

## 6. Useful Terminal Shortcuts

- **Navigate to a folder:**
  ```bash
  cd path/to/folder
  ```
- **Go back one folder:**
  ```bash
  cd ..
  ```
- **List files in current folder:**
  - Windows (CMD): `dir`
  - PowerShell / Linux / macOS: `ls`
- **Clear the terminal screen:**
  - Windows (CMD): `cls`
  - PowerShell / Linux / macOS: `clear`
- **Stop a running program (infinite loop):**
  - Press `Ctrl + C`
