# Experiment 03 — Static Members and Friend Function

## Aim
Demonstrate a static data member, static member function, and friend function.

## Theory
A static data member has one shared copy for the class. A static member function can be called using the class name and directly accesses static members. A friend function is not a class member, but is allowed to access private and protected members.

## Procedure / Explanation
1. Open the matching source file in the Experiments folder.
2. Study the class/function declarations and identify the main concept.
3. Compile and run the program.
4. Compare the result with the expected output below.

## Expected Output
```text
2
10
```

## Viva Questions and Answers
1. **What is a static data member?** A member shared by all objects of a class.
2. **How many copies exist?** One shared copy per class.
3. **Where is it defined?** Outside the class using ClassName::member.
4. **What is a static member function?** A class function callable without an object.
5. **Can it directly access non-static members?** No; it has no this pointer.
6. **What is a friend function?** A non-member function granted access to private/protected members.
7. **Is a friend function a class member?** No.
8. **Which keyword declares it?** friend.
9. **How is it called?** Like an ordinary function.
10. **What is ::?** The scope resolution operator.
