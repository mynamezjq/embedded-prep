#pragma once
#include <cstddef>

namespace ring_math {
std::size_t next_index(std::size_t current, std::size_t capacity);
std::size_t ring_used(std::size_t head, std::size_t tail, std::size_t capacity);
} // namespace ring_math
