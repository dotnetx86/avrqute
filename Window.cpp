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

    
    QLabel *label = new QLabel("label");
    layout->addWidget(label);
    
    QLineEdit *argsEdit = new QLineEdit;
    layout->addWidget(argsEdit);
    QPushButton *runButton = new QPushButton("Run");
    layout->addWidget(runButton);

    
    
    
    
    
    Avrdude *Program;
    connect(runButton, &QPushButton::clicked, this, [central, argsEdit, label, Program]() {
            Program->runCommand(central, argsEdit->text().split(" "), [=] {

            });
            // label->setText(response);
    });
    

    // QString response = Program.runCommand(label, ((QString)"-c usbasp -p m8535").split(" "));
    
    // qDebug() << response;
    // label->setText(response);

}