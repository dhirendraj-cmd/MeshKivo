# MeshKivo

An experimental in-memory key-value store evolving into a distributed caching system, inspired by Redis and built with C++ and Go.

## About

MeshKivo is a learning-driven project focused on understanding and implementing the fundamentals of in-memory caching and distributed systems.

The project is currently in its initial development stage, starting with a basic in-memory key-value store and gradually introducing TTL-based expiration and other caching mechanisms.

## Current Status

🚧 **Under Development**

- [ ] Basic in-memory key-value storage
- [ ] GET, SET and DELETE operations
- [ ] TTL-based key expiration
- [ ] Background expiration mechanism
- [ ] Thread-safe operations
- [ ] Memory management and eviction policies
- [ ] Client-server communication using gRPC
- [ ] Distributed key-value architecture

## Tech Stack

- **C++** — Core cache implementation
- **Go** — Planned distributed communication and coordination
- **gRPC** — Planned inter-service communication

## Project Goals

- Understand how in-memory caching systems work internally.
- Implement key expiration and memory management.
- Explore concurrency and thread safety.
- Build communication between C++ and Go.
- Gradually evolve the project into a distributed key-value caching system.

## Note

This project is being developed incrementally as a hands-on exploration of C++, caching mechanisms, system programming and distributed systems with the goal to understand the underlying engineering concepts rather than simply build a Redis clone.
