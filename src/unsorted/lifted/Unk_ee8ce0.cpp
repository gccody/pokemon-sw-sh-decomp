// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239bd80_0 {
    virtual ~Unk_239bd80_0() {}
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
    u8 _8[0x40];
};
struct Unk_239bd80_48 {
    virtual ~Unk_239bd80_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_239bd80_50 {
    virtual void vf6();
    virtual ~Unk_239bd80_50() {}
};
struct Unk_239bd80 : Unk_239bd80_0, Unk_239bd80_48, Unk_239bd80_50 {
    ~Unk_239bd80();
    u8 _58[0xa0];
    u64 _f8;
    u64 _100;
    u64 _108;
    u64 _110;
    u64 _118;
    u64 _120;
    u8 _128[0x20];
};
struct Unk_ee8ce0_Self_150;
struct Unk_23f8360 : Unk_239bd80 {
    ~Unk_23f8360();
    static void operator delete(void*) {}
    void* field_148;
    Unk_ee8ce0_Self_150* field_150;
    u64 field_158;
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_23f8360, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23f8360, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23f8360, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23f8360, field_160, 0x160);
struct Unk_ee8ce0_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
void Unk_ee9920(void*);

// 0x7100ee8ce0
Unk_23f8360::~Unk_23f8360() {
    void* p0 = field_148;
    field_148 = nullptr;
    if (p0 != nullptr) {
        Unk_ee9920(p0);
        field_150->vf3(p0, field_158, field_160);
        void* p1 = field_148;
        field_148 = nullptr;
        if (p1 != nullptr) {
            Unk_ee9920(p1);
            field_150->vf3(p1, field_158, field_160);
        }
        return;
    }
    field_148 = nullptr;
}
