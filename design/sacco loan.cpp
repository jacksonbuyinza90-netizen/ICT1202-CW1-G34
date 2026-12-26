#include <iostream>
#include <string>
using namespace std;

int main()
{
    double loan;
    int offered, band, required, shortfall;

    cout << "====================================\n";
    cout << "   LOAN APPLICATION SYSTEM\n";
    cout << "====================================\n";
    cout << "Program: Loan Application Assessment\n";
    cout << "Client Name: [Your Name]\n";
    cout << "Group Number: [Your Group Number]\n\n";

    cout << "Enter loan amount: ";
    cin >> loan;

    if (loan < 50000 || loan > 50000000)
    {
        cout << "Invalid loan amount" << endl;
    }
    else
    {
        cout << "Enter number of guarantors offered: ";
        cin >> offered;

        if (offered < 0 || offered > 10)
        {
            cout << "Invalid number of guarantors" << endl;
        }
        else
        {
            if (loan <= 1000000)
            {
                band = 1;
                required = 1;
            }
            else if (loan <= 5000000)
            {
                band = 2;
                required = 2;
            }
            else if (loan <= 20000000)
            {
                band = 3;
                required = 3;
            }
            else
            {
                band = 4;
                required = 4;
            }

            cout << "\nLoan amount: " << loan << endl;
            cout << "Loan band: " << band << endl;
            cout << "Guarantors offered: " << offered << endl;
            cout << "Guarantors required: " << required << endl;

            if (offered < required)
            {
                shortfall = required - offered;

                cout << "\nREJECTED (too few guarantors)" << endl;
                cout << "More guarantors needed: "
                     << shortfall << endl;
                cout << "Next step: Return to applicant" << endl;
            }
            else
            {
                cout << "\nACCEPTED" << endl;
                cout << "Next step: Forward for processing" << endl;
            }
        }
    }

    return 0;
}