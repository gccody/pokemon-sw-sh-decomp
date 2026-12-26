// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_f0d3f0_Arg1 {
    void* field_0;
    u64 field_8;
    u8 field_10;
    bool field_11;
    bool field_12;
};
PKMN_OFFSET_ASSERT(Unk_f0d3f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f0d3f0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f0d3f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f0d3f0_Arg1, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_f0d3f0_Arg1, field_12, 0x12);
struct Unk_f0d3f0_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x10];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_f0d3f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f0d3f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f0d3f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f0d3f0_Self, field_88, 0x88);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
u64 Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);

// 0x7100f0d3f0
u64 Unk_f0d3f0(void* a0, void* a1, const u64* a2, bool a3) {
    Unk_f0d3f0_Self* self = static_cast<Unk_f0d3f0_Self*>(a0);
    Unk_f0d3f0_Arg1* p1_ = static_cast<Unk_f0d3f0_Arg1*>(a1);
    void* p0 = self->field_60;
    bool v0 = a3;
    Unk_67d450(static_cast<Unk_239a418*>(self->field_80), const_cast<u64*>(a2),
               static_cast<Unk_239a418*>(self->field_78));
    u64 r0 = Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_88), p0,
                              *reinterpret_cast<Unk_239a418*>(self->field_78));
    void* p1 = self->field_60;
    p1_->field_11 = v0;
    p1_->field_0 = p1;
    p1_->field_8 = 0;
    p1_->field_10 = 1;
    p1_->field_12 = false;
    return r0;
}
