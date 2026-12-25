// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_14281c0_S0 {
    u64 _0[0x6];
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u8 _3c[0x1c];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14281c0_S0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14281c0_S0, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_14281c0_S0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14281c0_S0, field_58, 0x58);
struct Unk_14281c0_S1 {
    u64 _0[0x6];
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u8 _3c[0x1c];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14281c0_S1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14281c0_S1, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_14281c0_S1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14281c0_S1, field_58, 0x58);
struct Unk_14281c0_S2 {
    u64 _0[0x6];
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u8 _3c[0x1c];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14281c0_S2, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14281c0_S2, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_14281c0_S2, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14281c0_S2, field_58, 0x58);
struct Unk_14281c0_Arg1 {
    u32 field_0;
    u32 field_4;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_14281c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14281c0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_14281c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14281c0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14281c0_Arg1, field_18, 0x18);
void Unk_1428330(void*, u32, u64);

// 0x71014281c0
void Unk_14281c0(void* a0, void* a1) {
    Unk_14281c0_Arg1* p1_ = static_cast<Unk_14281c0_Arg1*>(a1);
    u32 v0 = p1_->field_0 % 25;
    u64 v1 = p1_->field_18;
    Unk_14281c0_S0* p0 = reinterpret_cast<Unk_ItemsAt<Unk_14281c0_S0*, 0x5e0>*>(a0)->Unk_At(v0);
    if (v1 == 0xaf67004c860742b8) {
        p0->field_58 = (p0->field_58 & 0xfe);
    } else {
        if (reinterpret_cast<Unk_ItemsAt<u64, 0x838>*>(a0)->Unk_At(v0) != v1) {
            Unk_1428330(a0, v0, v1);
        }
        u8 v3 = p0->field_58;
        p0->field_58 = v3 | 1;
        u32 v4 = p1_->field_4;
        p0->field_30 = 0;
        p0->field_34 = v4;
        p0->field_38 = 0;
        p0->field_58 = (v3 | 0x11111111);
    }
    u64 v5 = p1_->field_8;
    Unk_14281c0_S1* p1 =
        reinterpret_cast<Unk_ItemsAt<Unk_14281c0_S1*, 0x5e0>*>(a0)->Unk_At(v0 + 0x19);
    if (v5 == 0xaf67004c860742b8) {
        p1->field_58 = (p1->field_58 & 0xfe);
    } else {
        if (reinterpret_cast<Unk_ItemsAt<u64, 0x838>*>(a0)->Unk_At(v0 + 0x19) != v5) {
            Unk_1428330(a0, v0 + 0x19, v5);
        }
        u8 v7 = p1->field_58;
        p1->field_58 = v7 | 1;
        u32 v8 = p1_->field_4;
        p1->field_30 = 0;
        p1->field_34 = v8;
        p1->field_38 = 0;
        p1->field_58 = (v7 | 0x11111111);
    }
    u64 v9 = p1_->field_10;
    Unk_14281c0_S2* p2 =
        reinterpret_cast<Unk_ItemsAt<Unk_14281c0_S2*, 0x5e0>*>(a0)->Unk_At(v0 + 0x32);
    if (v9 == 0xaf67004c860742b8) {
        p2->field_58 = (p2->field_58 & 0xfe);
    } else {
        if (reinterpret_cast<Unk_ItemsAt<u64, 0x838>*>(a0)->Unk_At(v0 + 0x32) != v9) {
            Unk_1428330(a0, v0 + 0x32, v9);
        }
        u8 v11 = p2->field_58;
        p2->field_58 = v11 | 1;
        u32 v12 = p1_->field_4;
        p2->field_30 = 0;
        p2->field_34 = v12;
        p2->field_38 = 0;
        p2->field_58 = (v11 | 0x11111111);
    }
}
