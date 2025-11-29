#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	char repeat;

	do {
		int room, night, pricepernight, promocode;
		double totalpayment, discountrate = 0.00, discountamount, finalprice;
		char promo;

		cout << "==================================================\n";
		cout << "\tFTMK GRAND HOTEL BOOKING SYSTEM\n";
		cout << "==================================================\n";
		cout << "1. Standard Room - RM150.00 per night\n";
		cout << "2. Deluxe Room    - RM200.00 per night\n";
		cout << "3. Suite Room    - RM300.00 per night\n";
		cout << "--------------------------------------------------\n\n";


		cout << "Enter room type (1-3) : ";
		cin >> room;

		cout << "Enter number of nights : ";
		cin >> night;


		if (room == 1) {
			pricepernight = 150;
			cout << "\nYou have selected standard Room." << endl;
		}
		else if (room == 2) {
			pricepernight = 200;
			cout << "\nYou have selected Deluxe room" << endl;
		}
		else if (room == 3) {
			pricepernight = 300;
			cout << "\nYou have selected Suite Room" << endl;
		}
		else {
			cout << "\nInvalid room number" << endl;
			return 0;
		}

		totalpayment = pricepernight * night;

		if (night <= 2) {
		}
		else if (night >= 3 && night <= 5) {
			discountrate = 0.05;
		}
		else if (night >= 5) {
			discountrate = 0.10;
		}

		discountamount = totalpayment * discountrate;
		finalprice = totalpayment - discountamount;

		cout << "\nDo you have promo code? (Y/N) :";
		cin >> promo;

		if (promo == 'y' || promo == 'Y') {
			finalprice = (finalprice * 0.9);
			cout << "price after applying promo code discount: RM" << finalprice << endl;
		}

		cout << "\n-----------------BOOKING SUMMARY------------------\n\n";
		cout << "\nPrice per Night : RM" << pricepernight;
		cout << "\nNight Stayed    : " << night;
		cout << "\nSubtotal        : RM" << totalpayment;
		cout << "\nDiscount Amount : RM" << discountamount << endl;
		cout << "------------------------------------------------------\n";
		cout << "final total : RM" << finalprice << endl;

		cout << "\n----------------------------------------------------\n";
		if (finalprice > 1200)
			cout << "you are eligible for free airport transfer. \n";
		else if (finalprice < 300)
			cout << "enjoy your vacation.\n";
		else
			cout << "Thank you for booking with FTMK Grand Hotel. \n";
		cout << "-------------------------------------------------------\n";

		cout << "Do you want to add another room?";
		cin >> repeat;

	} while (repeat == 'y' || repeat == 'Y');





	return 0;
}