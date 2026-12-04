#ifndef NOTIFICATION_FACTORY_H
#define NOTIFICATION_FACTORY_H

#include<memory.h>
#include<string>
using namespace std;

#include "NotificationStrategy.h"

class NotificationFactory {
public:
    virtual unique_ptr<NotificationStrategy> createNotification() const = 0;

    virtual ~NotificationFactory() = default;
};

#endif