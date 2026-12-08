# Sockets

A random app developed using curiosity and C++. I had always found learning C/C++ to be daunting because of the learning curve but tinkering with the POXIS interface (which works on Linux and MacOS platforms), allowed me to combine the following concepts:

1. OOP
2. Threads
3. Socket Programming
4. CMake

## Folder structure
```
.
├── CMakeLists.txt
├── Chat.cpp
├── Chat.h
├── Client.cpp
├── Client.h
├── README.md
├── Server.cpp
├── Server.h
├── build
│   ├── CMakeCache.txt
│   ├── CMakeFiles
│   │   ├── 4.5.1
│   │   │   ├── CMakeCCompiler.cmake
│   │   │   ├── CMakeCXXCompiler.cmake
│   │   │   ├── CMakeDetermineCompilerABI_C.bin
│   │   │   ├── CMakeDetermineCompilerABI_CXX.bin
│   │   │   ├── CMakeSystem.cmake
│   │   │   ├── CompilerIdC
│   │   │   │   ├── CMakeCCompilerId.c
│   │   │   │   ├── a.out
│   │   │   │   ├── apple-sdk.c
│   │   │   │   └── tmp
│   │   │   └── CompilerIdCXX
│   │   │       ├── CMakeCXXCompilerId.cpp
│   │   │       ├── a.out
│   │   │       ├── apple-sdk.cpp
│   │   │       └── tmp
│   │   ├── CMakeConfigureLog.yaml
│   │   ├── CMakeDirectoryInformation.cmake
│   │   ├── CMakeScratch
│   │   ├── InstallScripts.json
│   │   ├── Makefile.cmake
│   │   ├── Makefile2
│   │   ├── TargetDirectories.txt
│   │   ├── chat.dir
│   │   │   ├── Client.cpp.o
│   │   │   ├── Client.cpp.o.d
│   │   │   ├── DependInfo.cmake
│   │   │   ├── Server.cpp.o
│   │   │   ├── Server.cpp.o.d
│   │   │   ├── build.make
│   │   │   ├── cmake_clean.cmake
│   │   │   ├── compiler_depend.make
│   │   │   ├── compiler_depend.ts
│   │   │   ├── depend.make
│   │   │   ├── flags.make
│   │   │   ├── link.txt
│   │   │   ├── main.cpp.o
│   │   │   ├── main.cpp.o.d
│   │   │   └── progress.make
│   │   ├── cmake.check_cache
│   │   ├── pkgRedirects
│   │   └── progress.marks
│   ├── Makefile
│   ├── chat
│   └── cmake_install.cmake
└── main.cpp

11 directories, 47 files
```

## How to compile using CMake

Navigate to the root folder (i.e. sockets/) and execute the following command:
```
    cmake -B build
```

Build the build folder while in the root folder (i.e. sockets/):
```
    cmake --build build
```

## Running the application

Navigate into the build/ folder and run the chat app using the executable "chat"
```
    ./chat
```

A very basic approach which serves as a solid foundation to implement and grow into something meaningful.

## Next approach

Use Qt Creator to make this into a GUI and add the bi-directional communication as only the client can receive input and send to the server but the reverse is fairly simple and straightforward.

Thanks for reading this little ramble.

## Output

https://github.com/user-attachments/assets/dd0ab422-82b1-45b1-a39c-77b5861db8eb

