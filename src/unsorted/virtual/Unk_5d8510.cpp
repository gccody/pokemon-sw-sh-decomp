// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

// Called by forwarders. Placeholders: their real signatures aren't known.
void Unk_5d8db0(void* self);

class Unk_2399a38 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// 0x71005d8510
void Unk_2399a38::vf2() {}

class Unk_2399a68 {
public:
    virtual void vf0();
    virtual void vf1();
};

// 0x71005d8590
void Unk_2399a68::vf0() {}

class Unk_2399a88 {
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
};

// 0x71005d8a50
void Unk_2399a88::vf5() {
    Unk_5d8db0(this);
}

class Unk_2399b18 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

// 0x71005d8c00
void Unk_2399b18::vf0() {
    Unk_5d8db0(this);
}

class Unk_2399c70 {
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

// 0x71005db440
void Unk_2399c70::vf10() {}

// 0x71005db460
void Unk_2399c70::vf11() {}
