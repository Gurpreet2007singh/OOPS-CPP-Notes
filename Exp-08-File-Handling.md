# Experiment 08 — File Handling

## Aim
Write text to a file and read it back using C++ file streams.

## Theory
File handling stores and retrieves data in files. The fstream header provides ofstream for output, ifstream for input, and fstream for both. The program writes Hello JNU to data.txt, closes it, reopens it for reading, and displays its lines.

## Procedure / Explanation
1. Open the matching source file in the Experiments folder.
2. Study the class/function declarations and identify the main concept.
3. Compile and run the program.
4. Compare the result with the expected output below.

## Expected Output
```text
Hello JNU
```

## Viva Questions and Answers
1. **What is file handling?** Reading from and writing to files.
2. **Which header is used?** fstream.
3. **What is ofstream?** Output file stream for writing.
4. **What is ifstream?** Input file stream for reading.
5. **What is fstream?** A stream supporting input and output.
6. **Why use close()?** To close the stream and release resources.
7. **What does getline() do?** Reads a line from an input stream.
8. **What happens when an existing file is opened normally for output?** It is generally truncated unless append mode is used.
9. **How to check file opening?** Test the stream, e.g. if (!file).
10. **What filename is used?** data.txt.
