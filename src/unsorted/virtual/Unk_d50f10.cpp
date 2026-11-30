// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

// Globals other TUs define, named after their addresses.
extern u32 Unk_27dcbd8;
extern u32 Unk_27dcbdc;

class Unk_23ead78 {
public:
    virtual ~Unk_23ead78();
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
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual bool vf43();
    virtual void vf44();
    virtual void vf45();
    virtual bool vf46();
};

// 0x7100d50f10
void Unk_23ead78::vf40() {
    Unk_27dcbd8 = Unk_27dcbd8 + 1;
}

// 0x7100d50f30
void Unk_23ead78::vf41() {
    if (Unk_27dcbd8 != 0) {
        Unk_27dcbd8 = Unk_27dcbd8 - 1;
    }
}

// 0x7100d50f50
void Unk_23ead78::vf42() {
    Unk_27dcbd8 = 0;
}

// 0x7100d50f60
bool Unk_23ead78::vf43() {
    return Unk_27dcbd8 > 9;
}

// 0x7100d50f80
void Unk_23ead78::vf44() {
    Unk_27dcbdc = Unk_27dcbdc + 1;
}

// 0x7100d50fa0
void Unk_23ead78::vf45() {
    Unk_27dcbdc = 0;
}

// 0x7100d50fb0
bool Unk_23ead78::vf46() {
    return Unk_27dcbdc > 9;
}
