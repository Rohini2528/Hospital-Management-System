#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Patient
{
public:
    int id;
    string name;
    int age;
    string gender;
    string disease;
};

int main()
{
    vector<Patient> patients;

    int totalPatient = 0;
    int seenPatient = 0;
    int choice;

    while (true)
    { 
        cout << "\n WELCOME TO SPARKLE HOSPITAL\n";
        cout << "\n***********************************\n";
        cout << " \n HOSPITAL RECEPTION SYSTEM\n";
        cout << "\n***********************************\n";
        cout << "1. Register New Patient\n";
        cout << "2. Call Next Patient\n";
        cout << "3. View Waiting Patients\n";
        cout << "4. Search Patient\n";
        cout << "5. Display All Patients\n";
        cout << "6. Exit\n";
        cout << "Enter Choice : ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            Patient p;

            p.id = totalPatient + 1;

            cin.ignore();

            cout << "Enter Patient Name : ";
            getline(cin, p.name);

            cout << "Enter Age : ";
            cin >> p.age;

            cout << "Enter Gender : ";
            cin >> p.gender;

            cin.ignore();

            cout << "Enter Disease : ";
            getline(cin, p.disease);

            patients.push_back(p);
            totalPatient++;

            cout << "\nPatient Registered Successfully.\n";
            cout << "Patient ID : " << p.id << endl;

            break;
        }

        case 2:

            if (seenPatient == totalPatient)
            {
                cout << "\n...No Patient Waiting...\n";
            }
            else
            {
                cout << "\n...Calling Next Patient...\n";

                cout << "Patient ID : "
                     << patients[seenPatient].id << endl;

                cout << "Name : "
                     << patients[seenPatient].name << endl;

                cout << "Disease : "
                     << patients[seenPatient].disease << endl;

                seenPatient++;
            }

            break;

        case 3:

            if (seenPatient == totalPatient)
            {
                cout << "\nNo Waiting Patients...!\n";
            }
            else
            {
                cout << "\n Patients Are Waiting\n";

                for (int i = seenPatient; i < totalPatient; i++)
                {
                    cout << "Patient ID : " << patients[i].id
                         << " Name : " << patients[i].name << endl;
                }
            }

            break;

        case 4:
        {
            int id;
            bool found = false;

            cout << "Enter Patient ID : ";
            cin >> id;

            for (int i = 0; i < totalPatient; i++)
            {
                if (patients[i].id == id)
                {
                    cout << "\nPatient Found\n";
                    cout << "ID : " << patients[i].id << endl;
                    cout << "Name : " << patients[i].name << endl;
                    cout << "Age : " << patients[i].age << endl;
                    cout << "Gender : " << patients[i].gender << endl;
                    cout << "Disease : " << patients[i].disease << endl;

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "...Patient Not Found...\n";
            }

            break;
        }

        case 5:

            if (patients.empty())
            {
                cout << "\nNo Patients Registered.\n";
            }
            else
            {
                cout << "\n========== PATIENT LIST ==========\n";

                for (int i = 0; i < totalPatient; i++)
                {
                    cout << "\nPatient ID : " << patients[i].id << endl;
                    cout << "Name       : " << patients[i].name << endl;
                    cout << "Age        : " << patients[i].age << endl;
                    cout << "Gender     : " << patients[i].gender << endl;
                    cout << "Disease    : " << patients[i].disease << endl;
                    cout << "-------------------------------\n";
                }
            }

            break;

        case 6:

            cout << "\n------------ Thank You! -----------\n";
            return 0;

        default:

            cout << "\n======== Invalid Choice =========\n";
        }
    }

    return 0;
}