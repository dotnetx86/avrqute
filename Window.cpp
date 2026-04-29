#include "Window.h"
#include "Avrdude.h"

#include <QApplication>
#include <QLabel>
#include <QLineEdit>
#include <QBoxLayout>
#include <QPushButton>

Window::Window(QWidget *parent) : QMainWindow() {
    setWindowTitle("Avrqute v0");
    resize(800, 600);

    QWidget *central = new QWidget;
    QVBoxLayout *layout = new QVBoxLayout;

    central->setLayout(layout);
    setCentralWidget(central);

    
    label = new QLabel("label");
    layout->addWidget(label);
    
    QLineEdit *argsEdit = new QLineEdit;
    layout->addWidget(argsEdit);
    QPushButton *runButton = new QPushButton("Run");
    layout->addWidget(runButton);

    
    
    
    
    
    Avrdude *Program = new Avrdude;
    connect(runButton, &QPushButton::clicked, this, [this, argsEdit, Program]() {
            Program->runCommand(argsEdit->text().split(" "), this);
    });

}

void Window::clearConsole() {
    this->label->clear();
}

void Window::updateConsole(QString text) {
    this->label->setText(this->label->text() + text);
}