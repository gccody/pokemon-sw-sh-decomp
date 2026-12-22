// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_125d2a0_Self_550;
struct Unk_125d2a0_Self_550_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_125d2a0_Self_550* vf3();
};
struct Unk_125d2a0_Self {
    u8 _0[0x550];
    Unk_125d2a0_Self_550* field_550;
};
PKMN_OFFSET_ASSERT(Unk_125d2a0_Self, field_550, 0x550);
struct Unk_125d2a0_Self_550 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_125d2a0_Self_550, field_48, 0x48);
struct Unk_125d300_Self_558;
struct Unk_125d300_Self_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_125d300_Self_558* vf3();
};
struct Unk_125d300_Self {
    u8 _0[0x558];
    Unk_125d300_Self_558* field_558;
};
PKMN_OFFSET_ASSERT(Unk_125d300_Self, field_558, 0x558);
struct Unk_125d300_Self_558 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_125d300_Self_558, field_48, 0x48);
struct Unk_125d790_Self_60;
struct Unk_125d790_Self_88;
struct Unk_125d790_Self_90;
struct Unk_125d790_Self_98;
struct Unk_125d790_Self_600;
struct Unk_125d790_Self_618;
struct Unk_125d790_Self_90 {
    virtual void vf0();
};
struct Unk_125d790_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_125d790_Self_618 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_125d790_Self_618, field_48, 0x48);
struct Unk_125d790_Self_600 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_125d790_Self_600, field_48, 0x48);
struct Unk_125d790_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_125d790_Self_88, field_48, 0x48);
struct Unk_125d790_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_125d790_Self_60, field_48, 0x48);

// 0x710125b830
u64 Unk_125b830(u64 a0, u64 a1) {
    return a0 + a1 * 0x110 + 0xb0;
}

// 0x710125d2a0
Unk_125d2a0_Self_550* Unk_125d2a0(void* a0, void* a1) {
    Unk_125d2a0_Self* self = static_cast<Unk_125d2a0_Self*>(a0);
    Unk_125d2a0_Self_550** p1_ = static_cast<Unk_125d2a0_Self_550**>(a1);
    Unk_125d2a0_Self_550* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_125d2a0_Self_550_48*>(&p0->field_48)->vf2();
    }
    Unk_125d2a0_Self_550* p1 = self->field_550;
    self->field_550 = p0;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_125d2a0_Self_550_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x710125d300
Unk_125d300_Self_558* Unk_125d300(void* a0, void* a1) {
    Unk_125d300_Self* self = static_cast<Unk_125d300_Self*>(a0);
    Unk_125d300_Self_558** p1_ = static_cast<Unk_125d300_Self_558**>(a1);
    Unk_125d300_Self_558* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_125d300_Self_558_48*>(&p0->field_48)->vf2();
    }
    Unk_125d300_Self_558* p1 = self->field_558;
    self->field_558 = p0;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_125d300_Self_558_48*>(&p1->field_48)->vf3();
    }
    return p1;
}
