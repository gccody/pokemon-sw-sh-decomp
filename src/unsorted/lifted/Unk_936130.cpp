// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_936130_Self_50;
struct Unk_936130_Self_58;
struct Unk_936130_Self {
    u8 _0[0x50];
    Unk_936130_Self_50* field_50;
    Unk_936130_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_936130_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_936130_Self, field_58, 0x58);
struct Unk_936130_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_936130_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_936130_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_936130_Self_58, field_48, 0x48);
struct Unk_936130_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_936130_Self_50, field_48, 0x48);
struct Unk_23bfec8 {
    virtual ~Unk_23bfec8();
    virtual void vf2();
    Unk_23bfec8() {}
};

// 0x7100936130
void Unk_936130(void* a0) {
    Unk_936130_Self* self = static_cast<Unk_936130_Self*>(a0);
    new (self) Unk_23bfec8;
    Unk_936130_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_936130_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
    }
    Unk_936130_Self_50* p1 = self->field_50;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_936130_Self_50_48*>(&p1->field_48)->vf3();
    }
    operator delete(self);
}
