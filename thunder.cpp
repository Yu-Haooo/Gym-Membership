#include <iostream>
#include <string>
#include <iomanip>
#include <windows.h>
#include <chrono>
#include <thread>
#include <cctype>   //use isalpha()、isdigit()、islower()
#include <fstream>

using namespace std;

    void header();
    int student_ID;  
    int num_member; 
    string nameCustomer;
    int age;      
   string nameGym = "Thunder Gym";

static void typePrint(const string& text, int delayMs = 15)           /*use to show the charector onr by one,time between character is 20 delaymini seconds.*/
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
        cout << "  Database file not found! Please register first." << endl;//if file not found, return false
        return false;
        system("cls");
        header();
    }

    //compare the information entered by user with the information in the file
    while (getline(inFile, line)) {
        if (line.find("Student ID : ") != string::npos) {
            string idStr = line.substr(line.find(":") + 2);
            int fileID = stoi(idStr);
            if (fileID == input_ID) {
                if (getline(inFile, line)) {
                    if (line.find("Name customer : ") != string::npos) {
                        string fileName = line.substr(line.find(":") + 2);
                        while (!fileName.empty() &&( fileName.back() == ' '|| fileName.back() =='\r')) {
                            fileName.pop_back();
                        }
                            if (fileName == inputName) {
                                inFile.close();
                                return true;
                            }
                        

                    }
                }
            }
        }
    }
    return false;
}
//sue to clear input buffer to avoid infinite loop when user enter wrong input
void clearInput() {
    cin.clear();
    cin.ignore(10000, '\n'); 
}

void login();
int REGISTER();
int checkData();
bool updateRecord();
void p1();

int main() {
    while (true) {
       

        char choice;
        char member;
        char membership;
             
        header(); 
        typePrint("Welcome to " + nameGym + " ! ");
        //make a choice（login or rigister)
        typePrint("\nDo you want to login / register ? (L / R).");
        cin >> membership;
        clearInput();

        //if user choose login
        if (membership == 'l' || membership == 'L') {
            login();
            updateRecord();
            break;

        }

        else if (membership == 'r' || membership == 'R') {
            REGISTER();
            continue;
        }

        else if (membership == 'c' || membership == 'C') {
            checkData();
            break;
        }

        else {
            typePrint("invalid input,please enter again.");
            continue;
        }

        return 0;

        
    }
   
}

