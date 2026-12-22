// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_82d530_S0 {
    u64 _0[0x1];
    u64 field_8;
    s64 field_10;
    u64 field_18;
    u64 field_20;
    u8 field_28;
    u8 _29[0xb];
    u8 field_34;
};
PKMN_OFFSET_ASSERT(Unk_82d530_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82d530_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82d530_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_82d530_S0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_82d530_S0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_82d530_S0, field_34, 0x34);
struct Unk_82d530_Self {
    u64 _0[0x169];
    u8 field_b48;
};
PKMN_OFFSET_ASSERT(Unk_82d530_Self, field_b48, 0xb48);
struct Unk_82d530_Arg1 {
    u64 field_0;
    s64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20;
    u8 _21[0xb];
    u8 field_2c;
    u8 _2d[0x3];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_82d530_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82d530_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82d530_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82d530_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_82d530_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_82d530_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_82d530_Arg1, field_30, 0x30);
void Unk_803ce0(void*, void*);

// 0x710082d530
bool Unk_82d530(void* a0, void* a1) {
    Unk_82d530_Self* self = static_cast<Unk_82d530_Self*>(a0);
    Unk_82d530_Arg1* p1_ = static_cast<Unk_82d530_Arg1*>(a1);
    u8 v0 = self->field_b48;
    if (static_cast<u64>(v0) <= 0x1d) {
        Unk_82d530_S0* p0 = reinterpret_cast<Unk_82d530_S0*>(
            static_cast<u8*>(reinterpret_cast<void*>(static_cast<u64>(v0) * 0x60)) +
            reinterpret_cast<u64>(self));
        u64 v1 = p1_->field_0;
        p0->field_8 = v1;
        s64 v2 = p1_->field_8;
        u64 v3 = p1_->field_10;
        u64 v4 = p1_->field_18;
        u8 v5 = p1_->field_20;
        p0->field_28 = v5;
        p0->field_20 = v4;
        p0->field_10 = v2;
        p0->field_18 = v3;
        u64 v6 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x24);
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x2c) = v6;
        u8 v7 = p1_->field_2c;
        void* p1 = reinterpret_cast<u8*>(p0) + 0x38;
        void* p2 = p1_->field_30;
        p0->field_34 = v7;
        Unk_803ce0(p1, p2);
        u64 v8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x54);
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x5c) = v8;
        u8 v9 = self->field_b48;
        self->field_b48 = v9 + 1;
        return true;
    }
    return false;
}
