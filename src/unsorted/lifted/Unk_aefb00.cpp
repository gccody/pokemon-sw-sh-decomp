// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14d9fe0;
struct Unk_aefb00_S0;
struct Unk_23c9470 {
    ~Unk_23c9470();
    u64 _0[0x109];
    Unk_aefb00_S0* field_848;
};
PKMN_OFFSET_ASSERT(Unk_23c9470, field_848, 0x848);
struct Unk_aefb00_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aefb00_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aefb00_S0, field_48, 0x48);
struct Unk_23c9ec8_0 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    u8 _8[0x40];
};
struct Unk_23c9ec8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c9ec8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c9ec8 : Unk_23c9ec8_0, Unk_23c9ec8_48, Unk_23c9ec8_50 {
    void vf0();
    Unk_23c9ec8() {}
};
void Unk_14d9fe0_call(const Unk_14d9fe0*);

// 0x7100aefb00
void Unk_aefb00(void* a0) {
    Unk_23c9470* self = reinterpret_cast<Unk_23c9470*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23c9ec8;
    Unk_aefb00_S0* p0 = self->field_848;
    if (p0 != nullptr) {
        Unk_14d9fe0_call(reinterpret_cast<const Unk_14d9fe0*>(p0));
        Unk_aefb00_S0* p1 = self->field_848;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_aefb00_S1*>(&p1->field_48)->vf3();
            self->field_848 = nullptr;
        }
    }
    self->~Unk_23c9470();
}
