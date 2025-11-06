"# student_tracker" 
# 🎓 Student Grade Tracker (C++)

A simple **C++ console application** that allows users to add students, record their grades, and view class statistics such as **average**, **highest**, and **lowest** grades.

---

## 🚀 Features

- Add up to 50 students with their grades  
- Display all student names with grades in a formatted table  
- Automatically calculates:
  - ✅ Class average  
  - 🏆 Highest grade (with student name)  
  - 📉 Lowest grade (with student name)  
- Basic input validation for grades (0–100)  
- User-friendly menu-driven interface  

---

## 🧠 How It Works

The program uses a simple menu system:

=== Student Grade Tracker ===

Add a student

Display all students and grades

Show class average, highest, and lowest

Exit


You can add student data, display all entries, and check statistics — all within the terminal.

---

## 🧩 Code Structure

- **Struct `Student`** — stores `name` and `grade` for each student  
- **Vector** — dynamically stores all student data  
- **Input validation** — prevents invalid grades or overfilling  
- **Formatted output** — uses `<iomanip>` for neat display  

---

## 🛠️ Requirements

- C++11 or later  
- Any C++ compiler (e.g., GCC, Clang, or MSVC)

---

## 🖥️ How to Run

### Using Terminal / Command Prompt

 1. **Compile the code:**
   ```bash
   g++ Tracker.cpp -o tracker

=== Student Grade Tracker ===

📸 Example Output
Menu:
1. Add a student
2. Display all students and grades
3. Show class average, highest, and lowest
4. Exit
Enter your choice (1-4): 1
Enter student name: Alice
Enter grade (0-100): 92
Student added successfully!

Menu:
1. Add a student
2. Display all students and grades
3. Show class average, highest, and lowest
4. Exit
Enter your choice (1-4): 3

Class Statistics:
Average Grade: 92.00
Highest Grade: 92 (Student: Alice)
Lowest Grade: 92 (Student: Alice)
