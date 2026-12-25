# Experiment 07 — Virtual and Pure Virtual Functions

## Aim
Demonstrate runtime polymorphism through a pure virtual function and base pointer.

## Theory
A virtual function is declared with virtual in a base class. When called through a base pointer/reference, the overridden implementation is selected according to the actual object at runtime (dynamic binding). A pure virtual function is declared with = 0. A class containing one is abstract and cannot be instantiated directly.

## Procedure / Explanation
1. Open the matching source file in the Experiments folder.
2. Study the class/function declarations and identify the main concept.
3. Compile and run the program.
4. Compare the result with the expected output below.

## Expected Output
```text
Circle
```

## Viva Questions and Answers
1. **What is a virtual function?** A base-class function supporting dynamic dispatch through a base pointer/reference.
2. **Why use virtual?** To enable runtime polymorphism for such calls.
3. **What is runtime polymorphism?** Selecting the overridden implementation at runtime based on actual object type.
4. **What is a pure virtual function?** A virtual function declared with = 0.
5. **What is an abstract class?** A class with at least one pure virtual function.
6. **Can it be instantiated directly?** No.
7. **What is overriding?** A derived-class implementation of a base-class virtual function.
8. **What is dynamic binding?** Resolving a virtual call at runtime.
9. **Why use a virtual destructor?** To ensure derived destruction occurs when deleting through a base pointer.
10. **Why does the program print Circle?** The base pointer refers to a Circle object and draw() is virtual.
