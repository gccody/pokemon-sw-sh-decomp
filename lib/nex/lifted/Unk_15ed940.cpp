// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <nn/nex/StationURL.h>

struct Unk_2451228 {
    virtual void vf0();
    virtual void vf1();
    Unk_2451228(void*, u32, u32, u32);
    u8 field_8[0x70];
    u64 field_78;
    u32 field_80;
    u8 _84[0x4];
    u64 field_88;
    u32 field_90;
    u32 field_94;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_2451228, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2451228, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2451228, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2451228, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2451228, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2451228, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_2451228, field_98, 0x98);
struct Unk_15ed940_Local48 {
    Unk_15ed940_Local48() {}
    Unk_15ed940_Local48(const Unk_15ed940_Local48&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_15ed940_Local48, field_0, 0x0);
Unk_15ed940_Local48 Unk_15b8d60();

// 0x71015ed940
Unk_2451228::Unk_2451228(void* a0, u32 a1, u32 a2, u32 a3) {
    new (reinterpret_cast<nn::nex::StationURL*>(field_8)) nn::nex::StationURL(*static_cast<nn::nex::StationURL*>(a0));
    field_80 = static_cast<u32>(-1);
    field_78 = 0;
    field_88 = 0;
    field_90 = a2;
    field_94 = 0;
    field_98 = a3;
    Unk_15ed940_Local48 l0 = Unk_15b8d60();
    u64 v0 = l0.field_0;
    u64 v1;
    if (static_cast<s32>(a1) >= 0) {
        v1 = v0 + static_cast<s64>(static_cast<s32>(a1));
    } else {
        v1 = v0 - static_cast<s64>(static_cast<s32>(-a1));
    }
    field_78 = v1;
}
