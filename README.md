# Hospital_Management_System
A C++ lightweight and cross-platform desktop application for managing a hospital operations, built with Object-Oriented Programming OPP and file handling (fstream). Supports doctor directories, patient appointment booking, and staff and patient record management.
In a real-world hospital environment, this Hospital Management System is designed to be used by the staff:

     -Hospital Receptionists : Register incoming patients, check available doctor schedules, and book appointments under specific doctors.
   
     -Hospital Administrators / HR Managers: Add new staff profiles and review employee directories .

Core Features

 *Doctor Directory:** Displays available doctors, departments, and daily consultation hours.
 
 *Patient Appointment Booking:** Captures patient details (name, age..) and automatically logs bookings to doctor-specific records.
 
 *Appointment History Lookup:** Retrieves and displays saved patient queues per doctor from persistent storage.
 
 *Staff Management:** Registers new hospital staff profiles (name, age, salary, working position) and displays the complete staff directory.
 
 *Input Validation:** Handles invalid menu inputs without crashing the console loop/smooth wrong input handling .

 

Technologies & Architecture

| Component | Details |
| :--- | :--- |
| **Development Language** | C++ (C++11 / C++17 Standard) |
| **Application Type** | Cross-Platform Desktop Console App (Windows, Linux, macOS) |
| **Data Persistence** | C++ Standard File Streams (`<fstream>`) storing structured records in local `.txt` files (`rana.txt`, `waqar.txt`, `ahmad.txt`, `staff.txt`) |
| **Abstraction** | Abstract base class (`class one`) defining pure virtual methods (`get()` and `show()`) |
| **Inheritance** | Multi-level & hierarchical inheritance (`one` ➔ `info` ➔ `rana` / `waqar` / `ahmad`, and `one` ➔ `staff`) |
| **Polymorphism** | Runtime dynamic dispatch via base-class pointers (`one* ptr`) |

---

📂 Project Structure
```text
hospital-management-system-cpp/
├── main.cpp        # Complete source code (OOP classes, menu logic, file I/O)
├── README.md       # Project documentation
├── rania.txt        # Auto-generated patient records for Dr. Rania (General Medicine)
├── anis.txt       # Auto-generated patient records for Dr. Anis (Cardiology)
├── ahmed.txt       # Auto-generated patient records for Dr. Ahmed (dermatology)
└── staff.txt       # Auto-generated hospital staff records for administrative/HR activities


How to Run
/Option 1: Run Online (Zero Setup)
Open OnlineGDB C++ Compiler.

Select C++ (or C++ 17) from the language dropdown in the top-right corner.

Paste the contents of main.cpp into the editor and click Run (F9).

/Option 2: Run Locally on Desktop (runs on Windows, Linux, macOS)
Compile and run using any standard C++ compiler (g++, clang++, or MSVC):

Bash
# Compile
g++ -std=c++17 main.cpp -o hospital_management

# Run (Linux/macOS)
./hospital_management

# Run (Windows)
hospital_management.exe

---

🖥️ Console Menu Preview

Plaintext
========================================
       HOSPITAL MANAGEMENT SYSTEM       
========================================
1. Available Doctors Information
2. Book Patient Appointment
3. Save New Staff Information
4. Check Patient Appointment Records
5. Check Staff Information Records
6. Exit
----------------------------------------
Please Enter Your Choice:

---

## 📸 Screenshots
<img width="657" height="437" alt="Capture d’écran 2026-12-13 232048" src="https://github.com/user-attachments/assets/51eca0cf-f0de-4302-b8f1-24d313f4b30b" />
Main interface


<img width="511" height="582" alt="Capture d’écran 2026-12-13 232453" src="https://github.com/user-attachments/assets/f3d19c61-3022-46b5-8928-81484e4735eb" />
Booking an appointment for a patient with Dr.Anis 
