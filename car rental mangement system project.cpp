#include <iostream>
#include <string>
#include <limits>
#include <cstdlib>
using namespace std;

struct Cars {
    string company[200] = { "Maruti Suzuki", "Volkswagen", "BMW", "Audi", "KIA", "Tesla", "Mercedes", "Mahindra", "TATA" };
    string model[200] = { "800", "2020", "Q7", "R8", "Saltos", "S-Series", "Benz", "Thar", "Nano" };
    string color[200] = { "Yellow", "Black", "Red", "Brown", "Blue", "Silver", "Black", "Grey", "Red" };
    string max_speed[200] = { "80 Km/h", "200 Km/h", "300 Km/h", "250 Km/h", "320 Km/h", "400 Km/h", "200 Km/h", "250 Km/h", "280 Km/h" };
    int price[100] = { 10000, 20000, 50000, 40000, 50000, 50000, 20000, 20000, 20000 };
    int date[100] = { 2020, 2012, 2019, 2018, 2017, 2016, 2015, 2021, 2010 };
} car;

struct Lease_info {
    string Name[100];
    string Natio_ID[100];
    int payment_acc[100];
} lease;

void Menu() {
    cout << "\n\t\t\t=== CAR RENTAL SYSTEM ===\n";
    cout << "\t\t\tAvailable Cars:\n";
    int num = 1;
    for (int i = 0; i < 9; ++i) {
        cout << "\t\t\tEnter " << num << "\t- To Select  " << car.company[i] << endl;
        num++;
    }
    cout << "\t\t\t========================\n";
}

void Details(int Choice) {
    cout << "\n\t\t\t-----------------------------\n";
    cout << "\t\t\tYou Have Selected - " << car.company[Choice - 1] << endl;
    cout << "\t\t\t-----------------------------\n\n";
    cout << "\t\t\tModel : " << car.model[Choice - 1] << endl;
    cout << "\t\t\tColor : " << car.color[Choice - 1] << endl;
    cout << "\t\t\tMaximum Speed : " << car.max_speed[Choice - 1] << endl;
    cout << "\t\t\tPrice : $" << car.price[Choice - 1] << endl;
    cout << "\t\t\tYear : " << car.date[Choice - 1] << endl;
}

void checklease(int k) {
    if (lease.payment_acc[k] >= car.price[k])
        cout << "\n\t\t\t✅ Rental Successful! Process completed." << endl;
    else
        cout << "\n\t\t\t❌ Payment insufficient. Required: $" << car.price[k] << endl;
}

void user_input(int theChoice) {
    int i;
    int j = theChoice - 1;
    cout << "\t\t\t----------------------------------------\n";
    cout << "\t\t\tPlease Provide Your Personal Details:\n";
    cout << "\t\t\t----------------------------------------\n\n";
    cout << "\n\tNOTE: PROVIDE FIRST NAME ONLY, NO SPACES\n\n";
    cout << "\t\t\tEnter Your Name: ";
    cin >> lease.Name[j];
    cout << "\t\t\tEnter Your National ID: ";
    cin >> lease.Natio_ID[j];
    cout << "\t\t\tPayment Amount: $";
    cin >> lease.payment_acc[j];

    checklease(j);
}

int login() {
    string pass = "";
    char ch;
    cout << "\n\n\t\t\t\t\t  🚗 Car Rental System Login\n";
    cout << "\t\t\t\t\t\tEnter Password: ";
    while ((ch = cin.get()) != '\n') {
        if (ch != '\r') {
            pass += ch;
            cout << '*';
        }
    }
    if (pass == "pass") {
        cout << "\n\n\t\t\t\t\t  ✅ Access Granted! Welcome!\n\n";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return 1;
    }
    else {
        cout << "\n\n\t\t\t\t\t❌ Access Denied. Try Again!\n";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return login();
    }
}

int main() {
    system("cls"); // Clear screen for Windows
    cout << "\n\n\t\t\t==========================================\n";
    cout << "\t\t\t\tCAR RENTAL MANAGEMENT SYSTEM\n";
    cout << "\t\t\t\t\t   Year 1 Project\n";
    cout << "\t\t\t==========================================\n\n";
    
    if (login() != 1) {
        return 0;
    }

    string decide = "yes";
    cout << "\t\t\t----------------------------------------------\n";
    cout << "\t\t\t\tSIMPLE CAR RENTAL SYSTEM \n";
    cout << "\t\t\tWelcome! Choose from the menu below: " << endl;
    cout << "\t\t\t----------------------------------------------\n";
    
    while (decide != "exit") {
        Menu();
        cout << "\n\t\t\tYour Choice (1-9): ";
        int theChoice;
        cin >> theChoice;
        
        if (theChoice >= 1 && theChoice <= 9) {
            Details(theChoice);
            cout << "\n\t\t\tDo you want to rent this car? (yes/no/exit): ";
            cin >> decide;
            if (decide == "yes") {
                user_input(theChoice);
                cout << "\n\t\t\tContinue with another rental? (yes/no/exit): ";
                cin >> decide;
                if (decide == "no") break;
            }
            else if (decide == "no") {
                continue;
            }
            else if (decide == "exit") {
                break;
            }
        } else {
            cout << "\n\t\t\t❌ Invalid choice! Please enter 1-9.\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
    
    cout << "\n\t\t\t\t\tThanks for using our system!\n";
    cout << "\t\t\t\t\t\tGoodbye! 👋\n\n";
    system("pause");
    return 0;
}
