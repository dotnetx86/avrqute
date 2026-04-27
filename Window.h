#include <QMainWindow>

class Window : public QMainWindow {

    public:
        Window(QWidget *parent = nullptr);

    private:
        void runClicked();

};