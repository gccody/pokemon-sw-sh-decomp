// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5e08b0_Self {
    u8 _0[0x50];
    u8 field_50[0x128];
    u8 field_178[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5e08b0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5e08b0_Self, field_178, 0x178);
struct Unk_239a1a8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_239a1a8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_239a1a8 : Unk_239a1a8_0, Unk_239a1a8_48 {
    void vf0();
    Unk_239a1a8() {}
};
struct Unk_5e17b0_Self_148;
struct Unk_5e17b0_Self_178;
struct Unk_5e17b0_Self_178 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5e17b0_Self_148 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e17b0_Self_148, field_48, 0x48);
void Unk_5e09f0(void*);
void Unk_5e0bd0(void*);

// 0x71005e08b0
void Unk_5e08b0(void* a0) {
    Unk_5e08b0_Self* self = static_cast<Unk_5e08b0_Self*>(a0);
    new (self) Unk_239a1a8;
    Unk_5e09f0(self->field_178);
    Unk_5e0bd0(self->field_50);
}
