#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
#include <cstdlib>
#include <cctype>
//#include <cstdio>

using namespace std;

//i need a file contains every member that owns a membership and doesn't

//Function declaration
int startBook();   //start booking option
int redoBook();    //under start booking option
int bookTime();    //check booking time option
int cancelBook();  //cancel booking option
int checkDetails();

//BOOKING DETAILS STRUCT
struct bookingDetails {
	string bookDate;
	string bookStartTime;
	string bookEndTime;
	char membership;
};

//Set the struct name as function return type
bookingDetails createBooking() {
	bookingDetails newBooking;
}

//MENU Function
int main() {
	char menuSelect;
	//double price; //temporary comment

	//if user choose BOOKING option, output MENU
	cout << "\t\t\t\t __________________________________ " << endl;
	cout << "\t\t\t\t|                                  |" << endl;
	cout << "\t\t\t\t|           BOOKING MENU           |" << endl;
	cout << "\t\t\t\t************************************" << endl;
	cout << "\t\t\t\t|                                  |" << endl;
	cout << "\t\t\t\t|  Choice:                         |" << endl;
	cout << "\t\t\t\t|  A: Start Booking                |" << endl;
	cout << "\t\t\t\t|  B: Check Booking Time           |" << endl;
	cout << "\t\t\t\t|  C: Cancel Booking               |" << endl;
	cout << "\t\t\t\t|                                  |" << endl;
	cout << "\t\t\t\t|  X: Back                         |" << endl;
	cout << "\t\t\t\t|                                  |" << endl;
	cout << "\t\t\t\t|__________________________________|" << endl;
	cin >> menuSelect;

	//USER CHOOSE MENU OPTIONS
	switch (menuSelect) {
	case 'a':
	case 'A':
		system("cls");
		//startBook();
		checkDetails();
		break;
	case 'b':
	case 'B':
		system("cls");
		bookTime();
		break;
	case 'c':
	case 'C':
		system("cls");
		cancelBook();
		break;
	case 'x': //Make sure user can exit
	case 'X':
		break;
	default: //Any button pressed will not be registered
		cout << "Invalid choice. Please enter again." << endl;
	}
	return 0;
}

//UNDER START BOOKING (CHOICE = A)
//SHOW BOOKING TIMETABLE
int startBook() {
	cout << " __________________________________ " << endl;
	cout << "|                                  |" << endl;
	cout << "|         *STARTS BOOKING*         |" << endl;
	cout << "|__________________________________|\n\n" << endl;
	cout << "\t\t\t\t                 BOOKING TIMETABLE" << endl;
	cout << "\t\t************************************************************************************" << endl;
	cout << "\t\t\t __________________________________________________________________ " << endl;
	cout << "\t\t\t|    \\       |                 |                 |                 |" << endl;
	cout << "\t\t\t| DAY \\ TIME | MORNING SESSION | EVENING SESSION |  NIGHT SESSION  |" << endl;
	cout << "\t\t\t|______\\_____|_________________|_________________|_________________|" << endl;
	cout << "\t\t\t|            |                 |                 |                 |" << endl;
	cout << "\t\t\t|   MONDAY   |   6am - 12pm    |    1am - 6pm    |   7pm - 12am    |" << endl;
	cout << "\t\t\t|____________|_________________|_________________|_________________|" << endl;
	cout << "\t\t\t|            |                 |                 |                 |" << endl;
	cout << "\t\t\t|  TUESDAY   |   6am - 12pm    |    1am - 6pm    |   7pm - 12am    |" << endl;
	cout << "\t\t\t|____________|_________________|_________________|_________________|" << endl;
	cout << "\t\t\t|            |                 |                 |                 |" << endl;
	cout << "\t\t\t| WEDNESDAY  |   6am - 12pm    |    1pm - 6pm    |   7pm - 12am    |" << endl;
	cout << "\t\t\t|____________|_________________|_________________|_________________|" << endl;
	cout << "\t\t\t|            |                 |                 |                 |" << endl;
	cout << "\t\t\t|  THURSDAY  |   6am - 12pm    |    1pm - 6pm    |   7pm - 12am    |" << endl;
	cout << "\t\t\t|____________|_________________|_________________|_________________|" << endl;
	cout << "\t\t\t|            |                 |                 |                 |" << endl;
	cout << "\t\t\t|   FRIDAY   |   6am - 12pm    |    1pm - 6pm    | * 7pm - 10pm    |" << endl;
	cout << "\t\t\t|____________|_________________|_________________|_________________|" << endl;
	cout << "\t\t\t|            |                 |                 |                 |" << endl;
	cout << "\t\t\t|  SATURDAY  | * 8am - 12pm    |  * 1pm - 3pm    |  NOT AVAILABLE  |" << endl;
	cout << "\t\t\t|____________|_________________|_________________|_________________|" << endl;
	cout << "\t\t\t|            |                 |                 |                 |" << endl;
	cout << "\t\t\t|   SUNDAY   | * 8am - 12pm    |  * 1pm - 3pm    |  NOT AVAILABLE  |" << endl;
	cout << "\t\t\t|____________|_________________|_________________|_________________|" << endl;
	cout << "\n\t\t\t   * PUBLIC HOLIDAY IS CLOSED ENTIRE DAY!!!" << endl;
	cout << "\t\t************************************************************************************" << endl;


	//USER CHOOSE WHICH TIME TO BOOK

	char date[11];
	int dateInt;
	string dayDate, monthDate, yearDate;
	int day, month, year;
	string startTime;
	string endTime;
	char membership;

	cout << "\n\t\t\tEnter Your Booking Details" << endl;
	cout << "\t\t   ==============================================================================" << endl;
	cout << "\n\t\t\t  Booking Date (DD/MM/YYYY): ";
	cin >> date;
	dayDate = date.substr(0, 2);
	if (day >= 31) {

	}
	monthDate = date.substr(3, 2);
	dayDate = date.substr(6, 4);
	
	cout << "\n\t\t\t  Booking Day (Mon/Tue/Wed/Thur/Fri/Sat/Sun)";
	
	cout << "\n\t\t\t  Booking Start Time: ";

	cout << "\n\t\t\t  Booking End Time: ";

	cout << "\n\t\t\t  Do you have membership? Y/N: ";


	//CLEAR AND LET USER CHECK THE BOOKING DETAILS (OUTPUT FINAL DETAILS) + REDO BUTTON

	cout << "\n\t\t\tEnter Your Booking Details" << endl;
	cout << "\t\t   ==============================================================================" << endl;
	cout << "\n\t\t\t  Booking Date: " << day << endl;

	//IF USER CHOOSE REDO, OUTPUT YOUR INFORMATION WILL BE DELETED, YOU HAVE TO FILL IN AGAIN, ARE YOU SURE?
	//TRUE THEN OUTPUT PREVIOUS DETAILS
	//FALSE THEN NOTHING HAPPENS
	return 0;
}

