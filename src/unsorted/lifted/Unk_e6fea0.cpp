// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_e6fea0_Self_18;
struct Unk_e6fea0_Self_20;
struct Unk_e6fea0_Self_38;
struct Unk_e6fea0_Self_40;
struct Unk_e6fea0_Self_58;
struct Unk_e6fea0_Self_60;
struct Unk_e6fea0_Self_78;
struct Unk_e6fea0_Self_80;
struct Unk_e6fea0_Self {
    u64 _0[0x3];
    Unk_e6fea0_Self_18* field_18;
    Unk_e6fea0_Self_20* field_20;
    u64 field_28;
    u64 field_30;
    Unk_e6fea0_Self_38* field_38;
    Unk_e6fea0_Self_40* field_40;
    u64 field_48;
    u64 field_50;
    Unk_e6fea0_Self_58* field_58;
    Unk_e6fea0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    Unk_e6fea0_Self_78* field_78;
    Unk_e6fea0_Self_80* field_80;
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_e6fea0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e6fea0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e6fea0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e6fea0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e6fea0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e6fea0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e6fea0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e6fea0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e6fea0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e6fea0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e6fea0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e6fea0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e6fea0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e6fea0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e6fea0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e6fea0_Self, field_90, 0x90);
struct Unk_e6fea0_Self_78 {
    virtual void vf0();
};
struct Unk_e6fea0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e6fea0_Self_58 {
    virtual void vf0();
};
struct Unk_e6fea0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e6fea0_Self_38 {
    virtual void vf0();
};
struct Unk_e6fea0_Self_40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e6fea0_Self_18 {
    virtual void vf0();
};
struct Unk_e6fea0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_23f3690 {
    virtual ~Unk_23f3690();
    virtual void vf2();
    Unk_23f3690() {}
};

// 0x7100e6fea0
void Unk_e6fea0(void* a0) {
    Unk_e6fea0_Self* self = static_cast<Unk_e6fea0_Self*>(a0);
    new (self) Unk_23f3690;
    Unk_e6fea0_Self_78* p0 = self->field_78;
    self->field_78 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        self->field_80->vf3(p0, self->field_88, self->field_90);
    }
    Unk_e6fea0_Self_58* p1 = self->field_58;
    self->field_58 = nullptr;
    if (p1 != nullptr) {
        p1->vf0();
        self->field_60->vf3(p1, self->field_68, self->field_70);
    }
    Unk_e6fea0_Self_38* p2 = self->field_38;
    self->field_38 = nullptr;
    if (p2 != nullptr) {
        p2->vf0();
        self->field_40->vf3(p2, self->field_48, self->field_50);
    }
    Unk_e6fea0_Self_18* p3 = self->field_18;
    self->field_18 = nullptr;
    if (p3 == nullptr) {
        return;
    }
    p3->vf0();
    self->field_20->vf3(p3, self->field_28, self->field_30);
}
