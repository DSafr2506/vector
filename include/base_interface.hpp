#include <vector>
#include <type_traits>

template <typename... Ts>
struct TypeList {};

template <size_t N, typename List>
struct GetTypeAtIndex {};

// Частичная специализация для рекурсивного шага
template <size_t N, typename H, typename... Ts>
struct GetTypeAtIndex<N, TypeList<H, Ts...>> {
    using type = typename /* TODO */;
};

// Базовый случай рекурсии (когда N достигает 0)
template <typename H, typename... Ts>
struct GetTypeAtIndex<0, TypeList<H, Ts...>> {
    using type = H;
};
