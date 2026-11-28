// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

// Called by forwarders. Placeholders: their real signatures aren't known.
void Unk_11cb880(void* self);
void Unk_11cdcf0(void* self);
void Unk_11deb20(void* self);

// Tail-called by lifted functions. Placeholders, like the forwarders' callees.
void Unk_68d9b0(u64);
void Unk_112e3e0(void*, bool);

// Lifted through their own placeholder structs (cast_member).
struct Unk_11d2640 {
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
    u8 _8[0x79];
    u8 field_81;
    u8 field_82;
};
PKMN_OFFSET_ASSERT(Unk_11d2640, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_11d2640, field_82, 0x82);

class Unk_24202e0 {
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
    virtual void vf18();
};

// 0x71011cb690
void Unk_24202e0::vf11() {
    Unk_112e3e0(this, 0);
}

// 0x71011cb870
void Unk_24202e0::vf15() {
    Unk_11cb880(this);
}

class Unk_2420468 {
public:
    virtual ~Unk_2420468();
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
};

// 0x71011cc940
void Unk_2420468::vf11() {
    Unk_112e3e0(this, 0);
}

class Unk_2420800 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};

// 0x71011d1a90
void Unk_2420800::vf20() {}

// 0x71011d1aa0
void Unk_2420800::vf21() {}

// 0x71011d1ab0
void Unk_2420800::vf22() {}

// 0x71011d1900
void Unk_2420800::vf23() {}

class Unk_2420ad0 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};

// 0x71011d2640
void Unk_2420ad0::vf15() {
    Unk_11d2640* self = reinterpret_cast<Unk_11d2640*>(this);
    if (self->field_81 != 0) {
        self->vf19();
        return;
    }
    if (self->field_82 != 0) {
        self->vf22();
        return;
    }
}

// 0x71011d2840
void Unk_2420ad0::vf19() {}

// 0x71011d2850
void Unk_2420ad0::vf23() {}

// 0x71011d2860
void Unk_2420ad0::vf24() {}

class Unk_2420c40 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};

// 0x71011d2ca0
void Unk_2420c40::vf11() {
    Unk_11cdcf0(this);
}

class Unk_2420e40 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};

// 0x71011d5d10
void Unk_2420e40::vf24() {}

class Unk_2421120 {
public:
    virtual ~Unk_2421120();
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
};

// 0x71011d7c10
void Unk_2421120::vf11() {
    Unk_112e3e0(this, 0);
}

// 0x71011d7e40
void Unk_2421120::vf17() {}

class Unk_24213a0 {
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
    virtual void vf18();
    u8 _8[0x78];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_24213a0, field_80, 0x80);

// 0x71011da7e0
void Unk_24213a0::vf18() {
    if (field_80 != 0) {
        Unk_68d9b0(field_80);
    }
}

class Unk_2421620 {
public:
    virtual ~Unk_2421620();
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
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
};

// 0x71011deb10
void Unk_2421620::vf31() {
    Unk_11deb20(this);
}
