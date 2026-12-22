// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_938620_Self_78 {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
};
struct Unk_938620_Self {
    u8 _0[0x78];
    Unk_938620_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_938620_Self, field_78, 0x78);
struct Unk_938630_Self {
    u8 _0[0x78];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_938630_Self, field_78, 0x78);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e80810(u64);

// 0x7100938620
void Unk_938620(void* a0) {
    Unk_938620_Self* self = static_cast<Unk_938620_Self*>(a0);
    Unk_938620_Self_78* p0 = self->field_78;
    p0->vf17();
}

// 0x7100938630
void Unk_938630(void* a0) {
    Unk_938630_Self* self = static_cast<Unk_938630_Self*>(a0);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_78), false, true);
    Unk_e80810(reinterpret_cast<u64>(self->field_78));
}
