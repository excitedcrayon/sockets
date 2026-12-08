#include "Chat.h"
#include "Server.h"
#include <iostream>
#include <netinet/in.h>
#include <sys/socket.h>
#include <unistd.h>

void Server::notification(){
    std::cout << "Initialising main server" << std::endl;
}
void Server::startServer(){

    this->notification();

    // creating socket
    serverSocket  = socket(AF_INET, SOCK_STREAM, 0);
    log("Server socket: " + std::to_string(serverSocket));

    if ( serverSocket < 0 ) {
        log("Failed to start server");
        return;
    }

    // specifying address
    sockaddr_in serverAddress{};
    serverAddress.sin_family = AF_INET;
    serverAddress.sin_port = htons(SERVER_PORT);
    //serverAddress.sin_addr.s_addr = INADDR_ANY;
    serverAddress.sin_addr.s_addr = htonl(INADDR_LOOPBACK);

    // binding socket
    if (bind(serverSocket, (struct sockaddr *)&serverAddress, sizeof(serverAddress)) < 0){
        //log("Bind failed!");
        log(std::string("Bind failed: ") + strerror(errno) + " (errno " + std::to_string(errno) + ")");
        close(serverSocket);
        return;
    }

    // listening on assigned port
    if ( listen(serverSocket, 3) < 0 ) {
        log("Failed to listen for serverSocket");
        return;
    }

    // accept incoming connection
    clientSocket = accept(serverSocket, nullptr, nullptr);

    if ( clientSocket < 0) {
        log("Server failed to accept client socket handshake");
        return;
    }

    // loop here to keep connection alive
    while (true){
        // receive data
        char buffer[1024] = {};

        ssize_t bytesReceived = recv(clientSocket, buffer, sizeof(buffer), 0);

        if ( bytesReceived == 0 ) {
            log("Client has been disconnected");
            close(serverSocket);
            return;
        }
        if ( bytesReceived < 0 ) {
            log("recv failed");
            return;
        }
        
        std::cout << "Message from client: ";
        std::cout.write(buffer, bytesReceived);
    }
}