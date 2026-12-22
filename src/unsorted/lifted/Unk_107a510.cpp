// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_107a540_Self_18;
struct Unk_107a540_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_107a540_Self_18* vf3();
};
struct Unk_107a540_Self {
    u8 _0[0x18];
    Unk_107a540_Self_18* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_107a540_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_107a540_Self, field_20, 0x20);
struct Unk_107a540_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_107a540_Self_18, field_48, 0x48);
void Unk_107a5c0(void*);

// 0x710107a510
void Unk_107a510(void* a0) {
    Unk_107a5c0(a0);
    operator delete(a0);
}

// 0x710107a540
Unk_107a540_Self_18* Unk_107a540(void* a0) {
    Unk_107a540_Self* self = static_cast<Unk_107a540_Self*>(a0);
    Unk_107a540_Self_18* p0 = self->field_18;
    Unk_107a540_Self_18* p1;
    if (p0 != nullptr) {
        Unk_107a540_Self_18* r0 = reinterpret_cast<Unk_107a540_Self_18_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    self->field_18 = nullptr;
    self->field_20 = 0;
    return p1;
}
