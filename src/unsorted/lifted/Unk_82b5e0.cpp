// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_82b5e0_Self_8;
struct Unk_82b5e0_Self_10;
struct Unk_82b5e0_Self_30;
struct Unk_82b5e0_Self_48;
struct Unk_82b5e0_Self_50;
struct Unk_82b5e0_Self_68;
struct Unk_82b5e0_Self_70;
struct Unk_82b5e0_Self {
    u64 _0[0x1];
    Unk_82b5e0_Self_8* field_8;
    Unk_82b5e0_Self_10* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    Unk_82b5e0_Self_30* field_30;
    u64 field_38;
    u64 field_40;
    Unk_82b5e0_Self_48* field_48;
    Unk_82b5e0_Self_50* field_50;
    u64 field_58;
    u64 field_60;
    Unk_82b5e0_Self_68* field_68;
    Unk_82b5e0_Self_70* field_70;
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_82b5e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82b5e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82b5e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_82b5e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_82b5e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_82b5e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_82b5e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_82b5e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_82b5e0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_82b5e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_82b5e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_82b5e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_82b5e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_82b5e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_82b5e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_82b5e0_Self, field_80, 0x80);
struct Unk_82b5e0_Self_68 {
    virtual void vf0();
};
struct Unk_82b5e0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_82b5e0_Self_48 {
    virtual void vf0();
};
struct Unk_82b5e0_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_82b5e0_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_82b5e0_Self_8 {
    virtual void vf0();
};
struct Unk_82b5e0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_23accd8 {
    virtual ~Unk_23accd8();
    Unk_23accd8() {}
};

// 0x710082b5e0
void Unk_82b5e0(void* a0) {
    Unk_82b5e0_Self* self = static_cast<Unk_82b5e0_Self*>(a0);
    new (self) Unk_23accd8;
    Unk_82b5e0_Self_68* p0 = self->field_68;
    self->field_68 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        self->field_70->vf3(p0, self->field_78, self->field_80);
    }
    Unk_82b5e0_Self_48* p1 = self->field_48;
    self->field_48 = nullptr;
    if (p1 != nullptr) {
        p1->vf0();
        self->field_50->vf3(p1, self->field_58, self->field_60);
    }
    u64 v0 = self->field_28;
    self->field_28 = 0;
    if (v0 != 0) {
        self->field_30->vf3(v0, self->field_38, self->field_40);
    }
    Unk_82b5e0_Self_8* p2 = self->field_8;
    self->field_8 = nullptr;
    if (p2 == nullptr) {
        return;
    }
    p2->vf0();
    self->field_10->vf3(p2, self->field_18, self->field_20);
}
