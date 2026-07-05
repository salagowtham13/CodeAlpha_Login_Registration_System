#include <iostream>
#include <fstream>
#include <string>

using namespace std;

bool userExists(string username)
{
    ifstream fin;
    fin.open("users.txt");

    string user, pass;

    while (fin >> user >> pass)
    {
        if (user == username)
        {
            fin.close();
            return true;
        }
    }

    fin.close();
    return false;
}

void registerUser()
{
    string username, password;

    cout << "\n===== Registration =====\n";

    cout << "Enter Username: ";
    cin >> username;

    if (username.length() < 3)
    {
        cout << "Username must contain at least 3 characters.\n";
        return;
    }

    if (userExists(username))
    {
        cout << "Username already exists.\n";
        return;
    }

    cout << "Enter Password: ";
    cin >> password;

    if (password.length() < 5)
    {
        cout << "Password must contain at least 5 characters.\n";
        return;
    }

    ofstream fout;
    fout.open("users.txt", ios::app);

    fout << username << " " << password << endl;

    fout.close();

    cout << "Registration Successful.\n";
}

void loginUser()
{
    string username, password;
    string user, pass;

    bool found = false;

    cout << "\n===== Login =====\n";

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    ifstream fin;
    fin.open("users.txt");

    while (fin >> user >> pass)
    {
        if (user == username && pass == password)
        {
            found = true;
            break;
        }
    }

    fin.close();

    if (found)
        cout << "Login Successful. Welcome " << username << "!\n";
    else
        cout << "Invalid Username or Password.\n";
}

int main()
{
    int choice;

    do
    {
        cout << "\n==============================\n";
        cout << " LOGIN AND REGISTRATION SYSTEM\n";
        cout << "==============================\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            registerUser();
            break;

        case 2:
            loginUser();
            break;

        case 3:
            cout << "Thank You!\n";
            break;

        default:
            cout << "Invalid Choice.\n";
        }

    } while (choice != 3);

    return 0;
