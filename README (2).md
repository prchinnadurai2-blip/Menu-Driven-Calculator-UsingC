# Menu-Driven Calculator Using C

## Project Description
This project is a simple menu-driven calculator developed using the C programming language. It allows the user to select a mathematical operation from a menu and enter the required values.

## Features
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Modulus
6. Square
7. Cube
8. Exit

The program checks for division by zero and modulus by zero. It also displays a message when the user enters an invalid menu choice.

## Concepts Used
- `printf()` and `scanf()` for input and output
- `switch` statement for menu selection
- `do-while` loop to repeat the menu
- User-defined functions
- Arithmetic operators
- `if-else` conditions for error checking

## Files
- `main.c` – Displays the menu, accepts input, and controls the program.
- `calculator.c` – Contains the calculation functions.
- `calculator.h` – Contains the function declarations.
- `screenshots/` – Add screenshots showing the program output, including the typed inputs.

## How to Compile and Run

### Using Code::Blocks
1. Open Code::Blocks.
2. Create a new **Empty Project**.
3. Add `main.c` and `calculator.c` to the project.
4. Keep `calculator.h` in the same project folder.
5. Build and Run the project by pressing **F9**.

### Using GCC
Open a terminal in the project folder and run:

```bash
gcc main.c calculator.c -o calculator
```

Then run:

- Windows: `calculator.exe`
- Linux/macOS: `./calculator`

## Sample Input and Output

```text
===== MENU-DRIVEN CALCULATOR =====
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Modulus
6. Square
7. Cube
8. Exit

Enter your choice: 1
Enter two numbers: 25 15
Result = 40.00

Enter your choice: 8
Exiting calculator. Thank you!
```

## Team Members
- Student 1: [Enter name]
- Student 2: [Enter name]
- Student 3: [Enter name]

## Faculty / Institution Details
- Team Number: [Enter team number]
- Department: [Confirm official department name with your faculty]
- College: [Enter college name]

## Note
Replace all placeholders with your actual team and institution details before submitting the repository. Add genuine screenshots captured while running your program in Code::Blocks to the `screenshots` folder.
