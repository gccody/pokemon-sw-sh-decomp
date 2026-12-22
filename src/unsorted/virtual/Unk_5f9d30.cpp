// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>
#include "gflib3/Unk_239a4c0.h"

// Tail-called by lifted functions. Placeholders, like the forwarders' callees.
void Unk_60f060(u64);
void Unk_612ef0(u64);

class Unk_239b1a8 {
public:
    virtual ~Unk_239b1a8();
    virtual void vf2();
    virtual void vf3();
};

// 0x71005f9d30
void Unk_239b1a8::vf2() {}

class Unk_239b1d8 {
public:
    virtual void vf0();
    virtual void vf1();
};

// 0x71005f9d40
void Unk_239b1d8::vf0() {}

class Unk_239b598 {
public:
    virtual ~Unk_239b598();
    virtual void vf2();
    virtual void vf3();
};

// 0x71005fd510
void Unk_239b598::vf2() {}

class Unk_239b5c8 {
public:
    virtual void vf0();
    virtual void vf1();
};

// 0x71005fd590
void Unk_239b5c8::vf0() {}

class Unk_239b720 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

// 0x71005fe3a0
void Unk_239b720::vf1() {}

class Unk_239b758 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// 0x71005fe3b0
void Unk_239b758::vf0() {}

// 0x71005fe3c0
void Unk_239b758::vf1() {}

class Unk_239b788 {
public:
    virtual ~Unk_239b788();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u32 vf8();
    virtual u32 vf9();
    u8 _8[0x498];
    u32 field_4a0;
    u32 field_4a4;
};
PKMN_OFFSET_ASSERT(Unk_239b788, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_239b788, field_4a4, 0x4a4);

// 0x71005ff310
u32 Unk_239b788::vf8() {
    return field_4a0;
}

// 0x71005ff320
u32 Unk_239b788::vf9() {
    return field_4a4;
}

class Unk_239bf38 : public Unk_239a4c0 {
public:
    ~Unk_239bf38() override;
    u8 _54[0x1dc];
    u64 _230;
    u64 _238;
    u64 _240;
    u64 _248;
    u64 _250;
    u64 _258;
    u64 _260;
    u64 _268;
    Unk_239a418_Ref<Unk_239a418> field_270;
    Unk_239a418_Ref<Unk_239a418> field_278;
};
PKMN_OFFSET_ASSERT(Unk_239bf38, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239bf38, field_278, 0x278);

// 0x71006084a0: its key function
Unk_239bf38::~Unk_239bf38() {}

class Unk_239c100 {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
};

// 0x7100609a40
void Unk_239c100::vf17() {}

class Unk_239c7a8 {
public:
    virtual ~Unk_239c7a8();
    virtual void vf2();
};

// 0x7100612340, 0x7100612350
Unk_239c7a8::~Unk_239c7a8() {}

class Unk_239ca40 {
public:
    virtual ~Unk_239ca40();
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
    virtual void vf16(void*);
    u8 _8[0x348];
    u64 field_350;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_350, 0x350);

// 0x7100618c60
void Unk_239ca40::vf16(void*) {
    Unk_612ef0(field_350);
}

class Unk_239cc00 {
public:
    virtual ~Unk_239cc00();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
};

// 0x7100619a80
u32 Unk_239cc00::vf4() {
    return 1;
}

// An abstract class on Unk_239c7a8 (its slot 6 is pure); Unk_239cc00 shares
// its slots 2, 5 and 7 to 11. Its vf3 is its key function here, so its vtable
// and its D0 (a trap) are emitted here.
class Unk_239cc70 : public Unk_239c7a8 {
public:
    virtual u32 vf3();
    void vf2() override;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6() = 0;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
};

// 0x710061b1f0
u32 Unk_239cc70::vf3() {
    return 1;
}

class Unk_239cd48 {
public:
    virtual ~Unk_239cd48();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
};

// 0x710061d200
u32 Unk_239cd48::vf4() {
    return 5;
}

class Unk_239cde8 {
public:
    virtual ~Unk_239cde8();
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
    u8 _8[0x200];
    u64 field_208;
};
PKMN_OFFSET_ASSERT(Unk_239cde8, field_208, 0x208);

// 0x710061e170
void Unk_239cde8::vf15() {
    Unk_60f060(field_208);
}
