// Scope: common
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23d1448_Base : public Unk_239a418 {
public:
    ~Unk_23d1448_Base() override;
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

    u32 field_60;
    u64 field_68 = 0;
    u32 field_70 = 0;
    bool field_74 = false;
    u32 field_78 = 0;
    u64 field_80 = 0;
};
class Unk_23d1448_Parent : public Unk_23d1448_Base {
public:
    ~Unk_23d1448_Parent() override;
    void vf6() override;

    u64 field_88 = 0;
    bool field_90 = true;
    u8 _94[4];
    u32 field_98[13] = {};
    u8 _cc[4];
};
class Unk_23d1448 : public Unk_23d1448_Parent {
public:
    Unk_23d1448() { field_60 = 11; }
    ~Unk_23d1448() override;
    void vf6() override;

    u32 field_d0 = 0;
    bool field_d4 = false;
    u64 field_d8 = 0;
    u64 field_e0 = 0;
};
PKMN_SIZE_ASSERT(Unk_23d1448, 0xe8);

// 0x7100b6eb20
template Unk_23d1448* Unk_New::Create<Unk_23d1448>(Unk_239a418_Allocator*);