int redoBook() {
	char input;
	cout << "!  Are you sure you want to redo?  !" << endl;
	cout << " Your informations will be deleted." << endl;
	cout << "\n      Y: Yes            N: No      " << endl;
	cin >> input;
	bool confirmation = (input == 'y' || input == 'Y');
	if (confirmation == 1) {
		system("cls");
		startBook();
	}
	return 0;
}

//UNDER CHECK BOOKING TIME (CHOICE = B)

int bookTime() {
	cout << " _________________________________ " << endl;
	cout << "|                                 |" << endl;
	cout << "|       *BOOKING TIMETABLE*       |" << endl;
	cout << "|_________________________________|\n\n" << endl;
	//SHOW BOOKING TIME MENU (IF USER HAS NOT MADE BOOKING YET)
	cout << "\t\t\t\t                 BOOKING TIMETABLE" << endl;
	cout << "\t\t************************************************************************************" << endl;
	cout << "\t\t\t __________________________________________________________________ " << endl;
	cout << "\t\t\t|    \\       |                 |                 |                 |" << endl;
	cout << "\t\t\t| DAY \\ TIME | MORNING SESSION | EVENING SESSION |  NIGHT SESSION  |" << endl;
	cout << "\t\t\t|______\\_____|_________________|_________________|_________________|" << endl;
	cout << "\t\t\t|            |                 |                 |                 |" << endl;
	cout << "\t\t\t|   MONDAY   |   6am - 12pm    |    1am - 6pm    |   7pm - 12am    |" << endl;
	cout << "\t\t\t|____________|_________________|_________________|_________________|" << endl;
	cout << "\t\t\t|            |                 |                 |                 |" << endl;
	cout << "\t\t\t|  TUESDAY   |   6am - 12pm    |    1am - 6pm    |   7pm - 12am    |" << endl;
	cout << "\t\t\t|____________|_________________|_________________|_________________|" << endl;
	cout << "\t\t\t|            |                 |                 |                 |" << endl;
	cout << "\t\t\t| WEDNESDAY  |   6am - 12pm    |    1pm - 6pm    |   7pm - 12am    |" << endl;
	cout << "\t\t\t|____________|_________________|_________________|_________________|" << endl;
	cout << "\t\t\t|            |                 |                 |                 |" << endl;
	cout << "\t\t\t|  THURSDAY  |   6am - 12pm    |    1pm - 6pm    |   7pm - 12am    |" << endl;
	cout << "\t\t\t|____________|_________________|_________________|_________________|" << endl;
	cout << "\t\t\t|            |                 |                 |                 |" << endl;
	cout << "\t\t\t|   FRIDAY   |   6am - 12pm    |    1pm - 6pm    | * 7pm - 10pm    |" << endl;
	cout << "\t\t\t|____________|_________________|_________________|_________________|" << endl;
	cout << "\t\t\t|            |                 |                 |                 |" << endl;
	cout << "\t\t\t|  SATURDAY  | * 8am - 12pm    |  * 1pm - 3pm    |  NOT AVAILABLE  |" << endl;
	cout << "\t\t\t|____________|_________________|_________________|_________________|" << endl;
	cout << "\t\t\t|            |                 |                 |                 |" << endl;
	cout << "\t\t\t|   SUNDAY   | * 8am - 12pm    |  * 1pm - 3pm    |  NOT AVAILABLE  |" << endl;
	cout << "\t\t\t|____________|_________________|_________________|_________________|" << endl;
	cout << "\n\t\t\t   * PUBLIC HOLIDAY IS CLOSED ENTIRE DAY!!!" << endl;
	cout << "\t\t************************************************************************************" << endl;

	//USER MADE A BOOKING
	return 0;
}

//UNDER CANCEL BOOKING (CHOICE = C)
int cancelBook() {
	cout << "\t\t\t\t __________________________________ " << endl;
	cout << "\t\t\t\t|                                  |" << endl;
	cout << "\t\t\t\t|          CANCEL BOOKING          |" << endl;
	cout << "\t\t\t\t************************************" << endl;
	cout << "\t\t\t\t|                                  |" << endl;
	cout << "\t\t\t\t|     Are you sure you want to     |" << endl;
	cout << "\t\t\t\t|       cancel this booking?       |" << endl;
	cout << "\t\t\t\t|                                  |" << endl;
	cout << "\t\t\t\t|     Y: Yes            N: No      |" << endl;
	cout << "\t\t\t\t|__________________________________|" << endl;

	bool Y = true;
	bool y = true;
	bool X = false;
	bool x = false;

	return 0;
}