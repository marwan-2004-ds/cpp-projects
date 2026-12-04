#include <iostream>
#include <string>
#include <conio.h>   // For _getch()
#include <cstdlib>   // For exit()
using namespace std;

class Manager {
private:
    const string User_name = "admin";
    const string Password = "1234";

public:

    void login() {
        string user_name;
        string password;
        int attempts = 0;
        const int max_Attempts = 3;

        while (attempts < max_Attempts) {
            cout << "Enter Username: ";
            cin >> user_name;

            cout << "Enter Password: ";
            password = getPassword();

            if (authenticate(user_name, password)) {
                cout << "\nLogin successful!\n";
                displayMenu();  // Show manager menu after successful login
                return;
            }
            else {
                cout << "\nIncorrect username or password.\n";
                attempts++;
                if (attempts < max_Attempts) {
                    cout << "Remaining attempts: " << (max_Attempts - attempts) << "\n\n";
                }
            }
        }

        cout << "Maximum login attempts exceeded. Exiting program.\n";
        exit(1);
    }

private:

    bool authenticate(const string& username, const string& password) {
        return (username == User_name) && (password == Password);
    }

    // Function to read password with '*' masking
    string getPassword() {
        string password = "";
        char ch;
        while ((ch = _getch()) != '\r') {  // Continue until Enter key is pressed (Enter = \r)
            if (ch == '\b') {  // Handle backspace
                if (!password.empty()) {
                    password.pop_back();
                    cout << "\b \b";  // Erase last '*'
                }
            }
            else {
                password += ch;
                cout << ' ';  // Print '' instead of actual character
            }
        }
        cout << endl;
        return password;
    }


    void displayMenu() {
        int choice;
        do {
            cout << "\n--- Manager Menu ---\n";
            cout << "1- Add Book\n";
            cout << "2- Remove Book\n";
            cout << "3- Search for a book (By Name, ISBN, Category, Author)\n";
            cout << "4- Block a member\n";
            cout << "5- Add to Rules\n";
            cout << "6- Remove from Rules\n";
            cout << "7- Show Borrowed books and borrowing members\n";
            cout << "8- Show all Members\n";
            cout << "9- Response to Requests (Accept/Reject and apply punishment)\n";
            cout << "0- Exit\n";
            cout << "Enter your choice: ";
            cin >> choice;


            switch (choice) {
            case 1:
                addBook();
                break;
            case 2:
                removeBook();
                break;
            case 3:
                searchBook();
                break;
            case 4:
                blockMember();
                break;
            case 5:
                addToRules();
                break;
            case 6:
                removeFromRules();
                break;
            case 7:
                showBorrowedBooks();
                break;
            case 8:
                showAllMembers();
                break;
            case 9:
                respondToRequests();
                break;
            case 0:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice, please try again.\n";
                break;
            }
        } while (choice != 0);
    }

    // Functions to handle each menu option (for simplicity, just placeholders for now)
    void addBook() {
        cout << "Add book functionality goes here...\n";
    }

    void removeBook() {
        cout << "Remove book functionality goes here...\n";
    }

    void searchBook() {
        cout << "Search book functionality goes here...\n";
    }

    void blockMember() {
        cout << "Block member functionality goes here...\n";
    }

    void addToRules() {
        cout << "Add to rules functionality goes here...\n";
    }

    void removeFromRules() {
        cout << "Remove from rules functionality goes here...\n";
    }

    void showBorrowedBooks() {
        cout << "Show borrowed books functionality goes here...\n";
    }

    void showAllMembers() {
        cout << "Show all members functionality goes here...\n";
    }

    void respondToRequests() {
        cout << "Respond to requests functionality goes here...\n";
    }
};


class costumers {
private:
    int age, id, p_phone;
    string name, pass;
    bool accep;
    string statue;
public:
    void setAge(int a) {
        age = a;
    }
    void setID(int a) {
        id = a;
    }
    void setp_phone(int a) {
        p_phone = a;
    }
    void setName(string n) {
        name = n;
    }
    void setPass(string n) {
        pass = n;
    }
    void setAcc(bool ac) {
        accep = ac;
    }

