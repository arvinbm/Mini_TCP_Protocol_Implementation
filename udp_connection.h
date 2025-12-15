#ifndef TCP_IMPLEMENTATION_CONNECTION_H
#define TCP_IMPLEMENTATION_CONNECTION_H

#include <netinet/in.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <stdint.h>

// Port and IP configuration
#define RECEIVER_PORT 8080
#define RECEIVER_ADDR "127.0.0.1"
#define SENDER_PORT 8081
#define SENDER_ADDR "127.0.0.1"
#define MAX_BUFFER_SIZE 1024

// Set up as sender or receiver
int setup_sender_connection(int* socket_fd, struct sockaddr_in* receiver_addr);
int setup_receiver_connection(int* socket_fd, struct sockaddr_in* receiver_addr);

#endif //TCP_IMPLEMENTATION_CONNECTION_H