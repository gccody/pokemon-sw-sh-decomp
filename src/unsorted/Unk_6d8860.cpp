// Scope: common
// libc++'s hash table rehash, for a table whose size is at +0xb0.
#include <types.h>

namespace std {
inline namespace __1 {
size_t __next_prime(size_t);
}
}  // namespace std

struct Unk_6d8970_Table;
void Unk_6d8970(Unk_6d8970_Table*, size_t);
struct Unk_6d8970_Table {
    void* field_0;
    void* field_8;
    size_t field_10;
    u8 _18[0x98];
    size_t field_b0;
    f32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_6d8970_Table, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6d8970_Table, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6d8970_Table, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6d8970_Table, field_b8, 0xb8);

static inline bool Unk_IsPower2(size_t n) {
    return n > 2 && !(n & (n - 1));
}

static inline size_t Unk_NextPower2(size_t n) {
    return n < 2 ? n : (size_t(1) << (64 - static_cast<size_t>(__builtin_clzl(n - 1))));
}

// 0x71006d8860
void Unk_6d8860(Unk_6d8970_Table* self, size_t n) {
    if (n == 1)
        n = 2;
    else if (n & (n - 1))
        n = std::__next_prime(n);
    size_t count = self->field_10;
    if (n > count) {
        Unk_6d8970(self, n);
    } else if (n < count) {
        size_t least =
            Unk_IsPower2(count)
                ? Unk_NextPower2(static_cast<size_t>(
                      __builtin_ceilf(static_cast<f32>(self->field_b0) / self->field_b8)))
                : std::__next_prime(static_cast<size_t>(
                      __builtin_ceilf(static_cast<f32>(self->field_b0) / self->field_b8)));
        n = n < least ? least : n;
        if (n < count)
            Unk_6d8970(self, n);
    }
}
