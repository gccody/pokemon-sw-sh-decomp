// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_76ca40_Arg1 {
    f32 field_0;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    u32 field_10;
    u8 field_14;
    u8 _15[0x3];
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_76ca40_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_76ca40_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_76ca40_Arg1, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_76ca40_Arg1, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_76ca40_Arg1, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_76ca40_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76ca40_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_76ca40_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_76ca40_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_76ca40_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_76ca40_Arg1, field_1c, 0x1c);
u32 Unk_76c5e0(void*, u32);

// 0x710076ca40
void Unk_76ca40(void* a0, void* a1, u32 a2) {
    Unk_76ca40_Arg1* p1_ = static_cast<Unk_76ca40_Arg1*>(a1);
    if (static_cast<u8>(a2 - 1) >= 5) {
        p1_->field_8 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x18) = 0;
        p1_->field_14 = 0;
        *reinterpret_cast<u64*>(p1_) = 0x10101003f800000;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0xc) = 0;
        return;
    }
    u32 v0 = static_cast<u8>(a2);
    u32 r0 = Unk_76c5e0(a0, v0 + 0x36);
    f32 v1 = static_cast<f32>(r0) / 1e+01f;
    p1_->field_0 = v1;
    u32 r1 = Unk_76c5e0(a0, v0 + 0x3b);
    p1_->field_4 = r1;
    u32 r2 = Unk_76c5e0(a0, v0 + 0x40);
    p1_->field_5 = r2;
    u32 r3 = Unk_76c5e0(a0, v0 + 0x45);
    p1_->field_6 = r3;
    u32 r4 = Unk_76c5e0(a0, v0 + 0x4a);
    s8 v2 = (a2 << 1) - 2;
    u32 v3 = v2 & 0xfe;
    p1_->field_7 = r4;
    u32 r5 = Unk_76c5e0(a0, v3 + 0x50);
    p1_->field_8 = r5;
    u32 r6 = Unk_76c5e0(a0, v3 + 0x64);
    p1_->field_c = r6;
    u32 r7 = Unk_76c5e0(a0, v3 + 0x5a);
    u32 v4 = static_cast<u8>(v2 | 1);
    p1_->field_10 = r7;
    u32 r8 = Unk_76c5e0(a0, v4 + 0x50);
    p1_->field_14 = r8;
    u32 r9 = Unk_76c5e0(a0, v4 + 0x64);
    p1_->field_18 = r9;
    u32 r10 = Unk_76c5e0(a0, v4 + 0x5a);
    p1_->field_1c = r10;
    if (v1 == 0.0f) {
        p1_->field_0 = 1.0f;
    }
    if (!static_cast<u8>(r2)) {
        p1_->field_5 = 0;
    }
    if (static_cast<bool>(static_cast<u8>(r3))) {
        return;
    }
    p1_->field_6 = 1;
}
