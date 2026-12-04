#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct EventNode {
    string eventName;
    string place;
    int id;
    double price;
    string date;
    string time;
    bool availability;
    int numberOfTickets;
    string category;
    EventNode* next;
};

struct Requests {
    string username;
    string event_Name;
    int event_Id;
    int reserved_Tickets;
    string statue = "waiting";
    Requests* next;
};

struct employees {
    string name;
    int id;
    int age;
    int phone;
    string username;
    string pass;
    employees* next;
};

struct users {
    string name;
    int id;
    int age;
    string email;
    int phone;
    string username;
    string pass;
    users* next;
};

users* users_head = NULL;
Requests* reservation_head = NULL;
EventNode* head = NULL;
employees* employee_head = NULL;

employees* creat_emp(string name, int age, int id, int phone, string username, string pass) {
    employees* new_emp = new employees;
    new_emp->name = name;
    new_emp->age = age;
    new_emp->id = id;
    new_emp->pass = pass;
    new_emp->phone = phone;
    new_emp->username = username;
    new_emp->next = NULL;
    return new_emp;
}

users* creat_user(string name, int age, int id, string email, int phone, string username, string pass) {
    users* new_user = new users;
    new_user->name = name;
    new_user->age = age;
    new_user->id = id;
    new_user->pass = pass;
    new_user->phone = phone;
    new_user->email = email;
    new_user->username = username;
    new_user->next = NULL;
    return new_user;
}

Requests* create_reservation(string name, int tickets, string username) {
    Requests* newReservation = new Requests;
    newReservation->event_Name = name;
    newReservation->username = username;
    newReservation->reserved_Tickets = tickets;
    newReservation->next = nullptr;
    return newReservation;
}

bool emp_empty() {
    if (employee_head == NULL)
    {
        cout << "the list is empty there is no employees.\n";
        return true;
    }
    else
        return false;
}

bool reser_emp() {
    if (reservation_head == NULL)
    {
        cout << "the list is empty there is no reservations.\n";
        return true;
    }
    else
        return false;
}

bool event_empty() {
    if (head == NULL)
    {
        cout << "the list is empty there is no events available.\n";
        return true;
    }
    else
        return false;
}

bool user_empty() {
    if (users_head == NULL)
    {
        cout << "the list is empty there is no users at the moment.\n";
        return true;
    }
    else
        return false;
}

bool check_reser(string name) {
    Requests* check = reservation_head;
    if (!reser_emp()) {
        while (true) {
            if (check->username == name)
                return true;
            else if (check->next == NULL)
            {
                cout << "Wrong name no reservation with that name.\n";
                return false;
                break;
            }
            else
                check = check->next;
        }
    }
}

bool check_events(string name, int id) {
    EventNode* check = head;
    if (!event_empty()) {
        while (true) {
            if (check->eventName == name || check->id == id)
                return true;
            else if (check->next == NULL)
            {
                cout << "Wrong name and id.\n";
                return false;
                break;
            }
            else
                check = check->next;
        }
    }
}

EventNode* addEvent() {
    string name, place, date, time, category;
    int id, numTickets;
    double price;
    bool availability;

    EventNode* newEvent = new EventNode;
    cout << "Enter event name: ";
    cin >> newEvent->eventName;
    cout << "Enter event place: ";
    cin >> newEvent->place;
    cout << "Enter event ID: ";
    cin >> newEvent->id;
    cout << "Enter event price: ";
    cin >> newEvent->price;
    cout << "Enter event date: ";
    cin >> newEvent->date;
    cout << "Enter event time: ";
    cin >> newEvent->time;
    cout << "Is the event available (1 for Yes, 0 for No): ";
    cin >> newEvent->availability;
    cout << "Enter number of tickets: ";
    cin >> newEvent->numberOfTickets;
    cout << "Enter category: ";
    cin >> newEvent->category;

    newEvent->next = head;
    head = newEvent;

    cout << "Event added successfully." << endl;
    return head;
}

EventNode* editEvent() {
    if (!event_empty()) {
        int id;
        cout << "Enter event ID to edit: ";
        cin >> id;

        EventNode* current = head;
        while (current) {
            if (current->id == id) {
                cout << "Editing Event: " << current->eventName << endl;
                cout << "Enter new event name: ";
                cin >> current->eventName;
                cout << "Enter new event place: ";
                cin >> current->place;
                cout << "Enter new event price: ";
                cin >> current->price;
                cout << "Enter new event date: ";
                cin >> current->date;
                cout << "Enter new event time: ";
                cin >> current->time;
                cout << "Is the event available (1 for Yes, 0 for No): ";
                cin >> current->availability;
                cout << "Enter new number of tickets: ";
                cin >> current->numberOfTickets;
                cout << "Enter new category: ";
                cin >> current->category;

                cout << "Event updated successfully." << endl;
            }
            current = current->next;
        }

        cout << "Event with ID " << id << " not found." << endl;
    }
    return head;
}

