// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5e5560_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e5560_Self_0;
struct Unk_5e5560_Self_20;
struct Unk_5e5560_Self {
    Unk_5e5560_Self_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_5e5560_Self_20* field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_5e5560_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e5560_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e5560_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e5560_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5e5560_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5e5560_Self, field_28, 0x28);
struct Unk_5e5560_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e5560_Arg1 {
    Unk_5e5560_Self_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_5e5560_Self_20* field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_5e5560_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e5560_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e5560_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e5560_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5e5560_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5e5560_Arg1, field_28, 0x28);
struct Unk_5e5560_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e5560_Self_0, field_48, 0x48);
struct Unk_5e5560_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e5560_Self_20, field_48, 0x48);

// 0x71005e5560
Unk_5e5560_Self* Unk_5e5560(void* a0, void* a1) {
    Unk_5e5560_Self* self = static_cast<Unk_5e5560_Self*>(a0);
    Unk_5e5560_Arg1* p1_ = static_cast<Unk_5e5560_Arg1*>(a1);
    if (self->field_18 != 0) {
        Unk_5e5560_Self_0* p0 = self->field_0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_5e5560_Self_0_48*>(&p0->field_48)->vf3();
            self->field_0 = nullptr;
        }
    }
    Unk_5e5560_Self_20* p1 = self->field_20;
    self->field_0 = nullptr;
    self->field_8 = 0xcbf29ce484222645;
    self->field_10 = "";
    self->field_18 = 0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5e5560_Self_20_48*>(&p1->field_48)->vf3();
        self->field_20 = nullptr;
    }
    self->field_20 = nullptr;
    self->field_28 = 0;
    self->field_8 = p1_->field_8;
    self->field_10 = p1_->field_10;
    self->field_18 = p1_->field_18;
    Unk_5e5560_Self_20* p2 = p1_->field_20;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5e5560_Self_20_48*>(&p2->field_48)->vf2();
    }
    Unk_5e5560_Self_20* p3 = self->field_20;
    self->field_20 = p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_5e5560_Self_20_48*>(&p3->field_48)->vf3();
    }
    self->field_28 = p1_->field_28;
    if (p1_->field_18 != 0) {
        Unk_5e5560_Self_0* p4 = p1_->field_0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_5e5560_Self_0_48*>(&p4->field_48)->vf2();
        }
        Unk_5e5560_Self_0* p5 = self->field_0;
        self->field_0 = p4;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_5e5560_Self_0_48*>(&p5->field_48)->vf3();
            return self;
        }
        return self;
    }
    self->field_0 = p1_->field_0;
    return self;
}
