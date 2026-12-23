// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

struct Unk_23ff9f0_98 {
    u8 _0[0x648];
    u64 field_648;
};
PKMN_OFFSET_ASSERT(Unk_23ff9f0_98, field_648, 0x648);

class Unk_23ff9f0 {
public:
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
    u8 _8[0x90];
    Unk_23ff9f0_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_23ff9f0, field_98, 0x98);

// 0x7100f6de90
void Unk_23ff9f0::vf9() {
    field_98->field_648 = 0;
}

class Unk_23fff88 {
public:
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
};

// 0x7100f755c0
void Unk_23fff88::vf9() {}

// 0x7100f755d0
void Unk_23fff88::vf11() {}

class Unk_2400060 {
public:
    virtual void vf0();
};

// 0x7100f755e0
void Unk_2400060::vf0() {}
