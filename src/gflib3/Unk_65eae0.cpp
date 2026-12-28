// Scope: common
// What a pool with two more values is known by. Placeholder names: rename once the classes are
// known.
#include <string.h>
#include <types.h>

struct Unk_65eae0_Self {
    u8 _0[0x10];
    const u32* field_10;
    u8 _18[0x10];
    u64 field_28;  // how many of them
};
PKMN_OFFSET_ASSERT(Unk_65eae0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_65eae0_Self, field_28, 0x28);
struct Unk_65ed00_Pair {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_65ed00_Pair, 0x10);
struct Unk_65ed00_Local48 {
    Unk_65ed00_Pair field_0;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_65ed00_Local48, field_10, 0x10);

static inline u64 Unk_65eae0_Hash(const u8* data, u64 size) {
    u64 hash = 0xcbf29ce484222645;
    while (size-- != 0)
        hash = (hash ^ *data++) * 0x100000001b3;
    return hash;
}

// 0x710065eae0
Unk_65ed00_Local48 Unk_65eae0(void* a0, u64 a1, u64 a2) {
    const Unk_65eae0_Self* self = static_cast<const Unk_65eae0_Self*>(a0);
    u8 bytes[0x100];
    const u64 size = self->field_28 * sizeof(u32);
    memcpy(bytes, self->field_10, size);
    Unk_65ed00_Local48 result;
    result.field_0 = {a1, a2};
    memcpy(bytes + size, &result.field_0, sizeof(result.field_0));
    result.field_10 = Unk_65eae0_Hash(bytes, size + sizeof(result.field_0));
    return result;
}
