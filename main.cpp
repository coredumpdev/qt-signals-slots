#include <QCoreApplication>
#include "sender.h"
#include "receiver.h"

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    Sender *sender = new Sender;
    Receiver *reciever = new Receiver;

    QObject::connect(sender, &Sender::sendSignal, reciever, &Receiver::onSignalHandler);

    emit sender->sendSignal();

    return a.exec();
}
