#include <iostream>
#include <string>
using namespace std;

int main()
 {
		// Store first name
		string name;
		cout << "Enter your name: ";
		getline(cin, name);

		while (name.empty())
			{
				cout << "Error: Name cannot be empty." << endl;
				cout << "Enter your name again: ";
				getline(cin, name);
			}

	    // Store last name
	    string lastName;
	    cout << name <<", Enter your last name: ";
	    getline(cin, lastName);

	    while (lastName.empty())
	    	{
	    		cout << "Error: Last name cannot be empty." << endl;
	    		cout << "Enter your last name again: ";
	    		getline(cin, lastName);
	    		}

	    // Store address
	    string address;
	    cout << name << ", Enter your address: ";
	    getline(cin, address);
	    while (address.empty())
	    	{
	    		cout << "Error: Address cannot be empty." << endl;
	    		cout << "Enter your address again: ";
	    		getline(cin, address);
	    		}

	    // Store city
	    string city;
	    cout << name << ", Enter your city: ";
	    getline(cin, city);
	    while (city.empty())
	    	{
	    		cout << "Error: City cannot be empty." << endl;
	    		cout << "Enter your city again: ";
	    		getline(cin, city);
	    		}

	    // Store ZIP code
	    string zipCode;
	    cout << name << ", Enter your ZIP code: ";
	    getline(cin, zipCode);

	    while (zipCode.length() != 5 ||
	           zipCode.find_first_not_of("0123456789") != string::npos)
			{
				cout << "Error: Invalid ZIP code." << endl;
				cout << "Enter a five-digit ZIP code: ";
				getline(cin, zipCode);
			}

	    // Display information
	    cout << endl;
	    cout << "Name: " << name << " " << lastName << endl;
	    cout << "Address: " << address << ", "
	         << city << ", " << zipCode << endl;

	    return 0;

 }
