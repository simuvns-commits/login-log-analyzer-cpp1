Login Log Analyzer

A C++ mini-project that analyzes login log files and generates a security report by tracking successful and failed login attempts.

Features

- Reads login records from a text file.
- Counts successful and failed login attempts.
- Tracks failed attempts for each IP address.
- Sorts IP addresses by failed attempts.
- Identifies suspicious IP addresses using a configurable threshold.
- Detects and skips invalid log records.
- Generates a formatted security report.

Technologies Used

- C++
- File Handling
- STL Maps
- Vectors
- Sorting Algorithms
- Git and GitHub

Sample Input

192.168.1.10 LOGIN_SUCCESS
192.168.1.15 LOGIN_FAILED
192.168.1.15 LOGIN_FAILED
192.168.1.15 LOGIN_FAILED

How to Run

1. Clone or download this repository.
2. Open the project folder in VS Code.
3. Compile the program:

g++ main.cpp -o analyzer

4. Run the program:

.\analyzer

Project Structure

Login-Log-Analyzer/
├── main.cpp
├── login_logs.txt
├── README.md
└── .gitignore

Learning Outcomes

This project helped me practice C++ file handling, maps, vectors, sorting, conditional logic, and basic cybersecurity concepts.

Author

Created as a C++ mini-project for learning and practice