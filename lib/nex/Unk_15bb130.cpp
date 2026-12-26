// Scope: common
// NEX 4.6.8: a random number from 0 up to a limit (0 for a limit that isn't
// positive), from the generator lib/nex/lifted/Unk_15baeb0.cpp has: seeded the
// first time it's used.
#include <types.h>

struct Unk_27f2b08_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u8 _10[0x9b0];
    u32 field_9c0;
};
PKMN_OFFSET_ASSERT(Unk_27f2b08_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f2b08_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27f2b08_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f2b08_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27f2b08_Data, field_9c0, 0x9c0);
namespace nn { namespace os { void GenerateRandomBytes(void*, u64); }}
struct Unk_15bb890;
u32 Unk_15bafc0(Unk_15bb890*, u32);
extern u8 Unk_27f34d4;
extern Unk_27f2b08_Data Unk_27f2b08;

// 0x71015bb130
f32 Unk_15bb130(f32 limit) {
    if (Unk_27f34d4 == 0) {
        u32 l0;
        l0 = 0;
        nn::os::GenerateRandomBytes(&l0, 4);
        u32 v0 = l0;
        u32 v1 = v0 == 0 ? 0x1105 : v0;
        Unk_27f2b08.field_0 = v1;
        Unk_27f2b08.field_4 = v1 * 0x10dcd;
        Unk_27f2b08.field_8 = v1 * 0x1c587629;
        Unk_27f2b08.field_c = v1 * 0xa6ffb3d5;
        Unk_27f2b08.field_9c0 = 4;
        u32 v2 = 4;
        u32 v3 = 3;
        do {
            u64 v4 = static_cast<u64>(v3) << 2;
            reinterpret_cast<u32*>(&Unk_27f2b08)[v2] = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&Unk_27f2b08) + v4) * 0x10dcd;
            u32 v5 = Unk_27f2b08.field_9c0;
            u32 v6 = v5 + 1;
            Unk_27f2b08.field_9c0 = v6;
            v2 = v6;
            v3 = v5;
        } while (v2 < 0x270);
        Unk_27f34d4 = 1;
    }
    if (limit > 0.0f) {
        return Unk_15bafc0(reinterpret_cast<Unk_15bb890*>(&Unk_27f2b08), 0x10000) * (1.0f / 0x10000) * limit;
    }
    return 0.0f;
}
