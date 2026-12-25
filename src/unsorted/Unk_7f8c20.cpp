// Scope: common
#include <types.h>

#include <algorithm>
struct Unk_7f8c20_Engine {
    using result_type = u64;
    u64 a;
    u64 b;
    static constexpr u64 min() { return 0; }
    static constexpr u64 max() { return ~0ull; }
    u64 operator()() {
        u64 x = a, y = b;
        u64 r = x + y;
        y ^= x;
        a = (x << 24 | x >> 40) ^ y ^ (y << 16);
        b = y << 37 | y >> 27;
        return r;
    }
};
struct Unk_7f8c20_Self {
    u64 field_0;
    Unk_7f8c20_Engine field_8;
};
// 0x71007f8c20
u64 Unk_7f8c20(void* a0, u64 a1) {
    Unk_7f8c20_Self* self = static_cast<Unk_7f8c20_Self*>(a0);
    if (a1 == 1) {
        return 0;
    }
    if (a1 == 0) {
        return self->field_8();
    }
    return std::uniform_int_distribution<u64>(0, a1 - 1)(self->field_8);
}
