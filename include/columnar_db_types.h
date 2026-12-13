```cpp
#ifndef COLUMNAR_DB_TYPES_H
#define COLUMNAR_DB_TYPES_H

#include <cstdint>
#include <vector>

// Define data types
using ColumnID = uint32_t;
using RowID = uint64_t;
using ColumnValue = std::vector<uint8_t>;

// Define storage structure
struct ColumnData {
    ColumnID column_id;
    RowID row_id;
    ColumnValue value;
};

#endif // COLUMNAR_DB_TYPES_H
```