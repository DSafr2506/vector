#include "base_interface.hpp"
#include "gtest/gtest.h"

// Тест на извлечение типа по индексу
TEST(GetTypeAtIndexTest, ExtractsCorrectType) {
    using MyList = TypeList<int, double, float, char>;

    // Проверяем, что тип на позиции 0 - int
    using Type0 = typename GetTypeAtIndex<0, MyList>::type;
    EXPECT_TRUE((std::is_same_v<Type0, int>));

    // Проверяем, что тип на позиции 2 - float
    using Type2 = typename GetTypeAtIndex<2, MyList>::type;
    EXPECT_TRUE((std::is_same_v<Type2, float>));
}
