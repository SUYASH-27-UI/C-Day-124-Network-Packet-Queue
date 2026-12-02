# C-Day-124-Network-Packet-Queue
# C Day 124 – Network Packet Queue Simulator

## Description
A console-based network packet queue simulator using a circular queue implemented in C.

## Features
- Receive incoming packets
- Store packet IDs and sizes
- Process packets in FIFO order
- Display waiting packets
- Detect queue overflow and underflow
- Reuse freed queue positions

## Queue Capacity
5 packets.

## Compile
```bash
gcc packet_queue.c -o packet_queue
```

## Run
```bash
./packet_queue
```

On Windows:
```bash
packet_queue.exe
```

## Concepts Used
- Structures
- Circular queues
- Arrays
- FIFO
- Modular arithmetic
- Functions

## Note
This is a simulation of packet buffering. It does not capture or transmit real network traffic.
