# Experiment 09 — Function Templates

## Aim
Write a function template that returns the greater of two values of the same type.

## Theory
Templates support generic programming. A function template defines a family of functions. The compiler instantiates a suitable version for the type used. In this program, big(T a,T b) returns the greater value for integer and floating-point arguments.

## Procedure / Explanation
1. Open the matching source file in the Experiments folder.
2. Study the class/function declarations and identify the main concept.
3. Compile and run the program.
4. Compare the result with the expected output below.

## Expected Output
```text
9 2.5
```

## Viva Questions and Answers
1. **What is a template?** A feature for writing generic code for different data types.
2. **What is a function template?** A template defining a generic function.
3. **Which keyword introduces it?** template.
4. **What does class T declare?** A type parameter named T; typename T is also valid.
5. **What is generic programming?** Writing reusable code that works with different types.
6. **Main advantage?** Code reuse and less duplication.
7. **What is a class template?** A template defining a generic class.
8. **Function vs class template?** One defines generic functions; the other generic classes.
9. **When is a suitable function generated?** When the template is instantiated for a type.
10. **What does big(3,9) return?** 9.
