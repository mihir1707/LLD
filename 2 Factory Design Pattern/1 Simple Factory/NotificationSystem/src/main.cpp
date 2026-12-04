#include<bits/stdc++.h>
using namespace std;

#include "NotificationFactory.h"
#include "NotificationContext.h"

int main(){

    NotificationContext notificationContext;

    int choice;

    string message = "Your order has been confirmed!";

    const string notificationTypes[] = {
        "email",
        "sms",
        "whatsapp",
        "telegram",
        "push"
    };

    cout << "----- NOTIFICATION SYSTEM -----\n";

    cout << "\nSelect Notification Method:\n";

    cout << "1. Email Notification\n";
    cout << "2. SMS Notification\n";
    cout << "3. WhatsApp Notification\n";
    cout << "4. Telegram Notification\n";
    cout << "5. Push Notification\n";
    cout << "0. Exit\n";

    while(true){
        cout << "\nEnter your choice: ";
        cin >> choice;
        if(!choice){
            cout << "Invalid input!\n";
            return 1;
        }

        try{
            if(choice>=1 && choice<=5){
                string type = notificationTypes[choice-1];
                auto newStrategy = NotificationFactory::createNotification(type);
                notificationContext.setStrategy(move(newStrategy));
            }
            else if(choice==0){
                cout << "\nThank you for using Notification System!\n";
                return 0;
            }
            else{
                cout << "\nInvalid choice! Please try again.\n";
            }
        }
        catch(exception &error){
            cout << "\nError: " << error.what() << "\n";
        }

    }

    return 0;
}
