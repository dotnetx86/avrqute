#include "Avrdude.h"

#include <QProcess>
#include <QLabel>

Avrdude::Avrdude() {
    
}

void Avrdude::runCommand(QObject *parent, QStringList args, void (*handler)) {
    QProcess *process = new QProcess(parent);
    process->start("avrdude", args);
    
    QObject::connect(process, &QProcess::readyReadStandardError, handler);

}