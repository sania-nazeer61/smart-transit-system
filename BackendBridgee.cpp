#include "BackendBridge.h"

BackendBridge::BackendBridge(QObject *parent)
    : QObject(parent)
{
}

QString BackendBridge::createTrip()
{
    static int id = 1;

    system.autoCreateTrip(id++, 301);

    return "Trip Created";
}