#ifndef NOTIFICATION_FACTORIES_H
#define NOTIFICATION_FACTORIES_H

#include "NotificationFactory.h"


class EmailFactory : public NotificationFactory {
public:
    unique_ptr<NotificationStrategy> createNotification() const override;
};

class SMSFactory : public NotificationFactory {
public:
    unique_ptr<NotificationStrategy> createNotification() const override;
};

class WhatsAppFactory : public NotificationFactory {
public:
    unique_ptr<NotificationStrategy> createNotification() const override;
};

class TelegramFactory : public NotificationFactory {
public:
    unique_ptr<NotificationStrategy> createNotification() const override;
};

class PushNotificationFactory : public NotificationFactory {
public:
    unique_ptr<NotificationStrategy> createNotification() const override;
};


#endif