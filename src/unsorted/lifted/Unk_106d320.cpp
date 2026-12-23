// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_106e150_Return {
    u64 field_0;
    u64 field_8;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_106d320_Local50 {
    u64 field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_106d320_Local50, field_0, 0x0);
struct Unk_106d320_Self {
    u8 field_0;
    u8 _1[0x1];
    u8 field_2[0x22];
    u8 field_24;
    u8 _25[0x3];
    u64 field_28;
    u32 field_30;
    u16 field_34;
    u8 _36[0x2];
    u8 field_38;
    u8 _39[0x3];
    u8 field_3c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_106d320_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106d320_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_106d320_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_106d320_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_106d320_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_106d320_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_106d320_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_106d320_Self, field_3c, 0x3c);
struct Unk_106d320_Arg1_0;
struct Unk_106d320_Arg1 {
    Unk_106d320_Arg1_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_106d320_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106d320_Arg1, field_8, 0x8);
struct Unk_106d320_Arg1_0 {
    u8 _0[0xc5];
    u8 field_c5[0x9];
    u8 field_ce[0x8];
};
PKMN_OFFSET_ASSERT(Unk_106d320_Arg1_0, field_c5, 0xc5);
PKMN_OFFSET_ASSERT(Unk_106d320_Arg1_0, field_ce, 0xce);
Unk_106d320_Local50 Unk_106f190(u64, u64);
Unk_106e150_Return Unk_106e150(void*, void*);
Unk_106d320_Local50 Unk_1048160(void*, u64);

// 0x710106d320
void Unk_106d320(void* a0, void* a1) {
    Unk_106d320_Self* self = static_cast<Unk_106d320_Self*>(a0);
    Unk_106d320_Arg1* p1_ = static_cast<Unk_106d320_Arg1*>(a1);
    Unk_106d320_Arg1_0* p0 = p1_->field_0;
    if (p0 == nullptr) {
        return;
    }
    if (p1_->field_8 < 0xc5) {
        return;
    }
    Unk_106d320_Local50 l0;
    new (&l0) Unk_106d320_Local50(
        Unk_106f190(reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + 0xb3), 0x12));
    u8 v0 = self->field_38;
    *reinterpret_cast<Unk_Block<0x2c>*>(self->field_3c) = *reinterpret_cast<Unk_Block<0x2c>*>(&l0);
    if (v0 == 0) {
        self->field_38 = 1;
    }
    Unk_106d320_Arg1_0* p1 = p1_->field_0;
    if (p1 == nullptr) {
        return;
    }
    if (p1_->field_8 < 0xce) {
        return;
    }
    void* p2 = p1->field_c5;
    l0.field_0 = 9;
    Unk_106e150_Return r0 = Unk_106e150(p2, &l0);
    self->field_28 = r0.field_0;
    if (self->field_24 != 0) {
        self->field_30 = static_cast<u32>(r0.field_8);
        self->field_34 = static_cast<u32>(r0.field_8 >> 0x20);
    } else {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x30) = r0.field_8;
        self->field_24 = 1;
    }
    Unk_106d320_Arg1_0* p3 = p1_->field_0;
    if (p3 == nullptr) {
        return;
    }
    if (p1_->field_8 < 0xee) {
        return;
    }
    new (&l0) Unk_106d320_Local50(Unk_1048160(p3->field_ce, 0x20));
    u8 v1 = self->field_0;
    *reinterpret_cast<Unk_Block<0x20>*>(self->field_2) = *reinterpret_cast<Unk_Block<0x20>*>(&l0);
    if (v1 != 0) {
        return;
    }
    self->field_0 = 1;
}
