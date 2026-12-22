// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27fc0a8_Data_0 {
    u8 _0[0xf0];
    u64 field_f0;
    u8 _f8[0x6a];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_6ae840_S0 {
    u8 _0[0x180];
    u32 field_180;
};
PKMN_OFFSET_ASSERT(Unk_6ae840_S0, field_180, 0x180);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x71006ae820
u64 Unk_6ae820(u64) {
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return 0;
    }
    u64 v0 = p0->field_f0;
    return v0;
}

// 0x71006ae840
u32 Unk_6ae840(u64) {
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return 0;
    }
    u32 v0 = reinterpret_cast<Unk_6ae840_S0*>(reinterpret_cast<u64>(p0) +
                                              (static_cast<u64>(p0->field_162) << 2))
                 ->field_180;
    return v0;
}
