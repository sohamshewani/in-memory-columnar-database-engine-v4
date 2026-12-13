```cpp
#ifndef COLUMNAR_DB_H
#define COLUMNAR_DB_H

#include <cstdint>
#include <vector>
#include <stdexcept>

// Define error codes
enum class ColumnarDBError {
    NO_ERROR,
    MEMORY_ALLOCATION_FAILED,
    INVALID_INPUT,
    DATA_CORRUPTED,
    IO_ERROR
};

// Forward declaration
class ColumnarDB;

// Exception class for columnar database
class ColumnarDBException : public std::runtime_error {
public:
    ColumnarDBException(ColumnarDBError error, const std::string& message)
        : std::runtime_error(message) {
            this->error_ = error;
        }
    ColumnarDBError GetError() const { return error_; }
private:
    ColumnarDBError error_;
};

// Columnar database interface
class ColumnarDB {
public:
    // Constructor
    ColumnarDB() = default;

    // Destructor
    virtual ~ColumnarDB() = default;

    // Load data into the database
    virtual void LoadData(const std::vector<std::vector<uint8_t>>& data) {
        throw ColumnarDBException(ColumnarDBError::INVALID_INPUT, "LoadData not implemented");
    }

    // Save data from the database
    virtual void SaveData(std::vector<std::vector<uint8_t>>& data) {
        throw ColumnarDBException(ColumnarDBError::INVALID_INPUT, "SaveData not implemented");
    }

    // Perform vectorized scan
    virtual void VectorizedScan(const std::vector<uint8_t>& scan_filter) {
        throw ColumnarDBException(ColumnarDBError::INVALID_INPUT, "VectorizedScan not implemented");
    }

private:
    std::vector<std::vector<uint8_t>> columns_;
};

#endif // COLUMNAR_DB_H
```