#include <iostream>
#include <string>
#include <iomanip>
#include <windows.h>
#include <chrono>
#include <thread>
#include <limits>
#include <cctype>   //use isalpha()、isdigit()、islower()
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <sstream>

using namespace std;

    int student_ID;  
    int num_member; 
    string nameCustomer;
    int age;      
   
static void typePrint(const string& text, int delayMs = 20)           /*use to show the charector onr by one,time between character is 20 delaymini seconds.*/
{ for (char c : text)
    {
        cout << c << flush;
        this_thread::sleep_for(chrono::milliseconds(delayMs));
    }
    cout << endl;
}

bool check(int input_ID, string inputName) {
    ifstream inFile;
    string line;

    inFile.open("thunder");
    if (!inFile)
    {
        cout << "  Database file not found! Please register first." << endl;
        return false;
        system("cls");
    }

    while (getline(inFile, line)) {
        if (line.find("student ID : ") != string::npos) {
            string idStr = line.substr(line.find(":") + 2);
            int fileID = stoi(idStr);
            if (fileID == input_ID) {
                if (getline(inFile, line)) {
                    if (line.find("Name customer : ") != string::npos) {
                        string fileName = line.substr(line.find(":") + 2);
                        while (!fileName.empty() && fileName.back() == ' ') {
                            fileName.pop_back();
                            if (fileName == inputName) {
                                inFile.close();
                                return true;
                            }
                        }

                    }
                }
            }
        }
    }
    return false;
}

void clearInput() {
    cin.clear();
    cin.ignore(10000, '\n'); 
}


int main() {
    ifstream inData;
    string line;

    inData.open("thunder");
    if (!inData) {
        cout << "Error opening file" << endl;
        return 1;
    }

    cout << "\nFile content:" << endl;  
    while (getline(inData, line)) {
        cout << line << endl;
    }
    inData.close();
    return 0;
}





int p1() {
    while (true){
        string nameGym = "Thunder Gym";
        char choice;
        char member;
        char membership;
        srand(time(NULL));
        ofstream outFile;
        outFile.open("thunder", ios::app);


        typePrint("Welcome To " + nameGym);
        cout << setw(64) << setfill('-') << "" << endl;
        //make a choice（login or rigister)
        typePrint("Do you want to login / register ? (L / R).");
        cin >> membership;

        //if user choose login
        if (membership == 'l' || membership == 'L') {
            while (true) {
                bool loginSuccess = false;
                typePrint("\nPlease enter your student ID");
                cin >> student_ID;
                cin.ignore();

                if (student_ID < 1000000 || student_ID>9999999) { //check ID is exactly 7characters long
                    typePrint("Invalid ID,please enter again.");
                    Sleep(2000);
                    continue;
                }

                typePrint("\nPlease enter your name");
                getline(cin, nameCustomer);

                //only make character and space pass 
                bool allLetters = true;
                for (int i = 0; i < nameCustomer.length(); i++)
                    if (!isalpha(nameCustomer.at(i)) && nameCustomer.at(i) != ' ') {

                        allLetters = false;
                        typePrint("\nInvalid name,please enter again.");
                        cin.ignore();
                        getline(cin, nameCustomer);
                        continue;
                    }





                // check member
                typePrint("\nDo you have member?(y/n)");
                cin >> member;
                if (member == 'Y' || member == 'y') {
                    typePrint("\nPlease enter your member number(6 digit)");
                    cin >> num_member;
                    if (num_member < 100000 || num_member>999999) {//to check member id is 6 digit
                        cin.clear();
                        typePrint("\nmember ID only have 6 digit,please try again");
                        cin.ignore();
                        getline(cin, nameCustomer);
                        continue;
                    }

                }
                //while member is not 'n'or 'y'
                else if (member != 'n' && member != 'N') {
                    typePrint("\nPlease try again.");
                    Sleep(2000);
                    system("cls");
                    continue;

                }
                system("cls");
                typePrint("Please confirm your information");
                cout << "\n" << "\n" << "\n";

                //display information

                cout << "Name : " << nameCustomer << endl;
                cout << "Student ID: " << student_ID << endl;
                cout << "Member ID: " << (member == 'n' || member == 'N' ? "------" : to_string(num_member)) << endl;
                cout << "\n" << "\n" << "\n";
                typePrint("\nDo you want to enter your information again? (Y/N)");
                cin >> choice;

                if (choice == 'Y' || choice == 'y')
                {
                    system("cls");
                    continue;
                }
                if (check(student_ID, nameCustomer)) {
                    typePrint("\n Login successful! Welcome " + nameCustomer + "!");
                    loginSuccess = true;
                    Sleep(2000);
                    system("cls");
                    p1();
                    break;
                }
                else {
                    typePrint(" Login failed! Student ID or Name not found in database.");
                    typePrint("   Please check your input or register first.");
                    Sleep(3000);

                    break;
                }
            }
        }
                    


            //when  user choose register

        if (membership == 'r' || membership == 'R') {
            while (true)
            {
                // Input Age
                typePrint("\nPlease enter your Age");
                cin >> age;
                // Clear leftover newline
                cin.ignore();


                // Age validation
                if (age < 12 || age >120)
                {
                    typePrint("\nAge must be at least 12 and less than 120.");
                    typePrint("Do you want to enter your age again? (Y/N)");
                    cin >> choice;
                    clearInput;
                    switch (choice) {
                    case'y':
                    case'Y':
                        continue;

                    case'n':
                    case'N':
                        return 0;

                    default:
                        typePrint("invalid choice,please enter again");
                        Sleep(2000);
                        system("cls");
                        continue;
                    }
                }

                typePrint("\nPlease enter your student ID");
                cin >> student_ID;
                cin.ignore();

                if (student_ID < 1000000 || student_ID>9999999) //check ID is exactly 7characters long
                {
                    typePrint("Invalid ID,please enter again.");
                    Sleep(3000);
                    continue;
                }
                // Input Name
                typePrint("\nPlease enter your Name");
                getline(cin, nameCustomer);
                typePrint("Do you need member?");
                cin >> member;
                clearInput();

                if (member == 'y' || member == 'Y') {
                    num_member = (rand() % (999999 + 1 - 100000) + 100000);
                    typePrint("Your member ID is:" + to_string(num_member));

                    Sleep(3000);



                }
                else if (member != 'n' && member != 'N') {
                    typePrint("invalid choice,please try again after 3 seconds.");
                    Sleep(3000);
                    continue;
                }




                // Display information
                system("cls");
                typePrint("Please confirm your information");
                typePrint("Name      :" + nameCustomer);
                typePrint("Student ID:" + to_string(student_ID));
                typePrint("Age       :" + to_string(age));
                cout << "Member ID :" << (member == 'n' || member == 'N' ? "------" : to_string(num_member)) << endl;

                cout << "\n" << "\n" << "\n";
                typePrint("\nDo you want to enter your information again? (Y/N)");
                cin >> choice;
                clearInput();
                switch (choice) {

                case'y':
                case'Y':
                {
                    system("cls");
                    continue;
                    
                }
                case'n':
                case'N':
                {
                    outFile << "student ID : " << student_ID << endl;
                    outFile << "Name customer : " << nameCustomer << endl;
                    outFile << "age : " << age << endl;
                    outFile << "\n" << endl;
                    outFile.close();
                    typePrint("you can login now");
                    Sleep(1500);
                    system("cls");
                    break;
                }
                default:
                {
                    typePrint("invalid input,please try again");
                    Sleep(2000);
                    continue;
                }
                break;
                }
            }
            break;
        }
                system("cls");
               

            }

      return 0;
    
     }
