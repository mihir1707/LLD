#ifndef NOTIFICATION_FACTORY_H
#define NOTIFICATION_FACTORY_H

#include<memory.h>
#include<string>
using namespace std;

#include "NotificationStrategy.h"

class NotificationFactory {
public:
    static unique_ptr<NotificationStrategy> createNotification(const string &type);
};

#endif