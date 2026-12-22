// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_12dcb60_S0;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d0];
    Unk_12dcb60_S0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
struct Unk_12dcb60_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12dcb60_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12dcb60_S0, field_48, 0x48);
struct Unk_242d978_0 {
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
    u8 _8[0x40];
};
struct Unk_242d978_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_242d978_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_242d978 : Unk_242d978_0, Unk_242d978_48, Unk_242d978_50 {
    void vf0();
    Unk_242d978() {}
};

// 0x71012dcb60
void Unk_12dcb60(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_242d978;
    Unk_12dcb60_S0* p0 = self->field_5d0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12dcb60_S1*>(&p0->field_48)->vf3();
        self->field_5d0 = nullptr;
    }
    self->~Unk_23f4660();
}
