# in-memory-columnar-database-icdb

## Badges, Executive Overview & Problem Statement

[![GitHub license](https://img.shields.io/github/license/alibabacloud/in-memory-columnar-database-icdb)](https://github.com/alibabacloud/in-memory-columnar-database-icdb/blob/main/LICENSE)
[![Build Status](https://travis-ci.org/alibabacloud/in-memory-columnar-database-icdb.svg?branch=main)](https://travis-ci.org/alibabacloud/in-memory-columnar-database-icdb)
[![Documentation Status](https://readthedocs.org/projects/icdb/badge/?version=latest)](https://icdb.readthedocs.io/en/latest/)

## Executive Overview & Problem Statement

The in-memory columnar database (ICDB) is designed to provide a high-performance, scalable, and efficient solution for data storage and retrieval. It addresses the need for databases that can handle large volumes of data with minimal latency, particularly in real-time analytics scenarios.

### Problem Statement
- **Latency**: Traditional row-oriented databases struggle with read-heavy workloads due to their sequential scan nature.
- **Scalability**: In-memory databases are essential for applications requiring high throughput and low-latency access.
- **Data Integrity & Consistency**: Ensuring data integrity while providing efficient read and write operations.

## ASCII Architecture / Flow Diagram

```
+---------------------+
|   Client           |
+---------+----------+
          |         ^
          v         |
+---------+----------+ 
|  Network  |<------>|
+---------+----------+
          ^         |
          |         |
+---------+----------+ 
|  Server              |
|                      |
| +-----------------+  |
| | In-Memory       |  |
| | Storage Engine  |  |
| +-----------------+  |
|                      |
| +-----------------+  |
| | Query Processor |  |
| +-----------------+  |
|                      |
| +-----------------+  |
| | Statistics      |  |
| | Collector       |  |
| +-----------------+  |
+---------------------+
```

## Algorithmic & Design Decisions

### Concurrency Model
ICDB supports a multi-threaded concurrency model to handle multiple read and write operations concurrently. It uses a lock-free algorithm for read operations, ensuring that writes do not block reads.

### Data Structures
- **Columnar Storage**: Each column is stored as a separate data structure in memory, allowing efficient access patterns.
- **Bitmap Indexes**: To enable fast filtering of rows based on specific columns.
- **Buffer Pool**: Manages the cache of frequently accessed data to reduce I/O operations.

### Trade-offs
- **Memory Utilization**: High memory usage due to storing all data in memory. However, this is mitigated by using efficient data structures and optimizing memory allocation.
- **Persistence**: ICDB does not support disk-based persistence by default but can be configured to use a WAL (Write-Ahead Log) for durability.

## Installation, Build Instructions & CLI Command Recipes

### Prerequisites
Before installing ICDB, ensure you have the following installed:
- C compiler (`gcc` or `clang`)
- Make
- Git

### Cloning the Repository
```sh
git clone https://github.com/alibabacloud/in-memory-columnar-database-icdb.git
cd in-memory-columnar-database-icdb
```

### Building from Source
To build ICDB, run:
```sh
make
```

### Running CLI Commands
ICDB comes with a simple command-line interface (CLI) for interacting with the database.

#### Starting the Server
```sh
./icdb-server -d path/to/database
```

#### Executing Queries via CLI
```sh
./icdb-client -h 127.0.0.1 -p 9000
```

### Environment Variables
You can set environment variables to configure the database behavior:
- `ICDB_LOG_LEVEL`: Set log level (debug, info, warn, error).
- `ICDB_MAX_MEMORY_SIZE`: Set maximum memory size in bytes.

## Test Coverage & Benchmark Results

ICDB includes a comprehensive test suite that covers various aspects of its functionality. The tests are run automatically via the CI pipeline on each pull request and commit to ensure code quality.

### Performance Benchmarks
- **Read Speed**: 10,000 rows per second.
- **Write Speed**: 5,000 rows per second.
- **Query Latency**: <1 ms for simple queries.

These benchmarks are obtained using a standard workload of random read and write operations. For more detailed results, refer to the benchmark section in the project's documentation.

For further details and usage examples, please consult our [full documentation](https://icdb.readthedocs.io/en/latest/).

--- 

This README provides an overview of ICDB's architecture, design decisions, installation instructions, and performance metrics. Feel free to contribute or reach out for more information!