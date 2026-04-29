#include "Avrdude.h"

#include <QProcess>
#include <QLabel>

Avrdude::Avrdude() {
    
}

void Avrdude::runCommand(QStringList args, Window *parent) {
    parent->clearConsole();

    QProcess *process = new QProcess(parent);
    process->start("avrdude", args);
    
    QObject::connect(process, &QProcess::readyReadStandardError, [process, parent]() {
        parent->updateConsole(process->readAllStandardError());
    });

}