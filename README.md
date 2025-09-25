# 🏥 Clinic Appointment System (C++)

A simple **console-based clinic appointment management system** written in **C++**.  
This program allows patients to book appointments with doctors, view bookings, calculate total payments, and cancel appointments.

---

## ✨ Features
- 📌 **Book Appointments** with patient details, doctor, date, and time
- 🧑‍⚕️ **Doctor Selection** from a predefined list of specialists
- 💊 **Automatic Prescription** generated from doctor specialty
- 💵 **Payment Tracking** for each booking
- 📖 **View All Appointments** in a list format
- ❌ **Cancel Appointments** by patient name
- 🔢 **Calculate Total Payments** collected by the clinic

---

## 🛠️ Technologies Used
- Language: **C++17**
- Libraries: Standard C++ (`iostream`, `string`)
- Platform: Cross-platform (Windows, Linux, macOS)

---

## 📂 Project Structure
```
clinic-appointment-system/
│── clinic_system.cpp   # Main program source code
│── README.md           # Project documentation
│── LICENSE             # MIT License file
│── .gitignore          # Ignore build and IDE files
```

---

## 🚀 Getting Started

### 1. Clone the Repository
```bash
git clone https://github.com/yourusername/clinic-appointment-system.git
cd clinic-appointment-system
```

### 2. Compile the Code
Using **g++**:
```bash
g++ clinic_system.cpp -o clinic_system
```

### 3. Run the Program
```bash
./clinic_system
```

---

## 📸 Sample Menu
```
===================================
  CLINIC APPOINTMENT SYSTEM MENU
===================================
1. Book New Appointment
2. View All Appointments
3. View Total Payments
4. Cancel Appointment
5. Exit System
Enter your choice:
```

---

## 🧑‍⚕️ Predefined Doctors
The system comes with 5 predefined doctors:

| ID | Doctor      | Specialty      | Default Prescription                |
|----|-------------|----------------|--------------------------------------|
| 1  | Dr. Smith   | Cardiologist   | Take aspirin daily                   |
| 2  | Dr. Lee     | Dermatologist  | Apply ointment twice a day           |
| 3  | Dr. Brown   | Pediatrician   | Give paracetamol if fever            |
| 4  | Dr. Patel   | Dentist        | Rinse with mouthwash after meals     |
| 5  | Dr. Kumar   | Neurologist    | Take one tablet before sleep         |

---

## 📜 Example Workflow

1. User selects **Book New Appointment**  
2. Enters patient name, date, and time  
3. Chooses a doctor (1–5)  
4. System assigns a **default prescription**  
5. User enters **payment amount**  
6. Appointment is saved and can be viewed later  

---

## 📊 Sample Output

```
--- List of All Appointments ---
Appointment #1
Patient: Alice Johnson
Doctor: Dr. Smith (Cardiologist)
Date: 25/09/2025
Time: 10:30
Prescription: Take aspirin daily
Payment: $120
--------------------------------
```

---

## 📜 License
This project is licensed under the **MIT License**.  
See the [LICENSE](LICENSE) file for more information.

---

## 👤 Author
- **MAHNOOR SOHAIL**  
- GitHub: [@mahnoorsohail1418-collab](https://github.com/mahnoorsohail1418-collab)  
- 📧 Email: mahnoorsohail1418@gmail.com 

