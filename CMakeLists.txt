# Require CMake 3.20+ for standard C++23 support (3.30+ for full C++26 support across compilers)
cmake_minimum_required(VERSION 3.20)

# Define the project name ("Shell_Demo"), version ("0.1"), and primary language ("CXX" = C++)
project(Shell_Demo VERSION 0.1 LANGUAGES CXX)

# Request C++23 as the target C++ language standard (change to 26 to target C++26)
set(CMAKE_CXX_STANDARD 23)

# Fail configuration if the compiler does not support the requested C++ standard
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Disable compiler-specific extensions (such as GNU/Apple extensions) in favor of standard C++
set(CMAKE_CXX_EXTENSIONS OFF)

# Generate compile_commands.json in the build directory for VS Code IntelliSense and clangd
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Locate the Qt6 installation and require the Widgets module
find_package(Qt6 REQUIRED COMPONENTS Widgets)

# Configure standard Qt project defaults (automatic MOC, UIC, and RCC handling)
qt_standard_project_setup()

# Declare the executable target ("Shell_Demo") and list its source files
qt_add_executable(Shell_Demo
    main.cpp
)

# Link the Qt6 Widgets library privately to the Shell_Demo executable target
target_link_libraries(Shell_Demo PRIVATE Qt6::Widgets)
