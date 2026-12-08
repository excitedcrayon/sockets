#ifndef CLIENT_H
#define CLIENT_H

#include "Chat.h"

class Client: public Chat{
    public:
        void notification() override;
        void startClient();
        void closeServer(int &clientSocket);
};

#endif // CLIENT_H