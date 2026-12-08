#ifndef SERVER_H
#define SERVER_H

#include "Chat.h"
#include <iostream>

class Server: public Chat {
    public:
        void notification() override;
        void startServer();
        void closeServer(int &serverSocket);
};

#endif // SERVER_H