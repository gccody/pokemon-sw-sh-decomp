// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"

// Called by forwarders. Placeholders: their real signatures aren't known.

class Unk_23c7ed0 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual const Unk_239a418_Type* vf6();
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

// 0x7100a8bfa0
void Unk_23c7ed0::vf10() {}

class Unk_23c8000 {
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
    virtual u32 vf10();
    u8 _8[0xe0];
    u32 field_e8;
};

PKMN_OFFSET_ASSERT(Unk_23c8000, field_e8, 0xe8);

// 0x7100a91970
u32 Unk_23c8000::vf10() {
    return field_e8;
}

class Unk_23c80d0 {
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
    virtual u32 vf10();
    u8 _8[0xe0];
    u32 field_e8;
};

PKMN_OFFSET_ASSERT(Unk_23c80d0, field_e8, 0xe8);

// 0x7100a92580
u32 Unk_23c80d0::vf10() {
    return field_e8;
}

struct Unk_23f4660 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// 0x7100a7e740: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
class Unk_23c81e8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
    virtual ~Unk_23c81e8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual const Unk_239a418_Type* vf6();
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

// 0x7100a95a60
void Unk_23c81e8::vf8() {}

class Unk_23c8390 : public Unk_239a4c0 {
public:
    ~Unk_23c8390() override;
    u8 _54[0xc];
    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
};

PKMN_OFFSET_ASSERT(Unk_23c8390, field_60, 0x60);

PKMN_OFFSET_ASSERT(Unk_23c8390, field_68, 0x68);

// 0x7100aac1f0: its key function
Unk_23c8390::~Unk_23c8390() {}
