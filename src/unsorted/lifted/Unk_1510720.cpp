// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1510720_S1 {
    u64 _0[0x965];
    u64 field_4b28;
    u8 _4b30[0x28];
    u64 field_4b58;
    u8 _4b60[0x28];
    u64 field_4b88;
    u8 _4b90[0x28];
    u64 field_4bb8;
    u8 _4bc0[0x28];
    u64 field_4be8;
};
PKMN_OFFSET_ASSERT(Unk_1510720_S1, field_4b28, 0x4b28);
PKMN_OFFSET_ASSERT(Unk_1510720_S1, field_4b58, 0x4b58);
PKMN_OFFSET_ASSERT(Unk_1510720_S1, field_4b88, 0x4b88);
PKMN_OFFSET_ASSERT(Unk_1510720_S1, field_4bb8, 0x4bb8);
PKMN_OFFSET_ASSERT(Unk_1510720_S1, field_4be8, 0x4be8);
struct Unk_1510720_Self {
    u64 _0[0xf];
    u8 field_78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1510720_Self, field_78, 0x78);
struct Unk_1510720_S0 {
    u64 _0[0x960];
};
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7101510720
void Unk_1510720(void* a0) {
    Unk_1510720_Self* self = static_cast<Unk_1510720_Self*>(a0);
    Unk_1510720_S0 l0;
    memset(&l0, 0, 0x4b00);
    u64 v0 = 0xffffffffffffb500;
    do {
        Unk_1510720_S1* p0 = reinterpret_cast<Unk_1510720_S1*>(reinterpret_cast<u64>(&l0) + v0);
        u64 v1 = v0 + 0xf0;
        p0->field_4b28 = 0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x4b20) = 0;
        memset(reinterpret_cast<u8*>(p0) + 0x4b00, 0, 0x20);
        p0->field_4b58 = 0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x4b50) = 0;
        memset(reinterpret_cast<u8*>(p0) + 0x4b30, 0, 0x20);
        p0->field_4b88 = 0;
        memset(reinterpret_cast<u8*>(p0) + 0x4b60, 0, 0x20);
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x4b80) = 0;
        p0->field_4bb8 = 0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x4bb0) = 0;
        memset(reinterpret_cast<u8*>(p0) + 0x4b90, 0, 0x20);
        p0->field_4be8 = 0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x4be0) = 0;
        memset(reinterpret_cast<u8*>(p0) + 0x4bc0, 0, 0x20);
        v0 = v1;
    } while (v0 != 0);
    memcpy(self->field_78, reinterpret_cast<const void*>(&l0), 0x4b00);
}
