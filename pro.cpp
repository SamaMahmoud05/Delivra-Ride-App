#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;


class person
{
protected:
    string name;
    string phone_no;
public:
    person()
    {
        name = "unknown";
        phone_no = "0";
    }

    void setter(string n, string No)
    {
        name = n;
        phone_no = No;
    }

    void getter()
    {
        cout << "Name:\t" << name << "\nPhone:\t" << phone_no << endl;
    }
};


class client : public person
{
public:
    string pickup;
    string destination;

    client()
    {
        pickup = "none";
        destination = "none";
    }

    void setClient(string n, string p, string pick, string dest)
    {
        name = n;
        phone_no = p;
        pickup = pick;
        destination = dest;
    }

    void getter()
    {
        cout << "Name:        | " << name << "\nPhone:       | " << phone_no
            << "\nPickup:      | " << pickup << "\nDestination: | " << destination << endl;
    }
};


class Driver : public person
{
public:
    string carModel;

    Driver()
    {
        name = "unknown";
        phone_no = "0";
        carModel = "none";
    }

    Driver(string n, string p, string m)
    {
        name = n;
        phone_no = p;
        carModel = m;
    }

    void getDriver()
    {
        cout << "Name:     | " << name << "\nPhone:    | " << phone_no << "\nCar Model:| " << carModel << "\n-------------------------" << endl;
    }
};


int main()
{
    srand(time(0));

    Driver drivers[30] =
    {
        Driver("Ali", "0111111111", "Toyota"),
        Driver("Mona", "0122222222", "Hyundai"),
        Driver("Hany", "0133333333", "Kia"),
        Driver("Sara", "0144444444", "Honda"),
        Driver("Kareem", "0155555555", "Nissan"),
        Driver("Laila", "0166666666", "Mazda"),
        Driver("Tamer", "0177777777", "Chevrolet"),
        Driver("Nada", "0188888888", "Suzuki"),
        Driver("Youssef", "0199999999", "Ford"),
        Driver("Aya", "0211111111", "BMW"),
        Driver("Omar", "0222222222", "Mercedes"),
        Driver("Jana", "0233333333", "Audi"),
        Driver("Mahmoud", "0244444444", "Volkswagen"),
        Driver("Rana", "0255555555", "Jeep"),
        Driver("Ahmed", "0266666666", "Subaru"),
        Driver("Lina", "0277777777", "Tesla"),
        Driver("Mostafa", "0288888888", "Peugeot"),
        Driver("Farah", "0299999999", "Renault"),
        Driver("Nour", "0311111111", "Skoda"),
        Driver("Bassel", "0322222222", "Fiat"),
        Driver("Dina", "0333333333", "Mitsubishi"),
        Driver("Hussein", "0344444444", "Geely"),
        Driver("Yasmin", "0355555555", "Citroen"),
        Driver("Adel", "0366666666", "Volvo"),
        Driver("Marwan", "0377777777", "Chery"),
        Driver("Heba", "0388888888", "MG"),
        Driver("Rami", "0399999999", "Dodge"),
        Driver("Menna", "0411111111", "Mini"),
        Driver("Anas", "0422222222", "Opel"),
        Driver("Samira", "0433333333", "BYD")
    };

    int choice;
    do {
        cout << "\n--- Delivra Ride App ---\n";
        cout << "1. Request a Ride\n";
        cout << "2. Show Available Drivers\n";
        cout << "3. Show Ride History\n";
        cout << "4. Exit\n";
        cout << "=============================================";
        cout << "\nEnter your choice: ";


        cin >> choice;
        cin.ignore();

        if (choice == 1)
        {
            string name, phone, pickup, dest;
            float offer;

            cout << "\nEnter Your Name: ";
            getline(cin, name);

            cout << "Enter Phone Number: ";
            getline(cin, phone);

            cout << "Enter Pickup Location: ";
            getline(cin, pickup);

            cout << "Enter Destination: ";
            getline(cin, dest);

            cout << "Enter an Offer: ";
            cin >> offer;
            cin.ignore();



            client user;
            user.setClient(name, phone, pickup, dest);

            cout << "\nRide Requested Successfully:\n";
            user.getter();
            cout << "Offer:       | " << offer << endl;

            ofstream infile;
            infile.open("Delivra_rides_history.txt", ios::app);

            infile << "\nClient:      |" << name << "\nPhone:       |" << phone
                << "\nPickup:      |" << pickup << "\nDestination: |" << dest
                << "\nOffer:       |" << offer << "\n\-----------------------------\n\n";


            infile.close();


        }
        else if (choice == 2)
        {
            Driver selectedDrivers[3];

            cout << "\n--- 3 Available Random Drivers ---\n\n";
            for (int i = 0; i < 3; i++)
            {
                int random = rand() % 30;
                selectedDrivers[i] = drivers[random];
                selectedDrivers[i].getDriver();       //<-----------      
                // |
            }                                                   // |
                                                                // |
            cout << "Choose a driver (1-3): ";                  // |
            int driver_No;                                      // |
            cin >> driver_No;                                   // |
            cin.ignore();                                       // |
            // |
            if (driver_No >= 1 && driver_No <= 3)               // |
            {                                                   // |
                cout << "\nYou selected:\n";                    // v 
                selectedDrivers[driver_No - 1].getDriver();   // 2------->1
            }
            else
            {
                cout << "\nInvalid.\n";
            }


            int rating;
            cout << "Rate the trip (1:5)  :";
            cin >> rating;
            ofstream infile;
            infile.open("Delivra_rides_history.txt", ios::app);

            infile << "client rating is: " << rating << " out of 5\n================================";

            infile.close();

        }


        else if (choice == 3)
        {
            cout << "\n--- Ride History ---\n";
            ifstream outfile("Delivra_rides_history.txt");
            cout << outfile.rdbuf();
        }
        else if (choice == 4)
        {
            cout << "\nExiting the app. Goodbye!\n";
        }
        else
        {
            cout << "\nInvalid choice. Try again.\n";
        }

    } while (choice != 4);

    return 0;
}
