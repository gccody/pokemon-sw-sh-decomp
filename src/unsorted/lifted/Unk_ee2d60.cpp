// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_ee2d60_Self_268;
struct Unk_ee2d60_Self {
    u64 _0[0x4d];
    Unk_ee2d60_Self_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_ee2d60_Self, field_268, 0x268);
struct Unk_ee2d60_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee2d60_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee2d60_Self_268, field_48, 0x48);
struct Unk_23f7f60_0 {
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
    u8 _8[0x40];
};
struct Unk_23f7f60_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f7f60_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f7f60 : Unk_23f7f60_0, Unk_23f7f60_48, Unk_23f7f60_50 {
    void vf0();
    Unk_23f7f60() {}
};
struct Unk_ee2dc0_Self_268;
struct Unk_ee2dc0_Self {
    u64 _0[0x4d];
    Unk_ee2dc0_Self_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_ee2dc0_Self, field_268, 0x268);
struct Unk_ee2dc0_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee2dc0_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee2dc0_Self_268, field_48, 0x48);
void Unk_609f30(void*);

// 0x7100ee2d60
void Unk_ee2d60(void* a0) {
    Unk_ee2d60_Self* self = static_cast<Unk_ee2d60_Self*>(a0);
    new (self) Unk_23f7f60;
    Unk_ee2d60_Self_268* p0 = self->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee2d60_Self_268_48*>(&p0->field_48)->vf3();
        self->field_268 = nullptr;
    }
    Unk_609f30(self);
}

// 0x7100ee2dc0
void Unk_ee2dc0(void* a0) {
    Unk_ee2dc0_Self* self = static_cast<Unk_ee2dc0_Self*>(a0);
    new (self) Unk_23f7f60;
    Unk_ee2dc0_Self_268* p0 = self->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee2dc0_Self_268_48*>(&p0->field_48)->vf3();
        self->field_268 = nullptr;
    }
    Unk_609f30(self);
}
