#include <stdio.h>
#include "segment.h"

int main(void) {
    const char* message = "This is a test message!";
    const Segment segment = create_segment(1, 0, FLAG_ACK | FLAG_SYN, message);
    print_segment(&segment);
    return 0;
}