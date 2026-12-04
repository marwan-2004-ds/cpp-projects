#include <iostream>
#include <string>
using namespace std;

const int MAX_ITEMS = 50;
string itemNames[MAX_ITEMS] = {"Beef Burger", "Chicken Burger", "Salad", "Fries", "Drink"};
double itemPrices[MAX_ITEMS] = {6.99, 7.49, 3.99, 2.49, 1.99};
const double deliveryServiceFee = 2.99;
const double taxRate = 0.14;  // 14% tax
int totalItems = 5;  // Initially, we have 5 items

// To show or display contact information
void showContactInfo() {
    cout << "Restaurant Contact Information:" << endl;
    cout << "Phone Number: (555) 123-4567" << endl;
    cout << "Address: 123 Burger Lane, Foodtown, FT 12345" << endl;
}

// To display the menu from array
void showMenu() {
    cout << "\nMenu:" << endl;
    for (int i = 0; i < totalItems; i++) {
        cout << i + 1 << ". " << itemNames[i] << " - $" << itemPrices[i] << endl;
    }
}

void addItem() {
    if (totalItems >= MAX_ITEMS) {
        cout << "Menu is full, cannot add more items." << endl;
        return;
    }

    int position;
    string newItem;
    double newPrice;

    cout << "Enter the new item name: ";
    cin>>newItem;

    cout << "Enter the price for the new item: ";
    cin >> newPrice;

    cout << "Enter the position at which to insert the new item (1-based index): ";
    cin >> position;

    if (position < 1 || position > totalItems + 1) {
        cout << "Invalid position. Please enter a position between 1 and " << totalItems + 1 << "." << endl;
        return;
    }

    for (int i = totalItems; i >= position; i--) {
        itemNames[i] = itemNames[i - 1];
        itemPrices[i] = itemPrices[i - 1];
    }
    itemNames[position - 1] = newItem;
    itemPrices[position - 1] = newPrice;
    totalItems++;

    cout << "The updated menu is:\n";
    showMenu();
}

void removeItem() {
    int position;

    showMenu();
    cout << "Enter the position of the item to remove (1-based index): ";
    cin >> position;

    if (position < 1 || position > totalItems) {
        cout << "Invalid position. Please enter a position between 1 and " << totalItems << "." << endl;
        return;
    }

    for (int i = position - 1; i < totalItems - 1; i++) {
        itemNames[i] = itemNames[i + 1];
        itemPrices[i] = itemPrices[i + 1];
    }
    totalItems--;

    cout << "The updated menu is:\n";
    showMenu();
}

void editPrice() {
    double newPrice;
    int position;

    showMenu();
    cout << "Enter the position of the item to edit the price (1-based index): ";
    cin >> position;

    if (position < 1 || position > totalItems) {
        cout << "Invalid position. Please enter a position between 1 and " << totalItems << "." << endl;
        return;
    }

    cout << "Enter the new price for the item: ";
    cin >> newPrice;

    itemPrices[position - 1] = newPrice;

    cout << "The updated menu is:\n";
    showMenu();
}


void handlePayment() {
    string paymentMethod;
    string visaName, visaPassword;

    cout << "How would you like to pay? (cash/visa): ";
    cin >> paymentMethod;

    if (paymentMethod == "visa") {
        cout << "Please enter your name: ";
        cin >> visaName;
        cout << "Please enter your password: ";
        cin >> visaPassword;
    } else if (paymentMethod != "cash") {
        cout << "Invalid payment method. Please choose 'cash' or 'visa'." << endl;
    }
}

void handleOrder() {
    string orderType;
    string deliveryAddress;
    string phoneNumber;
    double totalPrice = 0.0;
    int itemChoice;
    char continueOrdering;

    cout<<"\nHello Sir / Madam !\n ";
    cout << "Would you like to order for 'restaurant' or 'delivery'? ";
    cin >> orderType;

    if (orderType == "delivery") {
        cout << "Please enter your address: ";
        cin>>deliveryAddress;

        cout << "Please enter your phone number: ";
        cin >> phoneNumber;

        totalPrice += deliveryServiceFee;
    }

    do {
        showMenu();
        cout << "\nPlease select an item by entering its number (1-" << totalItems << ") or '0' to finish: ";
        cin >> itemChoice;

        if (itemChoice >= 1 && itemChoice <= totalItems) {
            totalPrice += itemPrices[itemChoice - 1];
            cout << "You ordered a " << itemNames[itemChoice - 1] << "." << endl;
        } else if (itemChoice == 0) {
            break;
        } else {
            cout << "Invalid choice. Please select a number from 1 to " << totalItems << " or '0' to finish." << endl;
        }

        cout << "\nDo you want to add another item? (O/I): ";
        cin >> continueOrdering;
    } while (continueOrdering == 'O' || continueOrdering == 'o');

    // Calculate total price including tax
    double taxAmount = totalPrice * taxRate;
    double finalPrice = totalPrice + taxAmount;

    cout << "\nThe total price for your order before tax is $" << totalPrice << endl;
    cout << "Tax amount (14%): $" << taxAmount << endl;
    cout << "The total price including tax is $" << finalPrice << endl;

    handlePayment();
    cout << "Your order has been placed successfully!" << endl;
}

int main() {
    int choice;
     int ownerChoice;
     bool exitOwnerMenu = false;

   cout << "Welcome to the Restaurant Management System\n";
    cout << "1. Start Order\n";
    cout << "2. Contact Us\n";
    cout << "3.  Owner \n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
         case 1:
            handleOrder();
            break;
        case 2:
            showContactInfo();
            break;
       case 3: {
                while (!exitOwnerMenu) {
                    cout << "\nOwner Menu:" << endl;
                    cout << "1. Add Item" << endl;
                    cout << "2. Remove Item" << endl;
                    cout << "3. Edit Price" << endl;
                     cout << "4. Exit Owner Menu" << endl;
                      cin >> ownerChoice;

                    switch (ownerChoice) {
                        case 1:
                            addItem();
                            cout<<"\nNew Menu for The customer... : \n";
                            handleOrder();
                            break;
                        case 2:
                            removeItem();
                            cout<<"\nNew Menu for The customer... : \n";
                            handleOrder();
                            break;
                        case 3:
                        editPrice();
                        cout<<"\nNew Menu for The customer... : \n";
                        handleOrder();
                        break;
                         case 4:
                exitOwnerMenu = true;  // Exit the loop
                         break;
                    default:
                            cout << "Invalid choice. Please enter 1 , 2 , 3 or 4" << endl;
                            break;
                    }
                }
                break;
       }



}
return 0;
}
