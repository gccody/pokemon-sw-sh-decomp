// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_8bff20_Self_48;
struct Unk_8bff20_Self_50;
struct Unk_8bff20_Self_58;
struct Unk_8bff20_Self_60;
struct Unk_8bff20_Self {
    u8 _0[0x48];
    Unk_8bff20_Self_48* field_48;
    Unk_8bff20_Self_50* field_50;
    Unk_8bff20_Self_58* field_58;
    Unk_8bff20_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8bff20_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8bff20_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_8bff20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8bff20_Self, field_60, 0x60);
struct Unk_8bff20_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8bff20_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8bff20_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8bff20_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8bff20_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8bff20_Self_60, field_48, 0x48);
struct Unk_8bff20_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8bff20_Self_50, field_48, 0x48);
struct Unk_8bff20_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8bff20_Self_58, field_48, 0x48);
struct Unk_8bff20_Self_48 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8bff20_Self_48, field_48, 0x48);
struct Unk_23bab00 {
    virtual ~Unk_23bab00();
    Unk_23bab00() {}
};

// 0x71008bff20
Unk_8bff20_Self_48* Unk_8bff20(void* a0) {
    Unk_8bff20_Self* self = static_cast<Unk_8bff20_Self*>(a0);
    new (self) Unk_23bab00;
    Unk_8bff20_Self_60* p0 = self->field_60;
    self->field_60 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8bff20_Self_60_48*>(&p0->field_48)->vf3();
    }
    Unk_8bff20_Self_50* p1 = self->field_50;
    self->field_50 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8bff20_Self_50_48*>(&p1->field_48)->vf3();
    }
    Unk_8bff20_Self_58* p2 = self->field_58;
    self->field_58 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8bff20_Self_58_48*>(&p2->field_48)->vf3();
    }
    Unk_8bff20_Self_48* p3 = self->field_48;
    self->field_48 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8bff20_Self_48_48*>(&p3->field_48)->vf3();
    }
    Unk_8bff20_Self_60* p4 = self->field_60;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8bff20_Self_60_48*>(&p4->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_8bff20_Self_58* p5 = self->field_58;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_8bff20_Self_58_48*>(&p5->field_48)->vf3();
        self->field_58 = nullptr;
    }
    Unk_8bff20_Self_50* p6 = self->field_50;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_8bff20_Self_50_48*>(&p6->field_48)->vf3();
        self->field_50 = nullptr;
    }
    Unk_8bff20_Self_48* p7 = self->field_48;
    if (p7 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_8bff20_Self_48_48*>(&p7->field_48)->vf3();
        self->field_48 = nullptr;
        return reinterpret_cast<Unk_8bff20_Self_48*>(r0);
    }
    return p7;
}
