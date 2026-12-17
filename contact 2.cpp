#include "file.h"
#include <iostream>
using namespace std;

int main()
{ 
while (true)
    { 
        caidan();
        int choice;
        cin >> choice;

        if(choice == 1)
        {
            addContact();
        }
        else if(choice == 2)
        {
            displayContacts();
        }
        else if(choice == 3)
        {
            deleteContact();
        }
        else if(choice == 4)
        {
            modifyContact();
        }
        else if(choice == 5)
        {
            searchContact();
        }
        else if(choice == 6)
        {
            clearContacts();
        }
        else
        {
            cout << "退出程序！" << endl;
            break;
        }
    
    }

    return 0;
}   