// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17a5750_Self_20;
struct Unk_17a5750_Self {
    u64 _0[0x4];
    Unk_17a5750_Self_20* field_20;
    u8 _28[0x20];
    union { u8 field_48; struct { u8 : 4, field_48_4 : 4; }; };
    u8 _49[0x1];
    u16 field_4a;
};
PKMN_OFFSET_ASSERT(Unk_17a5750_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a5750_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17a5750_Self, field_4a, 0x4a);
struct Unk_17a5750_Arg3 {
    u64 _0[0x7];
    void* field_38;
};
PKMN_OFFSET_ASSERT(Unk_17a5750_Arg3, field_38, 0x38);
struct Unk_17a5750_Self_20 {
    u64 _0[0x7];
    void* field_38;
};
PKMN_OFFSET_ASSERT(Unk_17a5750_Self_20, field_38, 0x38);
struct Unk_17a5750_S0 {
    u64 _0[0x10];
};
bool Unk_17a5d70(void*, u64, void*, void*);
struct Unk_17a5e40_Material;
struct Unk_17a5e40_Owner;
bool Unk_17a5e40(Unk_17a5e40_Material*, u64, Unk_17a5e40_Owner*);
bool Unk_17a60c0(void*, void*, void*, void*);
Unk_17a5750_Self_20* Unk_179f4e0(void*, u64, u32, u64, void*);
u16 Unk_17b9050(void*, u32, u64, void*);

// 0x71017a5750
void Unk_17a5750(void* a0, u64 a1, void* a2, void* a3) {
    Unk_17a5750_Self* self = static_cast<Unk_17a5750_Self*>(a0);
    Unk_17a5750_Arg3* p3_ = static_cast<Unk_17a5750_Arg3*>(a3);
    self->field_20 = nullptr;
    self->field_4a = 0;
    self->field_48_4 = 0xe;
    if (Unk_17a5d70(self, a1, a2, p3_)) {
        return;
    }
    if (Unk_17a5e40(reinterpret_cast<Unk_17a5e40_Material*>(self), a1, reinterpret_cast<Unk_17a5e40_Owner*>(p3_))) {
        return;
    }
    Unk_17a5750_S0 l1;
    u64 l0;
    if (Unk_17a60c0(self, &l0, &l1, a2)) {
        return;
    }
    u64 v0 = l0;
    Unk_17a5750_Self_20* r0 = Unk_179f4e0(p3_->field_38, a1, 0x4d524f4e, v0, &l1);
    self->field_20 = r0;
    u16 r1 = Unk_17b9050(r0->field_38, 0x4d524f4e, v0, &l1);
    self->field_48 |= 0xf0;
    self->field_4a = r1;
}