EventNode* deleteEvent() {
    if (!event_empty()) {
        int id;
        cout << "Enter event ID to delete: ";
        cin >> id;

        EventNode* current = head;
        EventNode* previous = nullptr;

        while (current) {
            if (current->id == id) {
                if (previous) {
                    previous->next = current->next;
                }
                else {
                    head = current->next;
                }
                delete current;
                cout << "Event deleted successfully." << endl;
            }
            previous = current;
            current = current->next;
        }

        cout << "Event with ID " << id << " not found." << endl;
    }
    return head;
}

void viewEvents() {
    if (!event_empty()) {
        EventNode* current = head;
        if (!current) {
            cout << "No events available." << endl;
            return;
        }

        cout << "\nEvent List:\n";
        cout << left << setw(15) << "Name"
            << setw(15) << "Place"
            << setw(10) << "ID"
            << setw(10) << "Price"
            << setw(10) << "Date"
            << setw(10) << "Time"
            << setw(15) << "Available"
            << setw(10) << "Tickets"
            << setw(15) << "Category" << endl;

        while (current) {
            cout << left << setw(15) << current->eventName
                << setw(15) << current->place
                << setw(10) << current->id
                << setw(10) << current->price
                << setw(10) << current->date
                << setw(10) << current->time
                << setw(15) << (current->availability ? "Yes" : "No")
                << setw(10) << current->numberOfTickets
                << setw(15) << current->category << endl;
            current = current->next;
        }
    }
}

employees* addemp() {
    employees* new_emp = new employees;
    cout << "Enter employee name: ";
    cin >> new_emp->name;
    cout << "Enter employee ID: ";
    cin >> new_emp->id;
    cout << "Enter employee phone: ";
    cin >> new_emp->phone;
    cout << "Enter employee age: ";
    cin >> new_emp->age;
    cout << "Enter employee username: ";
    cin >> new_emp->username;
    cout << "Enter employee password: ";
    cin >> new_emp->pass;

    new_emp->next = employee_head;
    employee_head = new_emp;

    cout << "Employee added successfully." << endl;
    return employee_head;
}

employees* editEmp() {
    if (!emp_empty()) {
        int id;
        cout << "Enter employee ID to edit: ";
        cin >> id;

        employees* current = employee_head;
        while (current) {
            if (current->id == id) {
                cout << "Editing Employee details: " << current->name << endl;
                cout << "Enter new employee name: ";
                cin >> current->name;
                cout << "Enter new employee age: ";
                cin >> current->age;
                cout << "Enter new employee phone: ";
                cin >> current->phone;
                cout << "Enter new employee id: ";
                cin >> current->id;
                cout << "Enter new employee username: ";
                cin >> current->username;
                cout << "Enter new employee pass: ";
                cin >> current->pass;
                cout << "Event updated successfully." << endl;
            }
            current = current->next;
        }

        cout << "Employee with ID " << id << " not found." << endl;
    }
    return employee_head;
}

employees* deleteEmp() {
    if (!emp_empty()) {
        int id;
        cout << "Enter employee ID to delete: ";
        cin >> id;

        employees* current = employee_head;
        employees* previous = nullptr;

        while (current) {
            if (current->id == id) {
                if (previous) {
                    previous->next = current->next;
                }
                else {
                    employee_head = current->next;
                }
                delete current;
                cout << "Employee deleted successfully." << endl;
            }
            previous = current;
            current = current->next;
        }

        cout << "Employee with ID " << id << " not found." << endl;
    }
    return employee_head;
}

void viewEmp() {
    if (!emp_empty()) {
        employees* current = employee_head;
        if (!current) {
            cout << "No events available." << endl;
            return;
        }

        cout << "\nEmployee List:\n";
        cout << left << setw(15) << "Name"
            << setw(10) << "ID"
            << setw(10) << "age"
            << setw(15) << "phone"
            << setw(10) << "username"
            << setw(10) << "pass"
            << endl;

        while (current) {
            cout << left << setw(15) << current->name
                << setw(10) << current->id
                << setw(10) << current->age
                << setw(15) << current->phone
                << setw(10) << current->username
                << setw(10) << current->pass << endl;
            current = current->next;
        }
    }
}

