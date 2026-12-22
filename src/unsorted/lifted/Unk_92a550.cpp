// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_92a550_Self_18;
struct Unk_92a550_Self {
    u8 _0[0x18];
    Unk_92a550_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_92a550_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_92a550_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_92a550_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_92a550_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_92a550_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_92a550_Self, field_40, 0x40);
struct Unk_92a550_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_92a550_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_92a550_Self_18, field_48, 0x48);
struct Unk_23bf428 {
    virtual ~Unk_23bf428();
    virtual void vf2();
    Unk_23bf428() {}
};

// 0x710092a550
void Unk_92a550(void* a0) {
    Unk_92a550_Self* self = static_cast<Unk_92a550_Self*>(a0);
    new (self) Unk_23bf428;
    u64 v0 = self->field_28;
    if (v0 != 0) {
        self->field_30 = 0;
        self->field_38 = 0;
        self->field_20 = 0;
        self->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_40);
    }
    Unk_92a550_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_92a550_Self_18_48*>(&p0->field_48)->vf3();
    }
    operator delete(self);
}
