# Experiment 04 — Function Overloading

## Aim
Demonstrate function overloading by calculating areas of different shapes.

## Theory
Function overloading defines multiple functions with the same name but different parameter lists. The compiler selects a suitable function using the number, types, or order of arguments. It is compile-time polymorphism. Return type alone cannot distinguish overloads.

## Procedure / Explanation
1. Open the matching source file in the Experiments folder.
2. Study the class/function declarations and identify the main concept.
3. Compile and run the program.
4. Compare the result with the expected output below.

## Expected Output
```text
16 15 12.5664
```

## Viva Questions and Answers
1. **What is function overloading?** Same function name with different parameter lists.
2. **Which polymorphism?** Compile-time polymorphism.
3. **How can overloads differ?** By number, type, or order of parameters.
4. **Can only return type differ?** No.
5. **Who selects the overload?** The compiler.
6. **What is a function signature?** Function name and parameter-type information used for overload resolution.
7. **One benefit?** Related operations can share one meaningful name.
8. **Can constructors be overloaded?** Yes.
9. **Overloading vs overriding?** Overloading changes parameter lists; overriding redefines a base virtual function in a derived class.
10. **What does area(3,5) call?** The two-integer-parameter overload.
