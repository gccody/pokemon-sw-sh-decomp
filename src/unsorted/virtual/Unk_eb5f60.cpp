// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

class Unk_23f5fa8 {
public:
    virtual ~Unk_23f5fa8();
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
    u8 _8[0x5d8];
    u8 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_23f5fa8, field_5e0, 0x5e0);

// 0x7100eb5f60
void Unk_23f5fa8::vf10() {
    field_5e0 = 1;
}

struct Unk_eb8930_Params;
struct Unk_eb8ec0_Params;

class Unk_23bca18 {
public:
    virtual ~Unk_23bca18();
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
    virtual void vf17(const Unk_eb8930_Params&, const Unk_eb8ec0_Params&);
    virtual u32 vf18();
};

// 0x7100eb8190
u32 Unk_23bca18::vf18() {
    return 0x2b;
}

struct Unk_23f65d0_6a8 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_23f65d0_6a8, field_58, 0x58);

class Unk_23f65d0 {
public:
    virtual ~Unk_23f65d0();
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
    virtual bool vf17();
    u8 _8[0x6a0];
    Unk_23f65d0_6a8* field_6a8;
};
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_6a8, 0x6a8);

// 0x7100ebca00
bool Unk_23f65d0::vf17() {
    if (field_6a8 == nullptr) {
        return true;
    }
    return (field_6a8->field_58 & 1) == 0;
}

class Unk_23f6ee8 {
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
};

// 0x7100ec69c0
void Unk_23f6ee8::vf10() {}
