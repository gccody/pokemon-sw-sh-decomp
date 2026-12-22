// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_8ac8e0_Self_10;
struct Unk_8ac8e0_Self_18;
struct Unk_8ac8e0_Self {
    u8 _0[0x10];
    Unk_8ac8e0_Self_10* field_10;
    Unk_8ac8e0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_8ac8e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8ac8e0_Self, field_18, 0x18);
struct Unk_8ac8e0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8ac8e0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8ac8e0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ac8e0_Self_18, field_48, 0x48);
struct Unk_8ac8e0_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ac8e0_Self_10, field_48, 0x48);
struct Unk_23b9b88 {
    virtual ~Unk_23b9b88();
    Unk_23b9b88() {}
};

// 0x71008ac8e0
void Unk_8ac8e0(void* a0) {
    Unk_8ac8e0_Self* self = static_cast<Unk_8ac8e0_Self*>(a0);
    new (self) Unk_23b9b88;
    Unk_8ac8e0_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8ac8e0_Self_18_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_8ac8e0_Self_10* p1 = self->field_10;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8ac8e0_Self_10_48*>(&p1->field_48)->vf3();
    }
    operator delete(self);
}
