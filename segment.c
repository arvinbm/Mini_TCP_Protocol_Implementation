#include "segment.h"

#include <stdio.h>
#include <string.h>

Segment create_segment(const int seq_number, const int ack_number,
                       const uint8_t flags, const char *data) {
    Segment segment;

    segment.seq_number = seq_number;
    segment.ack_number = ack_number;
    segment.flags = flags;

    // Copy the given data into the struct
    int written = snprintf(segment.data, MAX_PAYLOAD_SIZE, "%s", data);
    if (written >= MAX_PAYLOAD_SIZE) {
        // The data was truncated i.e. data was longer than MAX_PAYLOAD_SIZE
        fprintf(stderr, "Data was truncated in create_segment()\n");
    }

    segment.length = strnlen(segment.data, MAX_PAYLOAD_SIZE);

    return segment;
}

void print_segment (const Segment* segment) {
    // Print the segment data
    printf("Segment Sequence Number: %d\n", segment->seq_number);
    printf("Segment Acknowledgment Number: %d\n", segment->ack_number);
    printf("Segment Flags: 0x%02X\n", segment->flags);
    printf("Data length: %zu\n", segment->length);
    printf("Segment Data: %s\n", segment->data);
}
