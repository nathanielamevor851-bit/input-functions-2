#include <iostream>
#include <string>
#include <limits>
#include <iomanip>

using namespace std;

int main() {
	//parallel arrays
	string itemName[100];
	int itemQuantities[100];
	double itemPrices[100];
	double itemTotals[100];
	
	int itemCount = 0;
	double grandTotal = 0.0;
	string choice;//changes to string to handle "yes", "YES",etc
	
	cout <<"Welcome to Grocery store Automation System \n";
	cout <<"------------------------------------------ \n";
	
	while (true){
		//2b. Input item name
		cout <<"Enter the name of the item \n = ";
		if (itemCount > 0) cin.ignore( numeric_limits<streamsize>::max(), '\n');
		getline(cin,itemName[itemCount]);
		
		//2b. Input Quantity with validation
		while (true){
			cout <<"Enter quantity of the item \n = ";
			if (cin>>itemQuantities[itemCount] && itemQuantities[itemCount]>0){
				break;
			} else {
				cout << "Invalid input. Please enter a positive whole number. \n";
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
			}
		}
		
		//2c. Input Price with validation
		while (true){
			cout <<"Enter the price per unit \n = ";
			if (cin >> itemPrices[itemCount] && itemPrices[itemCount]>0){
				break;
			} else {
				cout <<"Invalid input. Please enter a positive price. \n";
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
			}
		}
		
		//2d. Calculate individual item total
		itemTotals[itemCount] = itemQuantities[itemCount] * itemPrices[itemCount];
		grandTotal += itemTotals[itemCount];
		
		cout << "Total cost for "<< itemName[itemCount] << ":$" <<fixed << setprecision(2) << itemTotals[itemCount] << "\n";
		
		itemCount++;
		
		//3. Ask to continue with multiple input options
		cout << "Would you like to add another item? (yes | No) \n = ";
		cin  >>choice;
		
		if (choice== "1" || choice == "y" || choice == "y" || choice == "YES" || choice =="Yes" || choice == "yes"){
			system("cls");//clears the console for a fresh entry
			cout <<"Adding next item.... \n\n";
		} else {
			break;//Exit loop if any other input is given
		}
		
		if (itemCount >= 100) {
			cout << "Cart is full \n";
			break;
		}		
	}
	
	//Final Output Display
	cout << "\n-------------------------------------------------------\n";
	cout << "FINAL PURCHASE SUMMARY\n";
	cout <<"----------------------------------------------------------\n";
	
	for (int i = 0; i < itemCount; i++) {
		cout <<"Item #" << (i + 1) << ":" <<itemName[i] <<"\n";
		cout <<"Qauntity:" <<itemQuantities[i] << "@ $" <<itemPrices[i] <<"each\n";
		cout <<"Subtotal; $"<<itemTotals[i] << "\n";
		cout <<"----------------------------\n";
	}
	
	cout << "OVERALL TOTAL COST: $"<< grandTotal << "\n";
	cout <<"Thank you for shopping! \n";
	
	
	return 0;
}