void manageEvents() {
    int choice;
    do {
        cout << "\nManage Events:\n";
        cout << "1. Add Event\n";
        cout << "2. Edit Event\n";
        cout << "3. Delete Event\n";
        cout << "4. View Events\n";
        cout << "5. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addEvent();
            break;
        case 2:
            editEvent();
            break;
        case 3:
            deleteEvent();
            break;
        case 4:
            viewEvents();
            break;
        case 5:
            cout << "Exiting manage events." << endl;
            break;
        default:
            cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 5);
}

void manageEmp() {
    int choice;
    do {
        cout << "\nManage Employee:\n";
        cout << "1. Add Employee\n";
        cout << "2. Edit Employee\n";
        cout << "3. Delete Employee\n";
        cout << "4. View Employees\n";
        cout << "5. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addemp();
            break;
        case 2:
            editEmp();
            break;
        case 3:
            deleteEmp();
            break;
        case 4:
            viewEmp();
            break;
        case 5:
            cout << "Exiting manage employees." << endl;
            break;
        default:
            cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 5);
}

Requests* delet_reservation(string name) {
    if (!reser_emp()) {
        Requests* current = reservation_head;
        Requests* previous = nullptr;

        while (current) {
            if (current->username == name) {
                if (previous) {
                    previous->next = current->next;
                }
                else {
                    reservation_head = current->next;
                }
                delete current;
                cout << "Reservation deleted successfully." << endl;
            }
            previous = current;
            current = current->next;
        }
    }
    return reservation_head;
}

void track_reservation(string name) {
    Requests* check = reservation_head;
    if (check_reser(name)) {
        string event_name;
        cout << "enter event name:";
        cin >> event_name;
        while (true) {
            if (check->event_Name == event_name)
            {
                cout << "\nReservations List:\n";
                cout << left << setw(15) << "Event name"
                    << setw(15) << "username"
                    << setw(10) << "event id"
                    << setw(10) << "Tickets"
                    << setw(10) << "statue";

                cout << left << setw(15) << check->event_Name
                    << setw(15) << check->username
                    << setw(10) << check->event_Id
                    << setw(10) << check->reserved_Tickets
                    << setw(10) << check->statue << endl;
            }
            else if (check->next == NULL)
            {
                cout << "Wrong name no reservation with that name.\n";
                break;
            }
            else
                check = check->next;
        }
    }
}

class Admin {
private:
    string username = "marwan";
    string password = "2004";
public:
    bool login() {
        string inputUsername, inputPassword;

        for (int attempts = 0; attempts < 3; attempts++) {
            cout << "Enter username: ";
            cin >> inputUsername;
            cout << "Enter password: ";
            cin >> inputPassword;
            if (inputUsername == username && inputPassword == password) {
                cout << "Login successful!" << endl;
                return true;
            }
            else {
                cout << "Invalid credentials. Try again." << endl;
            }
        }
        cout << "Too many failed attempts. Exiting." << endl;
        exit(0);
    }
};

class User {
private:
    string user_name;
    string password;
public:
    void setUserCredentials(string name, string pass) {
        user_name = name;
        password = pass;
    }

    bool login() {
        bool check = true;
        if (!user_empty()) {
            users* search = users_head;
            for (int i = 0; i < 3; i++) {
                while (true) {
                    if (search->username == user_name && search->pass == password) {
                        cout << "Login successful. \n";
                        return check;
                    }
                    else if (search->next == NULL) {
                        cout << "Login failed.\n";
                        check = false;
                        break;
                    }
                    else  {
                        search = search->next;
                    }
                }
                cout << "try again you have " << 3 - i << " more tries \n";
                cout << "Enter user name: ";
                cin >> user_name;
                cout << "Enter password: ";
                cin >> password;
            }
            cout << "login failed no more tries. \n";
        }
        return check;
    }
    Requests* insert_reservation() {
        string event_name;
        int tickets;
        int id;
        if (!event_empty()) {
            cout << "Enter event name for reservation: ";
            cin >> event_name;
            cout << "Enter the id for the event: ";
            cin >> id;
            if (check_events(event_name, id)) {
                cout << "Enter number of tickets to reserve (integer): ";
                cin >> tickets;

                Requests* new_reservation = create_reservation(event_name, tickets, user_name);
                new_reservation->next = reservation_head;
                reservation_head = new_reservation;
            }
        }
        return reservation_head;
    }

