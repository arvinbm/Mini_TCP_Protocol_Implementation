# Mini TCP Protocol Implementation

A TCP-like reliable transport protocol built on top of UDP in C. The goal is to implement core TCP mechanics from scratch — segment structure, connection handshake, reliable delivery, and flow control — using raw UDP sockets as the underlying transport.

## What's Built

**Segment layer (`segment.c`)**
Defines the core TCP segment structure with sequence number, acknowledgment number, control flags (`SYN`, `ACK`, `FIN`), a payload up to 1024 bytes, and length. Includes `create_segment()` and `print_segment()`.

**UDP connection layer (`udp_connection.c`)**
Sets up the underlying UDP sockets for both roles. `setup_sender_connection()` binds to port 8081 and points at the receiver on port 8080. `setup_receiver_connection()` binds and listens on port 8080. Both handle socket creation, address configuration, and error propagation.

## Project Structure

```
Mini_TCP_Protocol_Implementation/
├── main.c              # Entry point
├── segment.c/h         # TCP segment struct and helpers
├── sender.c/h          # Sender logic (in progress)
├── receiver.c/h        # Receiver logic (in progress)
├── udp_connection.c/h  # UDP socket setup for both sides
└── CMakeLists.txt
```

## Build

```bash
cmake -B build && cmake --build build
./build/TCP_Implementation
```

**Requirements:** CMake 4.1+, a C23-compatible compiler (gcc 13+ or clang 16+)

## Planned

- **3-way handshake** — SYN, SYN-ACK, ACK exchange to establish a connection before data transfer
- **Reliable sender** — segment transmission over UDP with sequence numbering
- **ACK and retransmission** — receiver sends ACKs; sender retransmits on timeout
- **Sliding window** — window-based flow control to allow multiple in-flight segments
- **Connection teardown** — FIN/FIN-ACK exchange for clean shutdown
- **Simulated packet loss** — random drop injection to test retransmission logic

## Tech

C23, POSIX UDP sockets (`SOCK_DGRAM`), CMake