    int getAge() {
        return age;
    }
    int getID() {
        return id;
    }
    int getp_phone() {
        return p_phone;
    }
    bool getAcc() {
        return accep;
    }
    string getName() {
        return name;
    }
    string getPass() {
        return pass;
    }
    void costumer_detailes() {
        cout << "costumerdetailes: \n";
        cout << "costumer name is: " << name << endl;
        cout << "costumer age is: " << age << endl;
        cout << "costumer id is: " << id << endl;
        cout << "costumer statue is: " << statue << endl;

    }
};

class books {
private:
    string name;
    string ISBN;
    string category;
    string author;
    string status;
    double price;
    int duration;
public:
    void setbooks(string bookName, string bookISBN, string bookCategory, string bookAuthor, string bookStatus, double bookPrice, int bookDuration) {
        name = bookName;
        ISBN = bookISBN;
        category = bookCategory;
        author = bookAuthor;
        status = bookStatus;
        price = bookPrice;
        duration = bookDuration;
    }
    void book_details() {
        cout << "Enter the book's name : ";
        cin >> name;
        cout << "Enter book's ISBN : ";
        cin >> ISBN;
        cout << "Enter book's category : ";
        cin >> category;
        cout << "Enter book's author : ";
        cin >> author;
        cout << "Enter book's status (sale or borrow) : ";
        cin >> status;
        if (status == "borrow") {
            cout << "Enter the duration in days for how long you want to borrow the book :  ";
            cin >> duration;
        }
        else if (status == "sale") {

        }
        else {
            cout << "Invalid status entered " << endl;
        }
    }
    string get_name() {
        return name;
    }
    string get_ISBN() {
        return ISBN;
    }
    string get_category() {
        return category;
    }
    string get_author() {
        return author;
    }
    string get_status() {
        return status;
    }
    double get_price() {
        return price;
    }
    int get_duration() {
        return duration;
    }
    void displayBookDetails() {
        cout << "Name: " << name << endl;
        cout << "ISBN: " << ISBN << endl;
        cout << "Category: " << category << endl;
        cout << "Author: " << author << endl;
        cout << "Status: " << status << endl;
        if (status == "Sale") {
            cout << "Price: " << price << endl;
        }
        else if (status == "Borrow") {
            cout << "Duration (days): " << duration << endl;
        }
    }
};

void check_age(int age) {
    costumers c;
    int p_phone;
    bool accep;
    bool borrow;
    if (age < 10) {
        cout << "you are too young no acount. \n";
        accep = false;
    }
    else if (age > 10 && age < 18) {
        cout << "you can't borrow the books.\n";
        borrow = false;
        cout << "we need parent phone: ";
        cin >> p_phone;
        c.setp_phone(p_phone);
        cout << "we need parent acception: ";
        cin >> accep;
        c.setAcc(accep);
    }
    else
    {
        borrow = true;
    }
}

int main()
{
    costumers c;
    books book;
    Manager mgr;
    int choice, age, id;
    string name, pass;
    while (true) {
        cout << "please choose what you are: \n";
        cout << "1) manager. \n" << "2) costumer. \n";
        cin >> choice;
        if (choice == 2) {
            cout << "enter your name: ";
            cin >> name;
            c.setName(name);
            cout << "enter your age: ";
            cin >> age;
            c.setAge(age);
            check_age(age);
            if (c.getAcc()) {
                cout << "enter your id: ";
                cin >> id;
                c.setID(id);
                cout << "enter the password: ";
                cin >> pass;
                c.setPass(pass);
                book.book_details();

                cout << "Book details : " << endl;
                book.displayBookDetails();
            }
        }
        else if (choice == 1) {
            mgr.login();

            cout << "Goodbye!\n";
        }
        else
            cout << "wrong choice.\n";
    }
    return 0;
}
