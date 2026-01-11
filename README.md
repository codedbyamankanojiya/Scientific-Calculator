# Scientific Calculator

## Overview

The **Scientific Calculator** is a robust command-line application developed in C++ that provides comprehensive mathematical computation capabilities. This project demonstrates fundamental principles of object-oriented programming, user interface design, and numerical computation through an interactive calculator that supports both basic arithmetic operations and advanced scientific functions.

## Project Description

This calculator application bridges the gap between simple arithmetic operations and complex scientific computations. It is designed to be user-friendly while showcasing proper software engineering practices including input validation, error handling, and modular code design. The application employs a menu-driven interface that guides users through various computational operations seamlessly.

### Key Objectives

- Provide an intuitive platform for performing mathematical operations
- Demonstrate proper handling of edge cases and error scenarios
- Implement a modular architecture for easy maintenance and extension
- Serve as an educational resource for C++ programming fundamentals

## Features

The Scientific Calculator encompasses the following operations:

### Arithmetic Operations
- **Addition** - Compute the sum of two numbers
- **Subtraction** - Calculate the difference between two numbers
- **Multiplication** - Multiply two numbers
- **Division** - Divide two numbers with zero-division protection

### Scientific Functions
- **Square Root** - Calculate the square root of a number with negative number validation
- **Exponentiation** - Raise a base to a specified power
- **Trigonometric Functions**:
  - Sine (sin) - Input in radians
  - Cosine (cos) - Input in radians
  - Tangent (tan) - Input in radians

### Special Features
- **Error Handling** - Comprehensive validation for invalid operations (division by zero, negative square root)
- **Interactive Menu** - Clear, easy-to-navigate menu system
- **Continuous Operation** - Support for multiple calculations in a single session

## Technical Stack

| Component        | Technology                               |
|------------------|----------------------------------------- |
| Language         | C++11                                    |
| Standard Library | `<iostream>`, `<cmath>`                  |
| Paradigm         | Procedural Programming                   |
| Compilation      | Standard C++ Compiler (g++, clang, MSVC) |

## Project Architecture

```
Calculator.cpp
├── Headers & Libraries
│   ├── iostream (I/O operations)
│   └── cmath (Mathematical functions)
├── Utility Functions
│   └── display_menu() - Renders the operation menu
└── Main Function
    ├── Variable Initialization
    ├── Menu Loop
    ├── Operation Switch Cases
    ├── Input Validation
    └── Result Display
```

## Installation & Compilation

### Prerequisites
- C++ Compiler (g++, clang, or MSVC)
- Basic command-line knowledge

### Compilation Steps

```bash
# Using g++
g++ -o Calculator Calculator.cpp

# Using clang
clang++ -o Calculator Calculator.cpp

# Using MSVC (Windows)
cl Calculator.cpp
```

### Compilation Flags (Optional)

For additional optimization and warnings:

```bash
g++ -Wall -Wextra -O2 -o Calculator Calculator.cpp
```

## Usage Guide

### Running the Application

```bash
./Calculator      # On Linux/macOS
Calculator.exe    # On Windows
```

### Example Session

```
Scientific Calculator
1. Addition (+)
2. Subtraction (-)
3. Multiplication (*)
4. Division (/)
5. Square Root (√)
6. Exponentiation (^)
7. Sine (sin)
8. Cosine (cos)
9. Tangent (tan)
0. Exit
Enter your choice: 1
Enter two numbers: 15 25
Result: 40
```

### Valid Input Ranges

| Operation   | Input Constraint | Notes |
|-------------|------------------|-------|
| Division    | Divisor ≠ 0      | Division by zero results in an error |
| Square Root | Radicand ≥ 0 | Negative values are not permitted |
| Trigonometric Functions | Any Real Number | Input should be in radians |
| Exponentiation | Any Real Numbers | Base can be negative if exponent is integer |

## Code Structure & Implementation Details

### Main Components

1. **Menu Display Function**
   - Presents operation options to the user
   - Ensures consistent user experience

2. **Switch-Case Logic**
   - Handles operation selection
   - Routes to appropriate calculation

3. **Input Validation**
   - Prevents division by zero
   - Validates square root inputs
   - Handles invalid menu choices

4. **Loop Structure**
   - Enables continuous operation
   - Graceful exit mechanism

## Error Handling

The application implements robust error handling:

```cpp
// Example: Division by Zero Check
if (num2 != 0)
    result = num1 / num2;
else {
    cout << "Error! Division by zero." << endl;
    break;
}
```

## Future Enhancements

Potential areas for project expansion:

- [ ] Logarithmic functions (log, ln)
- [ ] Factorial and combination calculations
- [ ] Complex number support
- [ ] Expression parser for multi-operation calculations
- [ ] Memory functionality (store/recall values)
- [ ] History tracking of previous calculations
- [ ] GUI implementation using Qt or wxWidgets
- [ ] Unit conversion utilities

## Learning Outcomes

This project reinforces the following C++ concepts:

- Control structures (if-else, switch-case, do-while loops)
- Function definition and invocation
- Standard library functions from `<cmath>`
- Input/Output stream operations
- Namespace usage
- Variable scope and data types
- Error handling and validation

## Limitations

- Command-line interface only
- No graphical user interface
- Limited to double precision floating-point numbers
- Trigonometric functions accept input in radians only
- No calculation history
- No expression evaluation (single operation per calculation)

## Testing Recommendations

### Test Cases

1. **Basic Arithmetic**
   - Add: 10 + 5 = 15 ✓
   - Divide: 20 / 4 = 5 ✓

2. **Edge Cases**
   - Division by zero → Error message ✓
   - Square root of negative → Error message ✓

3. **Scientific Functions**
   - sin(π/2) ≈ 1.0 ✓
   - 2^10 = 1024 ✓

## License

This project is licensed under the **MIT License** - see the [LICENSE](LICENSE) file for details.

The MIT License is chosen for this project because it:
- Allows free use, modification, and distribution
- Is permissive and business-friendly
- Includes minimal restrictions while protecting the author
- Is widely recognized in the open-source community

## Author

**Aman Kanojiya**

## Acknowledgments

- C++ Standard Library Documentation
- Open-source community for best practices

## Contact & Support

For questions, suggestions, or bug reports, please feel free to reach out or open an issue in the repository.

---

**Last Updated:** January 2026
**Version:** 1.0.0

