// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2493b18 {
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
    virtual void vf22();
    Unk_2493b18();
};
struct Unk_246b2d8_Base : Unk_2493b18 {
    void vf0();
    Unk_246b2d8_Base();
    void* field_8;
    void* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_246b2d8_Base, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_246b2d8_Base, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_246b2d8_Base, field_18, 0x18);
struct Unk_246b2d8 : Unk_246b2d8_Base {
    void vf0();
    Unk_246b2d8();
    void* field_20;
    void* field_28;
    void* field_30;
    void* field_38;
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_246b2d8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_246b2d8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_246b2d8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_246b2d8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_246b2d8, field_40, 0x40);
struct Unk_27fd848_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64, u64);
};
extern Unk_27fd848_Data_0* Unk_27fd848;
inline Unk_246b2d8_Base::Unk_246b2d8_Base() : Unk_2493b18() {
    field_10 = &field_8;
    field_18 = &field_18;
}

// 0x7101798550
Unk_246b2d8::Unk_246b2d8() : Unk_246b2d8_Base() {
    field_8 = &field_8;
    field_20 = &field_18;
    field_28 = &field_28;
    field_30 = &field_28;
    field_38 = &field_38;
    field_40 = &field_38;
}

// 0x71017ccbd0
void Unk_17ccbd0(u64 a0, u64 a1, u64 a2) {
    u64 v0 = a0 + a2 - 1 & -a2;
    Unk_27fd848->vf2(v0, a1);
}
