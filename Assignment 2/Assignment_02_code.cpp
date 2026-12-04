#include <iostream>
#include <string>
using namespace std;

// =====================================================
// PATIENT STRUCTURE
// =====================================================

struct Patient
{
    int id;
    string name;
    int age;
    string disease;
};

// =====================================================
// Q1 - SINGLY LINKED LIST
// Patient Registration
// =====================================================

struct SNode
{
    Patient data;
    SNode* next;
};

class SinglyList
{
private:
    SNode* head;

public:
    SinglyList()
    {
        head = NULL;
    }

    void addPatient()
    {
        SNode* newNode = new SNode;

        cout << "\nEnter Patient ID: ";
        cin >> newNode->data.id;

        cin.ignore();

        cout << "Enter Patient Name: ";
        getline(cin, newNode->data.name);

        cout << "Enter Age: ";
        cin >> newNode->data.age;

        cin.ignore();

        cout << "Enter Disease: ";
        getline(cin, newNode->data.disease);

        newNode->next = NULL;

        if (head == NULL)
        {
            head = newNode;
        }
        else
        {
            SNode* temp = head;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newNode;
        }

        cout << "Patient added successfully.\n";
    }

    void searchPatient()
    {
        if (head == NULL)
        {
            cout << "No patients registered.\n";
            return;
        }

        int id;

        cout << "\nEnter Patient ID to search: ";
        cin >> id;

        SNode* temp = head;

        while (temp != NULL)
        {
            if (temp->data.id == id)
            {
                cout << "\nPatient Found\n";
                cout << "ID: " << temp->data.id << endl;
                cout << "Name: " << temp->data.name << endl;
                cout << "Age: " << temp->data.age << endl;
                cout << "Disease: " << temp->data.disease << endl;

                return;
            }

            temp = temp->next;
        }

        cout << "Patient not found.\n";
    }

    void removePatient()
    {
        if (head == NULL)
        {
            cout << "No patients registered.\n";
            return;
        }

        int id;

        cout << "\nEnter Patient ID to remove: ";
        cin >> id;

        if (head->data.id == id)
        {
            SNode* temp = head;
            head = head->next;

            delete temp;

            cout << "Patient removed successfully.\n";
            return;
        }

        SNode* current = head;

        while (current->next != NULL &&
               current->next->data.id != id)
        {
            current = current->next;
        }

        if (current->next == NULL)
        {
            cout << "Patient not found.\n";
        }
        else
        {
            SNode* temp = current->next;

            current->next = temp->next;

            delete temp;

            cout << "Patient removed successfully.\n";
        }
    }

    void displayPatients()
    {
        if (head == NULL)
        {
            cout << "No patients registered.\n";
            return;
        }

        SNode* temp = head;

        cout << "\n===== Registered Patients =====\n";

        while (temp != NULL)
        {
            cout << "ID: " << temp->data.id
                 << " | Name: " << temp->data.name
                 << " | Age: " << temp->data.age
                 << " | Disease: " << temp->data.disease
                 << endl;

            temp = temp->next;
        }
    }
};

// =====================================================
// Q2 - DOUBLY LINKED LIST
// Patient History
// =====================================================

struct DNode
{
    Patient data;
    DNode* prev;
    DNode* next;
};

class DoublyList
{
private:
    DNode* head;
    DNode* tail;

public:
    DoublyList()
    {
        head = NULL;
        tail = NULL;
    }

    void addHistory()
    {
        DNode* newNode = new DNode;

        cout << "\nEnter Patient ID: ";
        cin >> newNode->data.id;

        cin.ignore();

        cout << "Enter Patient Name: ";
        getline(cin, newNode->data.name);

        cout << "Enter Age: ";
        cin >> newNode->data.age;

        cin.ignore();

        cout << "Enter Disease: ";
        getline(cin, newNode->data.disease);

        newNode->prev = NULL;
        newNode->next = NULL;

        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }

