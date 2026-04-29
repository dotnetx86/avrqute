#include <QProcess>
#include "Window.h"

class Avrdude {
    public:
        Avrdude();
        void runCommand(QStringList args, Window *parent);
        
};