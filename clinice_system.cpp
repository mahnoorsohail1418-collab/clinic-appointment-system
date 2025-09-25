#include <iostream>
#include <string>

using namespace std;

const int MAXAPPOINTMENTS = 100;
const int MAXDOCTORS = 5;

struct Doctor {
    string name;                 
    string specialty;            
    string defaultPrescription;  
};

struct Appointment {
    string patientName;   
    int doctorId;         
    string date;          
    string time;          
    string prescription;  
    double paymentAmount; 
};

// Predefined doctors
Doctor doctors[MAXDOCTORS] = {
    {"Dr. Smith", "Cardiologist", "Take aspirin daily"},
    {"Dr. Lee", "Dermatologist", "Apply ointment twice a day"},
    {"Dr. Brown", "Pediatrician", "Give paracetamol if fever"},
    {"Dr. Patel", "Dentist", "Rinse with mouthwash after meals"},
    {"Dr. Kumar", "Neurologist", "Take one tablet before sleep"}
};

// Function to add a new appointment
void addAppointment(Appointment* list, int* count) {
    if (*count >= MAXAPPOINTMENTS) {
        cout << "Sorry, no more appointments can be added. System is full" << endl;
        return;
    }

    cout << "\n--- Book New Appointment ---\n";
    cout << "Enter patient name: ";
    cin.ignore(); 
    getline(cin, list[*count].patientName);

    cout << "Available Doctors:" << endl;
    for (int i = 0; i < MAXDOCTORS; ++i) {
        cout << i + 1 << ". " << doctors[i].name 
             << " (" << doctors[i].specialty << ")\n";
    }

    int docChoice;
    cout << "Enter doctor ID (1-" << MAXDOCTORS << "): ";
    cin >> docChoice;

    if (docChoice < 1 || docChoice > MAXDOCTORS) {
        cout << "Invalid doctor ID. Please try again" << endl;
        return;
    }
    list[*count].doctorId = docChoice - 1;

    cin.ignore(); 
    cout << "Enter date (DD/MM/YYYY): ";
    getline(cin, list[*count].date);

    cout << "Enter time (HH:MM): ";
    getline(cin, list[*count].time);

    // Default prescription from doctor
    list[*count].prescription = doctors[list[*count].doctorId].defaultPrescription;

    double payment;
    cout << "Enter payment amount: ";
    cin >> payment;
    list[*count].paymentAmount = payment;

    (*count)++; // increment AFTER storing
    cout << "Appointment booked and payment recorded successfully" << endl;
}

// Function to view all appointments
void viewAllAppointments(const Appointment* list, int count) {
    if (count == 0) {
        cout << "No appointments booked yet" << endl;
        return;
    }

    cout << "\n--- List of All Appointments ---\n";
    for (int i = 0; i < count; ++i) {
        cout << "Appointment #" << i + 1 << "\n";
        cout << "Patient: " << list[i].patientName << endl;
        cout << "Doctor: " << doctors[list[i].doctorId].name << " (" << doctors[list[i].doctorId].specialty << ")" << endl;
        cout << "Date: " << list[i].date << endl;
        cout << "Time: " << list[i].time << endl;
        cout << "Prescription: " << list[i].prescription << endl;
        cout << "Payment: " << list[i].paymentAmount << endl;
        cout << "--------------------------------\n";
    }
}

// Function to view total payments collected
void viewTotalPayments(const Appointment* list, int count) {
    if (count == 0) {
        cout << "No appointments booked yet, so no payments collected" << endl;
        return;
    }

    double totalPayments = 0.0;
    for (int i = 0; i < count; ++i) {
        totalPayments += list[i].paymentAmount;
    }

    cout << "\n--- Total Payments Collected ---\n";
    cout << "Total amount from all appointments: $" << totalPayments << endl;
}

// Function to cancel an appointment by patient name
void cancelAppointment(Appointment* list, int* count) {
    if (*count == 0) {
        cout << "No appointments available to cancel" << endl;
        return;
    }

    string nameToCancel;
    cout << "\n--- Cancel Appointment ---\n";
    cout << "Enter patient name whose appointment you want to cancel (must match exactly): ";
    cin.ignore(); 
    getline(cin, nameToCancel);

    bool found = false;

    for (int i = 0; i < *count; ++i) {
        if (list[i].patientName == nameToCancel) {
            // Shift all appointments left
            for (int j = i; j < *count - 1; ++j) {
                list[j] = list[j + 1];
            }
            (*count)--; 
            cout << "Appointment for '" << nameToCancel << "' canceled successfully" << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "No appointment found for '" << nameToCancel << "'" << endl;
    }
}

// Main menu-driven system
int main() {
    Appointment appointments[MAXAPPOINTMENTS];
    int currentAppointmentCount = 0;
    int choice;

    do {
        cout << "\n===================================\n";
        cout << "  CLINIC APPOINTMENT SYSTEM MENU\n";
        cout << "===================================\n";
        cout << "1. Book New Appointment" << endl;
        cout << "2. View All Appointments" << endl;
        cout << "3. View Total Payments" << endl;
        cout << "4. Cancel Appointment" << endl;
        cout << "5. Exit System" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addAppointment(appointments, &currentAppointmentCount);
                break;
            case 2:
                viewAllAppointments(appointments, currentAppointmentCount);
                break;
            case 3:
                viewTotalPayments(appointments, currentAppointmentCount);
                break;
            case 4:
                cancelAppointment(appointments, &currentAppointmentCount);
                break;
            case 5:
                cout << "Exiting Clinic Appointment System" << endl;
                break;
            default:
                cout << "Invalid choice. Please enter a number between 1 and 5" << endl;
                break;
        }
    } while (choice != 5);

    return 0;
}
