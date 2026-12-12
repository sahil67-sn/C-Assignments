# C Programming Assignments

**Sahil Mohammad** · BCA 1st Semester · Dezyne École College

🔗 **Live Website:** [View Assignments](https://sahil67-sn.github.io/C-Assignments/#)

## About

A collection of 20 C programming assignments, presented on a simple website. Choose a program from the list to see its question, source code and output.

## Features

- List of all 20 programs
- Question, code and output shown together
- Responsive layout for desktop and mobile
- Dark theme

## Built With

- C
- HTML, CSS, JavaScript (Fetch API)
- GitHub Pages

## Program List

| No. | Topic | Concept |
|----:|-------|---------|
| 1 | Student marks, percentage and division | else-if ladder |
| 2 | Check for a one, two or three digit number | else-if ladder |
| 3 | Net television price after discount | Conditions |
| 4 | Palindrome number | while loop |
| 5 | Prime number | while loop |
| 6 | Armstrong numbers up to a limit | Nested loops |
| 7 | Diamond pattern | Patterns |
| 8 | Decimal to binary | Loops, strings |
| 9 | First and second maximum | Arrays |
| 10 | Search an element | Searching |
| 11 | Insert an element at a position | Arrays |
| 12 | Prime numbers in a unique array | Arrays, validation |
| 13 | Digit series of a number | Strings |
| 14 | Matrix multiplication | 2D arrays |
| 15 | Selection, bubble and insertion sort | Sorting |
| 16 | Row sums of a 3×3 matrix | 2D arrays |
| 17 | Column sums of a 3×3 matrix | 2D arrays |
| 18 | Substring pattern of a string | Strings |
| 19 | Series 1, 8, 72, 46, 521 … n | Number logic |
| 20 | Fibonacci series | Loops |

## Folder Structure

```
C-Assignments/
├── index.html
├── README.md
├── css/
│   └── style.css
├── programs/      # program1.c ... program20.c
└── outputs/       # out1.txt ... out20.txt
```

## How to Run

**Website**

```bash
git clone https://github.com/sahil67-sn/C-Assignments.git
cd C-Assignments
python -m http.server 8000
```

Then open `http://localhost:8000`. Opening `index.html` directly will not load the code files, because browsers block `fetch` on local files.

**A C program**

```bash
gcc programs/program1.c -o program1
./program1
```

> Some programs use `conio.h`, `strrev`, `itoa`, `gets` or `system("cls")`. Use Turbo C or an older MinGW setup on Windows; they may not compile on Linux or macOS.

## Author

**Sahil Mohammad**

- GitHub: [@sahil67-sn](https://github.com/sahil67-sn)
- Email: sahilhere6767@gmail.com
