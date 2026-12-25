# Experiment 05 — Operator Overloading

## Aim
Overload binary + to add two objects.

## Theory
Operator overloading gives an existing C++ operator a meaning for a user-defined type through an operator function. The example class P stores two coordinates; its + operator adds corresponding coordinates and returns a new object. It cannot create new operators or change precedence/associativity.

## Procedure / Explanation
1. Open the matching source file in the Experiments folder.
2. Study the class/function declarations and identify the main concept.
3. Compile and run the program.
4. Compare the result with the expected output below.

## Expected Output
```text
4,6
```

## Viva Questions and Answers
1. **What is operator overloading?** Giving an existing operator meaning for a user-defined type.
2. **Which keyword is used?** operator.
3. **General form for plus?** ReturnType operator+(arguments).
4. **Which operator is used here?** Binary +.
5. **How many operands does binary mean?** Two.
6. **Can a new operator be created?** No.
7. **Can precedence be changed?** No.
8. **Can every operator be overloaded?** No; for example ::, ., .*, and ?: cannot.
9. **Unary vs binary?** Unary uses one operand; binary uses two.
10. **What does the overloaded plus return?** A new P object containing the coordinate-wise sums.
