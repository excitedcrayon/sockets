#include <iostream>
#include <thread>
#include "Server.h"
#include "Client.h"

int main() {

    int choice = 0;
    Server server;
    Client client;
    std::thread workerThread;

    std::cout << "Select mode below \n1.Server mode or 2.Client mode: \n";

    std::cin >> choice;

    switch (choice) {
        case 1:
            std::cout << "Server mode .." << std::endl;
            workerThread = std::thread(&Server::startServer, &server);
            break;
        case 2:
            std::cout << "Client mode .." << std::endl;
            workerThread = std::thread(&Client::startClient, &client);
            break;
        default:
            std::cout << "No valid choice!" << std::endl;
            break;
    }

    // wait for thread to finish
    workerThread.join();

    return 0;
}