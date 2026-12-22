// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_63bec0;
struct Unk_63bec0_arg1;
struct Unk_63bed0;
struct Unk_63bed0_arg1;
struct Unk_63bee0;
struct Unk_63bee0_arg1;
struct Unk_63bef0;
struct Unk_63bef0_arg1;
struct Unk_63bf00;
struct Unk_63bf00_arg1;
struct Unk_12e0a00_Self_70;
struct Unk_12e0a00_Self {
    u64 _0[0xe];
    Unk_12e0a00_Self_70* field_70;
    u8 field_78[0x4];
    u8 field_7c[0x4];
    u32 field_80;
    bool field_84;
};
PKMN_OFFSET_ASSERT(Unk_12e0a00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12e0a00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12e0a00_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12e0a00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12e0a00_Self, field_84, 0x84);
struct Unk_12e0a00_Self_70 {
    u64 _0[0x16];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_12e0a00_Self_70, field_b0, 0xb0);
struct Unk_12e0a00_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12e0a00_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12e0a00_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12e0a00_Arg1, field_10, 0x10);
void Unk_63bb50(void*, void*);
void Unk_63bee0_set(Unk_63bee0*, const Unk_63bee0_arg1*);
void Unk_63bf00_set(Unk_63bf00*, const Unk_63bf00_arg1*);
void Unk_63bef0_set(Unk_63bef0*, const Unk_63bef0_arg1*);
void Unk_63bec0_set(Unk_63bec0*, const Unk_63bec0_arg1*);
void Unk_63bed0_set(Unk_63bed0*, const Unk_63bed0_arg1*);
void Unk_12e0af0(void*);

// 0x71012e0a00
void Unk_12e0a00(void* a0, void* a1, bool a2) {
    Unk_12e0a00_Self* self = static_cast<Unk_12e0a00_Self*>(a0);
    Unk_12e0a00_Arg1* p1_ = static_cast<Unk_12e0a00_Arg1*>(a1);
    void* p0 = self->field_78;
    Unk_63bb50(self->field_70->field_b0, p0);
    Unk_63bb50(self->field_70->field_b0, self->field_7c);
    if (a2 & 1) {
        self->field_80 = 0;
    }
    u64 v0 = p1_->field_0;
    u64 v1 = p1_->field_8;
    u64 v2 = p1_->field_10;
    u64 v3 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x15);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x4c) = v0;
    Unk_12e0a00_Self_70* p1 = self->field_70;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x61) = v3;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x5c) = v2;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x54) = v1;
    self->field_84 = false;
    u32 l0;
    l0 = 1;
    Unk_63bee0_set(static_cast<Unk_63bee0*>(p1->field_b0),
                   reinterpret_cast<const Unk_63bee0_arg1*>(&l0));
    Unk_12e0a00_Self_70* p2 = self->field_70;
    l0 = 1;
    Unk_63bf00_set(static_cast<Unk_63bf00*>(p2->field_b0),
                   reinterpret_cast<const Unk_63bf00_arg1*>(&l0));
    Unk_12e0a00_Self_70* p3 = self->field_70;
    l0 = 0;
    Unk_63bef0_set(static_cast<Unk_63bef0*>(p3->field_b0),
                   reinterpret_cast<const Unk_63bef0_arg1*>(&l0));
    Unk_12e0a00_Self_70* p4 = self->field_70;
    l0 = static_cast<u32>(-1);
    Unk_63bec0_set(static_cast<Unk_63bec0*>(p4->field_b0),
                   reinterpret_cast<const Unk_63bec0_arg1*>(&l0));
    Unk_12e0a00_Self_70* p5 = self->field_70;
    l0 = 0;
    Unk_63bed0_set(static_cast<Unk_63bed0*>(p5->field_b0),
                   reinterpret_cast<const Unk_63bed0_arg1*>(&l0));
    Unk_12e0af0(self);
}
