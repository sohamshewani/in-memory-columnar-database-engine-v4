```cpp
#ifndef COLUMNAR_DB_ERROR_H
#define COLUMNAR_DB_ERROR_H

// Error codes
enum class ColumnarDBError {
    NO_ERROR,
    MEMORY_ALLOCATION_FAILED,
    INVALID_INPUT,
    DATA_CORRUPTED,
    IO_ERROR
};

#endif // COLUMNAR_DB_ERROR_H
```