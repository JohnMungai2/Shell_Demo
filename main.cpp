#include <QApplication>
#include <QLabel>
#include <QMainWindow>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    QMainWindow window; // Declared FIRST so it is destroyed LAST
    QLabel label("jsh @*");
    label.setAlignment(Qt::AlignLeft | Qt::AlignTop);
    window.setCentralWidget(&label);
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