    users* insert_user() {
        string name, email, username, pass;
        int age, id, phone;
        cout << "Enter your name: ";
        cin >> name;
        cout << "Enter your id: ";
        cin >> id;
        cout << "Enter your age: ";
        cin >> age;
        cout << "Enter your phone: ";
        cin >> phone;
        cout << "Enter your email: ";
        cin >> email;
        cout << "Enter your username: ";
        cin >> username;
        cout << "Enter your password: ";
        cin >> pass;

        users* new_user = creat_user(name, age, id, email, phone, username, pass);
        new_user->next = users_head;
        users_head = new_user;

        cout << "Users added successfully. \n";
        return users_head;
    }

    void displayUserCredentials() {
        cout << "User Name: " << user_name << endl;
        cout << "Password: " << password << endl;
    }
};

void display_reservations(string name) {
    Requests* current = reservation_head;
    if (!reser_emp()) {
        cout << "There is no Reservation." << endl;
        return;
    }
    if (check_reser(name)) {
        cout << "\nReservations List:\n";
        cout << left << "\t" << "Event name"
            << "\t" << "event id"
            << "\t" << "Tickets"
            << "\t" << "statue";

        while (current->username != name) {
            current = current->next;
        }
        cout << left << "\t" << current->event_Name
            << "\t" << current->event_Id
            << "\t" << current->reserved_Tickets
            << "\t" << current->statue << endl;
    }
}

class Employee : public Admin, public User {
private:
    string username;
    string password;
public:
    void set(string u, string pas) {
        username = u;
        password = pas;
    }

  void print_login_info(employees* loginn) {
   cout << "Username: " << loginn->username << " is logged in.\n";
    cout << "Password: **** is hidden for security.\n";
}

bool login() {
    employees* loginn = employee_head;

    if (emp_empty()) {
        cout << "No employees available for login.\n";
        return false;
    }

    for (int i = 0; i < 3; i++) {
        cout << "Enter username: ";
        cin >> username;
        cout << "Enter password: ";
        cin >> password;

        loginn = employee_head;
        while (loginn != NULL) {
            if (loginn->username == username && loginn->pass == password) {
                cout << "Login successful.\n";
                print_login_info(loginn);
                return true;
            }
            loginn = loginn->next;
        }

        cout << "Login failed. Try again. You have " << 2 - i << " more tries.\n";
    }

    cout << "Login failed. No more tries.\n";
    return false;
}



    void search_user();

    void search_event();
};

void Employee::search_user() {
    if (!user_empty()) {
        users* search = users_head;
        string user_name, name;
        int id;
            cout << "choose how you want to search: \n 1) username \n 2) name \n 3) id \n";
            int choice;
            cin >> choice;
            if (choice == 1) {
                cout << "enter user name:";
                cin >> user_name;
            }
            else if (choice == 2) {
                cout << "enter his name:";
                cin >> name;
            }
            else if (choice == 3) {
                cout << "enter user id:";
                cin >> id;
            }
            else
                cout << "wrong choice. \n";

        while (true) {
            if (search->username == user_name || search->name == name || search->id == id)
            {
                cout << "Users datails: \n";
                cout << "username: " << search->username << endl;
                cout << "id: " << search->id << endl;
                cout << "age: " << search->age << endl;
                cout << "phone: " << search->phone << endl;
                cout << "email: " << search->email << endl;

                if (check_reser(user_name)) {
                    display_reservations(user_name);
                }
            }
            else if (search->next == NULL)
            {
                cout << "Wrong name no user with that name.\n";
                break;
            }
            else
                search = search->next;
        }
    }
}

void Employee::search_event() {
    EventNode* search = head;
    if (!event_empty()) {
        string cat;
        cout << "enter event category:";
        cin >> cat;
        while (true) {
            if (search->category == cat)
            {
                cout << "Event datails: \n";
                cout << "event name: " << search->eventName << endl;
                cout << "id: " << search->id << endl;
                cout << "place: " << search->place << endl;
                cout << "price: " << search->price << endl;
                cout << "tickets: " << search->numberOfTickets << endl;
                cout << "category: " << search->category << endl;
                cout << "availability: " << search->availability << endl;
                cout << "date: " << search->date << endl;
                cout << "time: " << search->time << endl;


            }
            else if (search->next == NULL)
            {
                cout << "Wrong category no event with that category.\n";
                break;
            }
            else
                search = search->next;
        }
    }
}

