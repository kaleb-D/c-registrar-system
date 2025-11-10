# Student Records Management System

## Overview

This project is a C++ - based application designed to manage student academic records. It includes features such as user authentication, grade processing, result display, and file I/O through CSV files. The application is structured for modularity, with separate controllers for each function.

## Notes

- Make sure `section-A.csv`, `section-B.csv`, and `working.csv` are present in the same directory as the executable or update the file path accordingly.
- The project uses a variable named `fileBasePath` in `register.cpp` to specify the directory where CSV files are located.

  **IMPORTANT:**  
  If you're running this project on a different system or directory structure, update the value of `fileBasePath` to reflect your local file locations.

  ```cpp
  // Example:
  std::string fileBasePath = "C:/your/local/path/to/workSpace/directory";
  ```

  Make sure the path ends with a `/` and that it points to the folder containing the CSV files.

## Features

- 🔐 Admin Authentication
- 📝 Student Registration and Record Management
- 📊 Grade Processing and Result Display
- 📁 CSV File Integration for Input and Output
- 🧱 Modular Design using Header and Controller Files

## Project Structure

```
fop/
├── main.cpp                  # Entry point of the application
├── main.exe                  # Compiled executable (Windows)
├── section-A.csv             # Sample input data for Section A
├── section-B.csv             # Sample input data for Section B
├── working.csv               # Intermediate  data
├── headers/
│   └── exports.h             # Shared declarations and functions
├── controllers/
│   ├── adminAuth.cpp         # Handles admin login
│   ├── grade.cpp             # Grade processing logic
│   ├── register.cpp          # Handles student registration
│   └── showResult.cpp        # Displays student results
└── .vscode/                  # VS Code configuration files
```

## Requirements

- C++ Compiler (e.g., g++, MSVC)
- VS Code or any C++ - friendly IDE (optional)
- Standard C++ Libraries

## How to Run

1. Open a terminal or command prompt.
2. Navigate to the `fop` directory.
3. Compile the code (if not using the provided `main.exe`):

   ```bash
   g++ main.cpp controllers/*.cpp -o main.exe
   ```

4. Run the executable:

   ```bash
   ./main.exe   # or just main.exe on Windows
   ```

## Author

- **Section-B**  
  Department of Software Engineering
  -AASTU

- **Group Members**
  Firaol Gula
  Firaol Bashada
  Fikremariam Debela
  Fitsum Mulugeta
  Kaleb Dereje
  Kidus Bafena
