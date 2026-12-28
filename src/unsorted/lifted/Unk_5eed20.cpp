// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5faec0_Block;
struct Unk_5eed20_Self_148;
struct Unk_5eed20_Self_158;
struct Unk_239ad28_0 {
    virtual ~Unk_239ad28_0() {}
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
    virtual void vf12() = 0;
    virtual void vf13();
    u8 _8[0x8];
    u64 _10;
    u8 _18[0x8];
    u64 _20;
    u8 _28[0x20];
};
struct Unk_239ad28_48 {
    virtual ~Unk_239ad28_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_239ad28_58 {
    virtual void vf58_0();
    virtual ~Unk_239ad28_58() {}
};
struct Unk_239ad28 : Unk_239ad28_0, Unk_239ad28_48, Unk_239ad28_58 {
    inline ~Unk_239ad28();
    u8 _60[0x8];
    u8 field_68[0x88];
    u64 _f0;
    u8 _f8[0x8];
    u64 _100;
    u64 _108;
    u8 _110[0x8];
    u64 _118;
    u8 _120[0x28];
    Unk_5eed20_Self_148* field_148;
    u8 field_150[0x8];
    Unk_5eed20_Self_158* field_158;
};
PKMN_OFFSET_ASSERT(Unk_239ad28, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239ad28, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239ad28, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239ad28, field_158, 0x158);
struct Unk_239ae00 : Unk_239ad28 {
    ~Unk_239ae00();
    virtual void vf12();
    static void operator delete(void*) {}
};
struct Unk_5eed20_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5eed20_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5eed20_Self_158 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5eed20_Self_158, field_48, 0x48);
struct Unk_5eed20_Self_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5eed20_Self_148, field_48, 0x48);
class Unk_5f46d0 {
public:
    ~Unk_5f46d0();
};
void Unk_5f7130(Unk_5faec0_Block*);
inline Unk_239ad28::~Unk_239ad28() {
    reinterpret_cast<Unk_5f46d0*>(static_cast<Unk_239ae00*>(this)->field_68)->~Unk_5f46d0();
    return;
}

// 0x71005eed20
Unk_239ae00::~Unk_239ae00() {
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(field_150));
    Unk_5eed20_Self_158* p0 = field_158;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5eed20_Self_158_48*>(&p0->field_48)->vf3();
        field_158 = nullptr;
    }
    Unk_5eed20_Self_148* p1 = field_148;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5eed20_Self_148_48*>(&p1->field_48)->vf3();
        field_148 = nullptr;
    }
}
