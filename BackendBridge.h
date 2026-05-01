#pragma once

#include <QObject>
#include <QString>
#include "AllocationSystem.h"

class BackendBridge : public QObject {
    Q_OBJECT   // 🔴 MOST IMPORTANT

private:
    AllocationSystem system;

public:
    explicit BackendBridge(QObject *parent = nullptr);

    Q_INVOKABLE QString createTrip();
};