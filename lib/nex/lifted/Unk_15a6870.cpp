// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace nex {
class String;
}
}  // namespace nn

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_15a6870_Self {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15a6870_Self, field_50, 0x50);
struct Unk_15a68b0_Self {
    u64 _0[0xf];
    u8 field_78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15a68b0_Self, field_78, 0x78);
struct Unk_15a68f0_Self {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15a68f0_Self, field_10, 0x10);
struct Unk_15a6a40_Self {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15a6a40_Self, field_10, 0x10);
struct Unk_15a73d0_Self {
    u64 _0[0x12];
    void* field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_15a73d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_15a73d0_Self, field_98, 0x98);
struct Unk_15a73f0_Self {
    u64 _0[0x12];
    void* field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_15a73f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_15a73f0_Self, field_98, 0x98);
void Unk_15b74e0(nn::nex::String*, const char*, ...);
extern const char Unk_1aac704[] __attribute__((visibility("hidden")));

// 0x71015a6870
void Unk_15a6870(void* a0, u32 a1, u64, u32 a3) {
    Unk_15a6870_Self* self = static_cast<Unk_15a6870_Self*>(a0);
    Unk_15b74e0(reinterpret_cast<nn::nex::String*>(self->field_50), Unk_1aac704, static_cast<u16>(a1), a3);
}

// 0x71015a68b0
void Unk_15a68b0(void* a0, u32 a1, u64, u32 a3) {
    Unk_15a68b0_Self* self = static_cast<Unk_15a68b0_Self*>(a0);
    Unk_15b74e0(reinterpret_cast<nn::nex::String*>(self->field_78), Unk_1aac704, static_cast<u16>(a1), a3);
}

// 0x71015a68f0
void Unk_15a68f0(void* a0, u32 a1, u64 a2, u32 a3) {
    Unk_15a68f0_Self* self = static_cast<Unk_15a68f0_Self*>(a0);
    Unk_15b74e0(reinterpret_cast<nn::nex::String*>(static_cast<Unk_Stride<0x28>*>(self->field_10) + a1), Unk_1aac704, a2, a3);
}

// 0x71015a6a40
void Unk_15a6a40(void* a0, u32 a1, u64 a2, u32 a3) {
    Unk_15a6a40_Self* self = static_cast<Unk_15a6a40_Self*>(a0);
    Unk_15b74e0(reinterpret_cast<nn::nex::String*>(static_cast<Unk_Stride<0x28>*>(self->field_10) + a1), "%u,%u", a2, a3);
}

// 0x71015a73d0
void Unk_15a73d0(void* a0, u32 a1, u32 a2) {
    Unk_15a73d0_Self* self = static_cast<Unk_15a73d0_Self*>(a0);
    void* p0 = self->field_90;
    u64 v0 = static_cast<u64>(a1);
    if (static_cast<u64>(static_cast<s64>(self->field_98 - reinterpret_cast<u64>(p0)) >> 2) <= v0) {
        return;
    }
    static_cast<u32*>(p0)[a1] = a2;
}

// 0x71015a73f0
u32 Unk_15a73f0(void* a0, u32 a1) {
    Unk_15a73f0_Self* self = static_cast<Unk_15a73f0_Self*>(a0);
    void* p0 = self->field_90;
    u64 v0 = static_cast<u64>(a1);
    if (static_cast<u64>(static_cast<s64>(self->field_98 - reinterpret_cast<u64>(p0)) >> 2) <= v0) {
        return 0;
    }
    u64 v1 = static_cast<u64>(a1) << 2;
    return *reinterpret_cast<u32*>(static_cast<u8*>(p0) + v1);
}
