#include "NotificationFactories.h"
#include "NotificationStrategies.h"
using namespace std;


unique_ptr<NotificationStrategy> EmailFactory::createNotification() const {
    return make_unique<EmailStrategy>();
}

unique_ptr<NotificationStrategy> SMSFactory::createNotification() const {
    return make_unique<SMSStrategy>();
}

unique_ptr<NotificationStrategy> WhatsAppFactory::createNotification() const {
    return make_unique<WhatsAppStrategy>();
}

unique_ptr<NotificationStrategy> TelegramFactory::createNotification() const {
    return make_unique<TelegramStrategy>();
}

unique_ptr<NotificationStrategy> PushNotificationFactory::createNotification() const {
    return make_unique<PushNotificationStrategy>();
}