        cout << "Patient added to treatment history.\n";
    }

    void displayForward()
    {
        if (head == NULL)
        {
            cout << "No patient history available.\n";
            return;
        }

        DNode* temp = head;

        cout << "\n===== Patient History - Forward =====\n";

        while (temp != NULL)
        {
            cout << "ID: " << temp->data.id
                 << " | Name: " << temp->data.name
                 << " | Age: " << temp->data.age
                 << " | Disease: " << temp->data.disease
                 << endl;

            temp = temp->next;
        }
    }

    void displayReverse()
    {
        if (tail == NULL)
        {
            cout << "No patient history available.\n";
            return;
        }

        DNode* temp = tail;

        cout << "\n===== Patient History - Reverse =====\n";

        while (temp != NULL)
        {
            cout << "ID: " << temp->data.id
                 << " | Name: " << temp->data.name
                 << " | Age: " << temp->data.age
                 << " | Disease: " << temp->data.disease
                 << endl;

            temp = temp->prev;
        }
    }
};

// =====================================================
// Q3 - CIRCULAR LINKED LIST
// Appointment Management
// =====================================================

struct CNode
{
    Patient data;
    CNode* next;
};

class CircularList
{
private:
    CNode* tail;
    CNode* current;

public:
    CircularList()
    {
        tail = NULL;
        current = NULL;
    }

    void addAppointment()
    {
        CNode* newNode = new CNode;

        cout << "\nEnter Patient ID: ";
        cin >> newNode->data.id;

        cin.ignore();

        cout << "Enter Patient Name: ";
        getline(cin, newNode->data.name);

        cout << "Enter Age: ";
        cin >> newNode->data.age;

        cin.ignore();

        cout << "Enter Disease: ";
        getline(cin, newNode->data.disease);

        if (tail == NULL)
        {
            tail = newNode;

            newNode->next = newNode;

            current = newNode;
        }
        else
        {
            newNode->next = tail->next;

            tail->next = newNode;

            tail = newNode;
        }

        cout << "Appointment added successfully.\n";
    }

    void displayAppointments()
    {
        if (tail == NULL)
        {
            cout << "No appointments available.\n";
            return;
        }

        CNode* temp = tail->next;

        cout << "\n===== Appointments =====\n";

        do
        {
            cout << "ID: " << temp->data.id
                 << " | Name: " << temp->data.name
                 << " | Age: " << temp->data.age
                 << " | Disease: " << temp->data.disease
                 << endl;

            temp = temp->next;

        } while (temp != tail->next);
    }

    void nextAppointment()
    {
        if (current == NULL)
        {
            cout << "No appointments available.\n";
            return;
        }

        current = current->next;

        cout << "\nNext Appointment:\n";
        cout << "ID: " << current->data.id << endl;
        cout << "Name: " << current->data.name << endl;
        cout << "Age: " << current->data.age << endl;
        cout << "Disease: " << current->data.disease << endl;
    }
};

// =====================================================
// Q4 - STACK
// Emergency Management
// =====================================================

struct StackNode
{
    Patient data;
    StackNode* next;
};

class EmergencyStack
{
private:
    StackNode* top;

public:
    EmergencyStack()
    {
        top = NULL;
    }

    void push()
    {
        StackNode* newNode = new StackNode;

        cout << "\nEnter Patient ID: ";
        cin >> newNode->data.id;

        cin.ignore();

        cout << "Enter Patient Name: ";
        getline(cin, newNode->data.name);

        cout << "Enter Age: ";
        cin >> newNode->data.age;

        cin.ignore();

        cout << "Enter Disease: ";
        getline(cin, newNode->data.disease);

        newNode->next = top;

        top = newNode;

        cout << "Emergency patient added to stack.\n";
    }

    void pop()
    {
        if (top == NULL)
        {
            cout << "Stack is empty.\n";
            return;
        }

        StackNode* temp = top;

        cout << "\nRemoved Emergency Patient:\n";
        cout << "ID: " << temp->data.id << endl;
        cout << "Name: " << temp->data.name << endl;

        top = top->next;

        delete temp;

        cout << "Patient removed successfully.\n";
    }

