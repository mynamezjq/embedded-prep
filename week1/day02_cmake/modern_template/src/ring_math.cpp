#include "ring_math.hpp"

namespace ring_math {

std::size_t next_index(std::size_t current, std::size_t capacity) {
    if (capacity == 0) {
        return 0;
    }
    return (current + 1) % capacity;
}

std::size_t ring_used(std::size_t head, std::size_t tail, std::size_t capacity) {
    if (capacity == 0) {
        return 0;
    }
    if (head >= tail) {
        return head - tail;
    }
    return capacity - (tail - head);
}

} // namespace ring_math
