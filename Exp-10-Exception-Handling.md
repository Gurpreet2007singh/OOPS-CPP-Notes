# Experiment 10 — Exception Handling

## Aim
Demonstrate try, throw, and catch in C++.

## Theory
Exception handling manages exceptional runtime conditions. A try block contains code that may throw; throw signals an exception; a matching catch block handles it. The program checks for a zero divisor, throws a message, and catches it.

## Procedure / Explanation
1. Open the matching source file in the Experiments folder.
2. Study the class/function declarations and identify the main concept.
3. Compile and run the program.
4. Compare the result with the expected output below.

## Expected Output
```text
Divide by zero
```

## Viva Questions and Answers
1. **What is an exception?** An event/error condition that interrupts normal program flow.
2. **What is exception handling?** A structured way to handle exceptional conditions.
3. **Purpose of try?** Encloses code that may throw an exception.
4. **What does throw do?** Raises an exception.
5. **What does catch do?** Handles an exception of a matching type.
6. **Can one try have multiple catch blocks?** Yes.
7. **What if no matching handler exists?** The exception propagates; if unhandled, the program terminates.
8. **Why check for zero divisor?** Integer division by zero is invalid.
9. **One benefit?** Separates error handling from normal program logic.
10. **Three central keywords?** try, throw, and catch.
