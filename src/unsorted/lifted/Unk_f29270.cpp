// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block2 {
    u16 words[N / 2];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_f29270_S0 {
    u64 _0[0x21];
    struct {
        u8 _108[0x32];
    };
    u8 _13a[0x2];
    u32 field_13c;
    u16 field_140;
    u8 _142[0x2];
    u32 field_144;
    u8 field_148;
    u8 field_149;
    u8 _14a[0x2];
    u32 field_14c;
    u32 field_150;
    u32 field_154;
    struct {
        u8 _158[0x4a];
    };
};
PKMN_OFFSET_ASSERT(Unk_f29270_S0, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_f29270_S0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_f29270_S0, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_f29270_S0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_f29270_S0, field_149, 0x149);
PKMN_OFFSET_ASSERT(Unk_f29270_S0, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_f29270_S0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_f29270_S0, field_154, 0x154);
struct Unk_f29270_Return {
    u32 _0[0xd];
    u32 field_34;
    u16 field_38;
    u8 _3a[0x2];
    u32 field_3c;
    u8 field_40;
    u8 field_41;
    u8 _42[0x2];
    u32 field_44;
    u32 field_48;
    u32 field_4c;
    struct {
        u8 field_50[0x4a];
    };
};
PKMN_OFFSET_ASSERT(Unk_f29270_Return, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_f29270_Return, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f29270_Return, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_f29270_Return, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f29270_Return, field_41, 0x41);
PKMN_OFFSET_ASSERT(Unk_f29270_Return, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_f29270_Return, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f29270_Return, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_f29270_Return, field_50, 0x50);
struct Unk_24ba708_Data_0 {
    u32 _0[0x46bb];
    u32 field_11aec;
    u32 field_11af0;
};
PKMN_OFFSET_ASSERT(Unk_24ba708_Data_0, field_11aec, 0x11aec);
PKMN_OFFSET_ASSERT(Unk_24ba708_Data_0, field_11af0, 0x11af0);
struct Unk_f29270_Self {
    u64 _0[0x34b];
    u32 field_1a58;
};
PKMN_OFFSET_ASSERT(Unk_f29270_Self, field_1a58, 0x1a58);
extern Unk_24ba708_Data_0* Unk_24ba708;

// 0x7100f29270
Unk_f29270_Return Unk_f29270(void* a0) {
    Unk_f29270_Self* self = static_cast<Unk_f29270_Self*>(a0);
    Unk_f29270_Return result;
    Unk_24ba708_Data_0* p0 = Unk_24ba708;
    Unk_f29270_S0* p1 = reinterpret_cast<Unk_f29270_S0*>(
        reinterpret_cast<Unk_Stride<0xa0>*>(reinterpret_cast<u8*>(p0) +
                                            (p0->field_11af0 == 8 ? 0 : 0x3e80)) +
        static_cast<s32>(p0->field_11aec + ~self->field_1a58));
    *reinterpret_cast<Unk_Block2<0x32>*>(&result) =
        *reinterpret_cast<Unk_Block2<0x32>*>(reinterpret_cast<u8*>(p1) + 0x108);
    result.field_34 = p1->field_13c;
    result.field_38 = p1->field_140;
    result.field_3c = p1->field_144;
    result.field_40 = p1->field_148;
    result.field_41 = p1->field_149;
    result.field_44 = p1->field_14c;
    result.field_48 = p1->field_150;
    result.field_4c = p1->field_154;
    *reinterpret_cast<Unk_Block2<0x4a>*>(result.field_50) =
        *reinterpret_cast<Unk_Block2<0x4a>*>(reinterpret_cast<u8*>(p1) + 0x158);
    return result;
}
