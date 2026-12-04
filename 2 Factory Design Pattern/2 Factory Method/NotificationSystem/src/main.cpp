#include<bits/stdc++.h>
using namespace std;

#include "NotificationFactories.h"
#include "NotificationContext.h"

int main(){

    NotificationContext notificationContext;

    int choice;
    bool strategySelected = false;

    string message = "Your order has been confirmed!";

    cout << "----- NOTIFICATION SYSTEM -----\n";

    cout << "\nSelect Notification Method:\n";

    cout << "1. Email Notification\n";
    cout << "2. SMS Notification\n";
    cout << "3. WhatsApp Notification\n";
    cout << "4. Telegram Notification\n";
    cout << "5. Push Notification\n";
    cout << "6. Send Notification\n";
    cout << "0. Exit\n";

    while(true){
        cout << "\nEnter your choice: ";
        cin >> choice;
        if(!choice){
            cout << "Invalid input!\n";
            continue;
        }

        try{
            unique_ptr<NotificationFactory> factory;

            switch(choice){
                case 1:
                    factory = make_unique<EmailFactory>();
                    break;
                case 2:
                    factory = make_unique<SMSFactory>();
                    break;
                case 3:
                    factory = make_unique<WhatsAppFactory>();
                    break;
                case 4:
                    factory = make_unique<TelegramFactory>();
                    break;
                case 5:
                    factory = make_unique<PushNotificationFactory>();
                    break;
                case 6:
                    if(!strategySelected){
                        cout << "Select a notification first!\n";
                        continue;
                    }
                    notificationContext.notify(message);
                    continue;
                default:
                    cout << "Invalid choice!\n";
                    continue;
            }

            auto newStrategy = factory->createNotification();
            notificationContext.setStrategy(move(newStrategy));
            strategySelected = true;
            cout << "Notification strategy changed successfully!\n" << endl;
        }
        catch(exception &error){
            cout << "\nError: " << error.what() << "\n";
        }

    }

    return 0;
}
