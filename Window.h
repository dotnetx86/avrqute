#pragma once

#include <QMainWindow>
#include <QLabel>

class Window : public QMainWindow {

    public:
        Window(QWidget *parent = nullptr);
        void updateConsole(QString text);
        void clearConsole();

    private:
        void runClicked();
        QLabel *label;

};