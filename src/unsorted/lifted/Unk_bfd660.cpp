// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_bfd300_Self_58;
struct Unk_bfd300_Self_68;
struct Unk_bfd300_Self_78;
struct Unk_bfd300_Self_98;
struct Unk_bfd300_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfd300_Self_98, field_48, 0x48);
struct Unk_bfd300_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfd300_Self_78, field_48, 0x48);
struct Unk_bfd300_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfd300_Self_68, field_48, 0x48);
struct Unk_bfd300_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfd300_Self_58, field_48, 0x48);
struct Unk_bfd660_Result;
struct Unk_bfd660_Arg1_0 {
    virtual Unk_bfd660_Result* vf0(u32);
};
struct Unk_5c5de0 {
    void Unk_5c6030();
    void Unk_5c60d0();
    void Unk_5c60f0(f32);
};
struct Unk_bfd660_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_bfd660_Result, field_8, 0x8);
struct Unk_bfd660_Self {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bfd660_Self, field_80, 0x80);
struct Unk_bfd770_Result;
struct Unk_bfd770_Arg1_0 {
    virtual Unk_bfd770_Result* vf0(u32);
};
struct Unk_bfd770_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_bfd770_Result, field_8, 0x8);
struct Unk_bfd770_Self {
    u64 _0[0x7];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bfd770_Self, field_38, 0x38);

// 0x7100bfd660
void Unk_bfd660(u64 a0, void* a1) {
    Unk_bfd660_Arg1_0** p1_ = static_cast<Unk_bfd660_Arg1_0**>(a1);
    f32 v0 = static_cast<f32>(static_cast<f64>((*p1_)->vf0(1)->field_8) / 1000000000.0);
    reinterpret_cast<Unk_5c5de0*>(reinterpret_cast<Unk_bfd660_Self*>(a0)->field_80)->Unk_5c6030();
    reinterpret_cast<Unk_5c5de0*>(reinterpret_cast<Unk_bfd660_Self*>(a0)->field_80)->Unk_5c60d0();
    reinterpret_cast<Unk_5c5de0*>(reinterpret_cast<Unk_bfd660_Self*>(a0)->field_80)->Unk_5c60f0(v0);
}

// 0x7100bfd770
void Unk_bfd770(u64 a0, void* a1) {
    Unk_bfd770_Arg1_0** p1_ = static_cast<Unk_bfd770_Arg1_0**>(a1);
    f32 v0 = static_cast<f32>(static_cast<f64>((*p1_)->vf0(1)->field_8) / 1000000000.0);
    reinterpret_cast<Unk_5c5de0*>(reinterpret_cast<Unk_bfd770_Self*>(a0)->field_38)->Unk_5c6030();
    reinterpret_cast<Unk_5c5de0*>(reinterpret_cast<Unk_bfd770_Self*>(a0)->field_38)->Unk_5c60d0();
    reinterpret_cast<Unk_5c5de0*>(reinterpret_cast<Unk_bfd770_Self*>(a0)->field_38)->Unk_5c60f0(v0);
}
