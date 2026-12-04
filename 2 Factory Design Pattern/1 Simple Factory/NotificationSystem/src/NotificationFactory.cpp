#include "NotificationFactory.h"
#include "NotificationStrategies.h"

#include<stdexcept>
using namespace std;

unique_ptr<NotificationStrategy> NotificationFactory::createNotification(const string &type) {
    if(type=="email"){
        return make_unique<EmailStrategy>();
    }
    else if(type=="sms"){
        return make_unique<SMSStrategy>();
    }
    else if(type=="whatsapp"){
        return make_unique<WhatsAppStrategy>();
    }
    else if(type=="telegram"){
        return make_unique<TelegramStrategy>();
    }
    else if(type=="push"){
        return make_unique<PushNotificationStrategy>();
    }
    else{
        throw invalid_argument("Invalid notification type!");
    }
}