Requests* manage_requests() {
    Requests* man = reservation_head;
    if (!reser_emp()) {
        Requests* man = reservation_head;
        cout << "enter event name: ";
        string name;
        cin >> name;
        while (true) {
            if (man->event_Name == name) {
                cout << "\nReservations List:\n";
                cout << left << setw(15) << "Event name"
                    << setw(15) << "username"
                    << setw(10) << "event id"
                    << setw(10) << "Tickets"
                    << setw(10) << "statue";

                cout << left << setw(15) << man->event_Name
                    << setw(15) << man->username
                    << setw(10) << man->event_Id
                    << setw(10) << man->reserved_Tickets
                    << setw(10) << man->statue << endl;

                cout << "what do you want to do: (approve / reject) \n";
                cin >> man->statue;
            }
            else if (man->next == NULL)
            {
                cout << "Wrong name no reservation with that name.\n";
                break;
            }
            else
                man = man->next;
        }
    }
    return man;
}

int main() {
    Admin admin;
    User usr;
    Employee emp;
    int choice;
    while (true) {
        cout << "Wellcome! \n" << "Please choose from the list: \n" << "1) Admin. \n" << "2) Employee. \n" << "3) User. \n" << "4) Exite. \n";
        cin >> choice;
        if (choice == 1) {
            if (admin.login()) {
                while (true) {
                    cout << "What do you want to do: \n";
                    cout << "1) manage events. \n" << "2) manage employees. \n" << "3) Exite. \n";
                    int choice2;
                    cin >> choice2;
                    if (choice2 == 1) {
                        manageEvents();
                    }
                    else if (choice2 == 2) {
                        manageEmp();
                    }
                    else if (choice2 == 3) {
                        break;
                    }
                    else
                        cout << "Wrong choice choose again. \n";
                }
            }
        }
        else if (choice == 2) {
            string name, pass;
            cout << "enter your username: ";
            cin >> name;
            cout << "enter your password: ";
            cin >> pass;
            emp.set(name, pass);
            if (emp.login()) {
                int emp_ch;
                while (true) {
                    cout << "Choose what do you want to do: \n";
                    cout << "1) Users search. \n" << "2) Events search. \n" << "3) Manage requests. \n" << "4) Exite. \n";
                    cin >> emp_ch;
                    if (emp_ch == 1) {
                        emp.search_user();
                    }
                    else if (emp_ch == 2) {
                        emp.search_event();
                    }
                    else if (emp_ch == 3) {
                        manage_requests();
                    }
                    else if (emp_ch == 4) {
                        break;
                    }
                    else
                        cout << "Wrong choice choose again. \n";
                }
            }
        }
        else if (choice == 3) {

            while (true) {
                int user_ch;
                cout << "Choose what do you want to do: \n";
                cout << "1) Login. \n" << "2) Sign up. \n" << "3) Exite. \n";
                cin >> user_ch;
                if (user_ch == 1) {
                  string user_name, password;
                  int choice3;

                  cout << "Enter user name: ";
                  cin >> user_name;
                  cout << "Enter password: ";
                  cin >> password;
                  usr.setUserCredentials(user_name, password);
                  if (usr.login()) {
                      while (true) {
                          cout << "\nMENU\n";
                          cout << "1. Show User Credentials\n";
                          cout << "2. Add Reservation\n";
                          cout << "3. Display Events\n";
                          cout << "4. Display Reservations\n";
                          cout << "5. Cansel Reservation\n";
                          cout << "6. Track a request\n";
                          cout << "7. Exite\n";
                          cout << "Choose one from these choices: ";
                          cin >> choice3;

                          switch (choice3) {
                          case 2:
                              usr.insert_reservation();
                              break;
                          case 3:
                              viewEvents();
                              break;
                          case 4:
                              display_reservations(user_name);
                              break;
                          case 1:
                              usr.displayUserCredentials();
                              break;
                          case 5:
                              delet_reservation(user_name);
                          case 6:
                              track_reservation(user_name);
                          case 7:
                              break;
                          default:
                              cout << "Invalid choice. Please select a valid option." << endl;
                          }
                      }
                  }
                }
                else if (user_ch == 2) {
                    usr.insert_user();
                }
                else if (user_ch == 3)
                {
                    break;
                }
                else
                    cout << "Wrong choice choose again. \n";
            }
        }
        else if (choice == 4)
        {
            cout << "Thanks for using the program.\n";
            break;
        }
        else
            cout << "Wrong choice please choose again. \n";
    }
    return 0;
}
