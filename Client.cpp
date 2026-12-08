#include "Chat.h"
#include "Client.h"
#include <iostream>
#include <cstring>
#include <netinet/in.h>
#include <sys/socket.h>
#include <unistd.h>

void Client::notification(){
    std::cout << "Initialising client server" << std::endl;
}
void Client::startClient(){

    this->notification();
    std::string input;

    // Prevent process termination if sending to a closed socket
    signal(SIGPIPE, SIG_IGN);
    
    // creating socket
    clientSocket = socket(AF_INET, SOCK_STREAM, 0);
    std::cout << "Client Socket: " + std::to_string(clientSocket) << std::endl;

    if ( clientSocket < 0 ) {
        log("Failed to start client server");
        return;
    }

    // specifying address
    sockaddr_in clientAddress{};
    clientAddress.sin_family = AF_INET;
    clientAddress.sin_port = htons(SERVER_PORT);
    //clientAddress.sin_addr.s_addr = INADDR_ANY;
    clientAddress.sin_addr.s_addr = htonl(INADDR_LOOPBACK);

    // sending connection request
    if ( connect(clientSocket, (struct sockaddr*)&clientAddress, sizeof(clientAddress)) < 0 ) {
        log("Failed to connect client server");
        return;
    } 

    // loop here to keep connection alive
    while(std::getline(std::cin, input)) {
        if ( input == "quit" ) {
            close(clientSocket);
            break;
        }

        input += '\n';

        ssize_t bytesSent =  send(clientSocket, input.c_str(), input.size(), 0);
        // sending data
        send(clientSocket, &bytesSent, sizeof(bytesSent), 0);
    }
}