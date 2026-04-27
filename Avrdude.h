#include <QProcess>

class Avrdude {
    public:
        Avrdude();
        void runCommand(QObject *parent, QStringList args, void (*handler));
        
};