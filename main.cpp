#include <QApplication>
#include <vector>
#include <QFontDatabase>
#include <QLineEdit>
#include <QMainWindow>
#include <QPlainTextEdit>
#include <QVBoxLayout>
#include <QWidget>
#include <iostream>
#include "ShellEngine/InputInterpreter.cpp"
#include "ShellEngine/ShellSession.cpp"


int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    QMainWindow window; 
    window.setWindowTitle("Shell UI");

    QWidget central(&window);
    QVBoxLayout layout(&central);
    layout.setContentsMargins(0, 0, 0, 0);
    layout.setSpacing(0);

    // this block creates the read only text wedget
    QFont mono = QFontDatabase::systemFont(QFontDatabase::FixedFont);
    mono.setPointSize(11);
    QPlainTextEdit output;
    output.setReadOnly(true);
    output.setFont(mono);
    output.setStyleSheet("background-color: #121212; color: #e6e6e6; border: none; padding: 8px;");
    ShellSession* user = new ShellSession();
    output.appendPlainText(user -> getUserName() + QStringLiteral("@Macbook $"));
    
    //this line creates a single lined command input feild
    QLineEdit prompt;
    prompt.setFont(mono);
    prompt.setPlaceholderText("input");
    prompt.setStyleSheet("background-color: #1e1e1e; color: #7ee787; border: none; border-top: 1px solid #30363d; padding: 8px;");

    layout.addWidget(&output);
    layout.addWidget(&prompt);
    window.setCentralWidget(&central);

    // this block connects the user input to a lamda function that reads the user input, passes it
    // to the shell engine, and outputs the result of what the shell engnie produced
    QObject::connect(&prompt, &QLineEdit::returnPressed, [&]() {
        const QString line = prompt.text();
        InputInterpreter* p = new InputInterpreter();
        p -> findCommandType(line.toStdString()); 
        output.appendPlainText(user-> getUserName() + QStringLiteral("@Macbook $ ") + line);
        prompt.clear();
    });
    prompt.setFocus();
    window.resize(800, 600);
    window.show();

    return app.exec();
}



/*

cmake -B build -DCMAKE_PREFIX_PATH="/opt/homebrew/opt/qt"
cmake --build build -j
./build/Shell_Demo.app/Contents/MacOS/Shell_Demo

 ./build/Shell_Demo

*/