// Scope: common
//
// Leaves out of a list (of at most eight) those that have been dealt with (0x7100caf250).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include <vector>

extern "C" void abort();

// An array that checks its indices.
template <typename T, size_t N>
struct Unk_caf250_Array {
    T& operator[](size_t index) {
        if (index >= N)
            abort();
        return field_0[index];
    }
    const T& operator[](size_t index) const {
        if (index >= N)
            abort();
        return field_0[index];
    }

    T field_0[N];
};

struct Unk_caf250_Entry {
    alignas(16) u64 field_0[2];
    u64 field_10[2];
    u64 field_20 = 0;
};
PKMN_OFFSET_ASSERT(Unk_caf250_Entry, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_caf250_Entry, 0x30);

struct Unk_caf250_Self {
    u8 _0[0x298];
    Unk_caf250_Array<u64, 8> field_298;
    s32 field_2d8;
    std::vector<u64> field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_caf250_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_caf250_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_caf250_Self, field_2e0, 0x2e0);

namespace {
const u64 kNoName = 0xcbf29ce484222645;
}  // namespace

inline bool HasFirst(const Unk_caf250_Self* self, const u64* key) {
    for (s32 i = 0; i < self->field_2d8; ++i) {
        const u64 name = self->field_298[i];
        if (name != kNoName && *key == name)
            return true;
    }
    return false;
}

inline bool HasSecond(const Unk_caf250_Self* self, const u64* key) {
    for (s32 i = 0; i < self->field_2e0.size(); ++i) {
        if (self->field_2e0[i] != kNoName && *key == self->field_2e0[i])
            return true;
    }
    return false;
}

// 0x7100caf250
bool Unk_caf250(const Unk_caf250_Self* self,
                Unk_caf250_Array<Unk_caf250_Entry, 8>* entries,
                s32* count) {
    Unk_caf250_Array<Unk_caf250_Entry, 8> left;
    s32 number = 0;
    bool found = false;
    for (s32 i = 0; i < *count; ++i) {
        if (HasFirst(self, &(*entries)[i].field_20)) {
            found = true;
            continue;
        }
        if (!found) {
            found = HasSecond(self, &(*entries)[i].field_20);
            if (found)
                continue;
        }
        left[number++] = (*entries)[i];
    }
    *count = number;
    *entries = left;
    return found;
}
