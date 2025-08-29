#include "receiver.h"

Receiver::Receiver(QObject *parent)
    : QObject{parent}
{}

void Receiver::onSignalHandler()
{
    qInfo() << "Executing slot from " << this;
}
