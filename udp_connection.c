#include "udp_connection.h"
#include <stdio.h>
#include <string.h>

// Set up as sender (binds to SENDER_PORT, sends to RECEIVER_PORT)
int setup_sender_connection(int* socket_fd, struct sockaddr_in* receiver_addr) {
    struct sockaddr_in sender_addr;

    // Create UDP socket
    *socket_fd = socket(AF_INET, SOCK_DGRAM, IPPROTO_UDP);
    if (*socket_fd < 0) {
        perror("Error creating sender socket");
        return -1;
    }

    // Set up sender's local address and bind to it (to receive messages from the receiver)
    memset(&sender_addr, 0, sizeof(sender_addr));
    sender_addr.sin_family = AF_INET;
    sender_addr.sin_port = htons(SENDER_PORT);
    if (inet_pton(AF_INET, SENDER_ADDR, &sender_addr.sin_addr) <= 0) {
        perror("Invalid sender IP address");
        close(*socket_fd);
        return -1;
    }

    if (bind(*socket_fd, (struct sockaddr*)&sender_addr, sizeof(sender_addr)) < 0) {
        perror("Sender bind failed");
        close(*socket_fd);
        return -1;
    }

    // Set up receiver's address for sending messages
    memset(receiver_addr, 0, sizeof(*receiver_addr));
    receiver_addr->sin_family = AF_INET;
    receiver_addr->sin_port = htons(RECEIVER_PORT);
    if (inet_pton(AF_INET, RECEIVER_ADDR, &receiver_addr->sin_addr) <= 0) {
        perror("Invalid receiver IP address");
        close(*socket_fd);
        return -1;
    }

    return 0;
}

int setup_receiver_connection(int* socket_fd, struct sockaddr_in* receiver_addr) {
    // Create UDP socket
    *socket_fd = socket(AF_INET, SOCK_DGRAM, IPPROTO_UDP);
    if (*socket_fd < 0) {
        perror("Error creating receiver socket");
        return -1;
    }

    // Set up receiver's own address and bind to it
    memset(receiver_addr, 0, sizeof(*receiver_addr));
    receiver_addr->sin_family = AF_INET;
    receiver_addr->sin_port = htons(RECEIVER_PORT);
    if (inet_pton(AF_INET, RECEIVER_ADDR, &receiver_addr->sin_addr) <= 0) {
        perror("Invalid receiver IP address");
        close(*socket_fd);
        return -1;
    }

    if (bind(*socket_fd, (struct sockaddr*)receiver_addr, sizeof(*receiver_addr)) < 0) {
        perror("Receiver bind failed");
        close(*socket_fd);
        return -1;
    }

    return 0;
}