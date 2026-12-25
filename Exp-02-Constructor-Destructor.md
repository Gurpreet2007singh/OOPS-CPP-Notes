# Experiment 02 — Constructor and Destructor

## Aim
Demonstrate a constructor, copy constructor, and destructor.

## Theory
A constructor is called automatically when an object is created; it has the class name and no return type. A copy constructor initializes an object from another object of the same class. A destructor is called when an object is destroyed and is written with ~ before the class name.

## Procedure / Explanation
1. Open the matching source file in the Experiments folder.
2. Study the class/function declarations and identify the main concept.
3. Compile and run the program.
4. Compare the result with the expected output below.

## Expected Output
```text
Created 5
Copied
Destroyed
Destroyed
```

## Viva Questions and Answers
1. **What is a constructor?** A special member function called automatically at object creation.
2. **Does it have a return type?** No.
3. **What is a default constructor?** A constructor callable without arguments.
4. **What is a parameterized constructor?** A constructor that accepts parameters.
5. **What is a copy constructor?** A constructor that initializes an object from another object of the same class.
6. **Write its common form.** ClassName(const ClassName &obj).
7. **What is a destructor?** A special member function called when an object is destroyed.
8. **Can a destructor take parameters?** No.
9. **Can constructors be overloaded?** Yes.
10. **In what order are local objects destroyed?** Reverse order of construction.