void login() {
    while (true) {
        char choice, member;
        bool loginSuccess = false;
        typePrint("\nPlease enter your student ID");
        cin >> student_ID;
        cin.ignore();

        if (student_ID < 1000000 || student_ID>9999999) { //check ID is exactly 7characters long
            typePrint("Invalid ID,please enter again.");
            Sleep(1500);
            system("cls");
            header();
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
                continue;
            }

        }
        //while member is not 'n'or 'y'
        else if (member != 'n' && member != 'N') {
            typePrint("\nPlease try again.");
            Sleep(1500);
            system("cls");
            header();
            continue;

        }
        system("cls");
        header();
        typePrint("Please confirm your information");

        cout << "\n" << "\n";

        //display information

        typePrint("Name      :" + nameCustomer);
        typePrint("Student ID:" + to_string(student_ID));
        typePrint("Member ID: " + (member == 'n' || member == 'N' ? "------" : to_string(num_member)));
        cout << "\n" << "\n";

        typePrint("\nDo you want to enter your information again? (Y/N)");
        cin >> choice;

        if (choice == 'Y' || choice == 'y')
        {
            system("cls");
            header();
            continue;
        }
        if (check(student_ID, nameCustomer)) {
            typePrint("\n Login successful! Welcome " + nameCustomer + "!");
            loginSuccess = true;
            Sleep(1500);
            system("cls");
            header();
            break;
        }
        else {
            typePrint(" Login failed! Student ID or Name not found in database.");
            typePrint("   Please check your input or register first.");
            Sleep(3000);
            system("cls");    
            header();
            continue;
        }
        break;
    }

}
int REGISTER(){
        char choice;
        ofstream outFile;
        bool loginSuccess = false;

        outFile.open("thunder", ios::app);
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
                clearInput();
                switch (choice) {
                case'y':
                case'Y':
                    system("cls");
                    header();
                    continue;

                case'n':
                case'N':
                    typePrint("Thank you for using our system,seeyou next time.");
                    return 0;

                default:
                    typePrint("invalid choice,please enter again");
                    Sleep(2000);
                    system("cls");
                    header();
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
                system("cls");
                header();
                continue;
            }
            // Input Name
            typePrint("\nPlease enter your Name");
            getline(cin, nameCustomer);

            // Display information

            system("cls");
            header();
            typePrint("Please confirm your information");
            cout << "\n" << "\n";
            typePrint("Name      :" + nameCustomer);
            typePrint("Student ID:" + to_string(student_ID));
            typePrint("Age       :" + to_string(age));
            cout << "\n" << "\n";

            typePrint("\nDo you want to enter your information again? (Y/N)");
            cin >> choice;
            clearInput();
            if (check(student_ID, nameCustomer)) {
                typePrint("\nYou have successfully registered, " + nameCustomer + ".");
                loginSuccess = true;
                Sleep(1500);
                system("cls");
                break;
            }
            switch (choice) {

            case'y':
            case'Y':
            {
                system("cls");
                header();
                continue;

            }
            case'n':
            case'N':
            {
                outFile << "Student ID : " << student_ID << endl;
                outFile << "Name customer : " << nameCustomer << endl;
                outFile << "Age : " << age << endl;
                outFile << "\n" << endl;
                outFile.close();
                typePrint("You are successfully registered,please login");
                Sleep(1500);

                system("cls");
                break;
            }
            default:
            {
                typePrint("invalid input,please try again");
                Sleep(2000);
                system("cls");
                header();
                continue;
            }
            break;
            }
            break;



            system("cls");
            header();
            continue;
          
        }
        return 0;
}

    void header() {
        cout << "==========================================" << endl;
        cout << setw(22) << nameGym << endl;
        cout << "==========================================" << endl << endl;

    }
    int checkData() {

        ifstream inData;
        string line;

        inData.open("thunder");
        if (!inData) {
            cout << "Error opening file" << endl;
            return 1;
        }

        cout << "\nList for customer:" << endl;
        while (getline(inData, line)) {
            cout << line << endl;
        }
        inData.close();
        return 0;


    }

    void p1() {
        cout << nameCustomer <<endl<< student_ID << endl;
    }

    bool updateRecord(int targetID, string newName, int newAge, int newMemberID) {
        ifstream inFile("thunder");
        ofstream tempFile("thunder_temp");

        if (!inFile) {
            cout << "File not found!" << endl;
            return false;
        }

        string line;
        bool found = false;
        bool isTarget = false;
        int recordCounter = -1;


        while (getline(inFile, line)) {

            if (line.find("student ID : ") != string::npos) {
                string idStr = line.substr(line.find(":") + 2);
                int fileID = stoi(idStr);

                if (fileID == targetID) {

                    found = true;
                    isTarget = true;


                    tempFile << line << endl;


                    if (getline(inFile, line)) {
                        tempFile << "Name cuntomer : " << newName << endl;
                    }


                    if (getline(inFile, line)) {
                        tempFile << "age : " << to_string(newAge) << endl;
                    }


                    if (getline(inFile, line)) {
                        string memberStr = (newMemberID == 0) ? "------" : to_string(newMemberID);
                        tempFile << "Member ID : " << memberStr << endl;
                    }


                    if (getline(inFile, line)) {
                        tempFile << line << endl;
                    }

                    isTarget = false;
                }
                else {

                    tempFile << line << endl;

                    for (int i = 0; i < 4; i++) {
                        if (getline(inFile, line)) {
                            tempFile << line << endl;
                        }
                    }
                }
            }
        }

        inFile.close();
        tempFile.close();

        if (!found) {
            cout << "Record not found!" << endl;
            remove("thunder_temp");
            return false;
        }

        remove("thunder");
        rename("thunder_temp", "thunder");
        cout << "Record updated successfully!" << endl;
        return true;
    }
