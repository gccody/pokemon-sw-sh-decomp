// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
struct Unk_e7ea90_Self;
struct Unk_e7f7d0;
struct Unk_8ff2b0_Local48;
struct Unk_5cfad0_Literal {
    Unk_8ff2b0_Local48 Unk_5cfad0() const;
};
struct Unk_8ff2b0_Local48_18;
struct Unk_8ff2b0_Local48 {
    u64 _0[0x3];
    Unk_8ff2b0_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_8ff2b0_Local48, field_18, 0x18);
struct Unk_8ff2b0_Local28_0;
struct Unk_8ff2b0_Local28 {
    Unk_8ff2b0_Local28() {}
    Unk_8ff2b0_Local28(const Unk_8ff2b0_Local28&);
    Unk_8ff2b0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_8ff2b0_Local28, field_0, 0x0);
struct Unk_8ff2b0_Self_160_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8ff2b0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8ff2b0_Self_160;
struct Unk_8ff2b0_Self {
    u64 _0[0x2c];
    Unk_8ff2b0_Self_160* field_160;
    Unk_8ff2b0_Self_160* field_168;
};
PKMN_OFFSET_ASSERT(Unk_8ff2b0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_8ff2b0_Self, field_168, 0x168);
struct Unk_8ff2b0_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8ff2b0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_8ff2b0_Self_160* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8ff2b0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8ff2b0_Local28_0, field_60, 0x60);
struct Unk_8ff2b0_Self_160 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ff2b0_Self_160, field_48, 0x48);
struct Unk_8ff2b0_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ff2b0_Local48_18, field_48, 0x48);
Unk_8ff2b0_Local28 Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
void* Unk_e7f7d0_get(const Unk_e7f7d0*);
extern Unk_5cfad0_Literal Unk_23bd8d0 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23bd8e8 __attribute__((visibility("hidden")));

// 0x71008ff2b0
u64 Unk_8ff2b0(void* a0) {
    Unk_8ff2b0_Self* self = static_cast<Unk_8ff2b0_Self*>(a0);
    Unk_8ff2b0_Local28 l1;
    Unk_8ff2b0_Local48 l0;
    new (&l0) Unk_8ff2b0_Local48((&Unk_23bd8d0)->Unk_5cfad0());
    new (&l1) Unk_8ff2b0_Local28(Unk_e7ea90(
        static_cast<Unk_e7ea90_Self*>(Unk_e7f7d0_get(reinterpret_cast<const Unk_e7f7d0*>(self))),
        *reinterpret_cast<Unk_5cfaf0_Name*>(&l0), 0xa));
    Unk_8ff2b0_Self_160* p0 = l1.field_0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8ff2b0_Self_160_48*>(&p0->field_48)->vf2();
    }
    Unk_8ff2b0_Local28_0* p1 = l1.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8ff2b0_Local28_0_48*>(&p1->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_8ff2b0_Self_160* p2 = self->field_160;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8ff2b0_Self_160_48*>(&p2->field_48)->vf3();
        self->field_160 = nullptr;
    }
    self->field_160 = p0;
    Unk_8ff2b0_Local48_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8ff2b0_Local48_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    new (&l0) Unk_8ff2b0_Local48((&Unk_23bd8e8)->Unk_5cfad0());
    new (&l1) Unk_8ff2b0_Local28(Unk_e7ea90(
        static_cast<Unk_e7ea90_Self*>(Unk_e7f7d0_get(reinterpret_cast<const Unk_e7f7d0*>(self))),
        *reinterpret_cast<Unk_5cfaf0_Name*>(&l0), 0xa));
    Unk_8ff2b0_Self_160* p4 = l1.field_0->field_60;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8ff2b0_Self_160_48*>(&p4->field_48)->vf2();
    }
    Unk_8ff2b0_Local28_0* p5 = l1.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_8ff2b0_Local28_0_48*>(&p5->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_8ff2b0_Self_160* p6 = self->field_168;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_8ff2b0_Self_160_48*>(&p6->field_48)->vf3();
        self->field_168 = nullptr;
    }
    self->field_168 = p4;
    Unk_8ff2b0_Local48_18* p7 = l0.field_18;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_8ff2b0_Local48_18_48*>(&p7->field_48)->vf3();
    l0.field_18 = nullptr;
    return r0;
}
