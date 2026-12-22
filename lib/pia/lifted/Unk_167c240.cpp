// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_245a0a8 {
    virtual ~Unk_245a0a8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    Unk_245a0a8();
    u8 _8[0x50];
};
struct Unk_2458b58 : Unk_245a0a8 {
    ~Unk_2458b58();
    Unk_2458b58();
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2458b58, field_58, 0x58);
struct Unk_167c280_Self {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_167c280_Self, field_58, 0x58);
extern "C" void* memset(void*, int, unsigned long);
void Unk_168bed0(void*);

// 0x710167c240
Unk_2458b58::Unk_2458b58() : Unk_245a0a8() {
    memset(field_58, 0, 0x40);
}

// 0x710167c280
void Unk_167c280(void* a0) {
    Unk_167c280_Self* self = static_cast<Unk_167c280_Self*>(a0);
    Unk_168bed0(self);
    memset(self->field_58, 0, 0x40);
}
