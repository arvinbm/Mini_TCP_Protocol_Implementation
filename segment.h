#ifndef TCP_IMPLEMENTATION_SEGMENT_H
#define TCP_IMPLEMENTATION_SEGMENT_H
#include <stddef.h>
#include <stdint.h>

#define MAX_PAYLOAD_SIZE 1024
#define FLAG_NONE 0X00
#define FLAG_SYN 0X01
#define FLAG_ACK 0X02
#define FLAG_FIN 0X04

typedef struct {
    int seq_number;
    int ack_number;
    uint8_t flags;
    char data[MAX_PAYLOAD_SIZE];
    size_t length;
} Segment;

Segment create_segment(int seq_number, int ack_number, uint8_t flags, const char *data);
void print_segment(const Segment* segment);

#endif //TCP_IMPLEMENTATION_SEGMENT_H