    void peek()
    {
        if (top == NULL)
        {
            cout << "Stack is empty.\n";
            return;
        }

        cout << "\n===== Top Emergency Patient =====\n";
        cout << "ID: " << top->data.id << endl;
        cout << "Name: " << top->data.name << endl;
        cout << "Age: " << top->data.age << endl;
        cout << "Disease: " << top->data.disease << endl;
    }

    void display()
    {
        if (top == NULL)
        {
            cout << "Stack is empty.\n";
            return;
        }

        StackNode* temp = top;

        cout << "\n===== Emergency Patients =====\n";

        while (temp != NULL)
        {
            cout << "ID: " << temp->data.id
                 << " | Name: " << temp->data.name
                 << " | Age: " << temp->data.age
                 << " | Disease: " << temp->data.disease
                 << endl;

            temp = temp->next;
        }
    }
};

// =====================================================
// MENUS
// =====================================================

void registrationMenu(SinglyList& patients)
{
    int choice;

    do
    {
        cout << "\n===== Patient Registration =====\n";
        cout << "1. Add Patient\n";
        cout << "2. Search Patient\n";
        cout << "3. Remove Patient\n";
        cout << "4. Display Patients\n";
        cout << "5. Back to Main Menu\n";
        cout << "Enter choice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            patients.addPatient();
            break;

        case 2:
            patients.searchPatient();
            break;

        case 3:
            patients.removePatient();
            break;

        case 4:
            patients.displayPatients();
            break;

        case 5:
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 5);
}

void historyMenu(DoublyList& history)
{
    int choice;

    do
    {
        cout << "\n===== Patient History =====\n";
        cout << "1. Add Treated Patient\n";
        cout << "2. Display Forward\n";
        cout << "3. Display Reverse\n";
        cout << "4. Back to Main Menu\n";
        cout << "Enter choice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            history.addHistory();
            break;

        case 2:
            history.displayForward();
            break;

        case 3:
            history.displayReverse();
            break;

        case 4:
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 4);
}

void appointmentMenu(CircularList& appointments)
{
    int choice;

    do
    {
        cout << "\n===== Appointment Management =====\n";
        cout << "1. Add Appointment\n";
        cout << "2. Display Appointments\n";
        cout << "3. Next Appointment\n";
        cout << "4. Back to Main Menu\n";
        cout << "Enter choice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            appointments.addAppointment();
            break;

        case 2:
            appointments.displayAppointments();
            break;

        case 3:
            appointments.nextAppointment();
            break;

        case 4:
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 4);
}

void emergencyMenu(EmergencyStack& emergency)
{
    int choice;

    do
    {
        cout << "\n===== Emergency Management =====\n";
        cout << "1. Push Emergency Patient\n";
        cout << "2. Pop Emergency Patient\n";
        cout << "3. Peek\n";
        cout << "4. Display\n";
        cout << "5. Back to Main Menu\n";
        cout << "Enter choice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            emergency.push();
            break;

        case 2:
            emergency.pop();
            break;

        case 3:
            emergency.peek();
            break;

        case 4:
            emergency.display();
            break;

        case 5:
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 5);
}

// =====================================================
// MAIN FUNCTION
// =====================================================

int main()
{
    SinglyList patients;
    DoublyList history;
    CircularList appointments;
    EmergencyStack emergency;

    int choice;

    do
    {
        cout << "\n";
        cout << "============================================\n";
        cout << "   HOSPITAL PATIENT MANAGEMENT SYSTEM\n";
        cout << "============================================\n";
        cout << "1. Patient Registration\n";
        cout << "2. Patient History\n";
        cout << "3. Appointment Management\n";
        cout << "4. Emergency Management\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            registrationMenu(patients);
            break;

        case 2:
            historyMenu(history);
            break;

        case 3:
            appointmentMenu(appointments);
            break;

        case 4:
            emergencyMenu(emergency);
            break;

        case 5:
            cout << "\nThank you for using the system.\n";
            break;

        default:
            cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}
