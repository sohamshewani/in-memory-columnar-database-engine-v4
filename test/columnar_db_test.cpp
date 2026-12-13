```cpp
#include <gtest/gtest.h>
#include "include/columnar_db.h"

TEST(ColumnarDBTest, LoadDataTest) {
    ColumnarDB db;
    std::vector<std::vector<uint8_t>> testData {
        {1, 2, 3},
        {4, 5, 6}
    };
    try {
        db.LoadData(testData);
    } catch (const ColumnarDBException& e) {
        EXPECT_EQ(e.GetError(), ColumnarDBError::NO_ERROR);
        return;
    }
    FAIL();
}

TEST(ColumnarDBTest, SaveDataTest) {
    ColumnarDB db;
    std::vector<std::vector<uint8_t>> testData {
        {1, 2, 3},
        {4, 5, 6}
    };
    try {
        db.SaveData(testData);
    } catch (const ColumnarDBException& e) {
        EXPECT_EQ(e.GetError(), ColumnarDBError::NO_ERROR);
        return;
    }
    FAIL();
}

TEST(ColumnarDBTest, VectorizedScanTest) {
    ColumnarDB db;
    std::vector<uint8_t> scanFilter {
        1, 2, 3
    };
    try {
        db.VectorizedScan(scanFilter);
    } catch (const ColumnarDBException& e) {
        EXPECT_EQ(e.GetError(), ColumnarDBError::NO_ERROR);
        return;
    }
    FAIL();
}

```