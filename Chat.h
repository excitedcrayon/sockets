#ifndef CHAT_H
#define CHAT_H

#include <iostream>

class Chat {
    protected:
        int SERVER_PORT = 8080;
        int serverSocket = -1;
        int clientSocket = -1;

    public:
        virtual ~Chat() = default;

        virtual void notification(){
            std::cout << "Starting Chat Server" << std::endl;
        };

        virtual void log(const std::string &message){
            std::cout << message.c_str() << std::endl;
        }
};

#endif // CHAT_H