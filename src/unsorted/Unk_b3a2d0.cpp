// Scope: common
#include <types.h>

#include "gflib3/Unk_New.h"

extern const u64 Unk_1f230a0;
class Unk_23d1de8_Base : public Unk_239a418 {
public:
    ~Unk_23d1de8_Base() override;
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
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();

    u32 field_60;
    u64 field_68 = 0;
    u64 field_70 = 0;
    u32 field_78 = 0;
    u16 field_7c = 0;
    u32 field_80 = 0;
    u8 _84[4];
    u32 field_88[5] = {};
};
class Unk_23d1de8_Parent : public Unk_23d1de8_Base {
public:
    ~Unk_23d1de8_Parent() override;
    void vf6() override;

    u64 field_a0 = 0;
};
class Unk_23d1de8 : public Unk_23d1de8_Parent {
public:
    Unk_23d1de8() { field_60 = 18; }
    ~Unk_23d1de8() override;
    void vf6() override;

    u32 field_a8 = 0;
    u16 field_ac = 0;
    u32 field_b0 = 0;
    u16 field_b4 = 0;
    u64 field_b8 = 0;
    u32 field_c0 = static_cast<u32>(-1);
    u64 field_c8 = Unk_1f230a0;
    bool field_d0 = false;
    u32 field_d4 = 1;
    bool field_d8 = false;
    u8 _d9[3];
    u8 field_dc[0x4d] = {};
    u8 _129[7];
    u32 field_130[13] = {};
    u8 _164[0x3c];
    u32 field_1a0[17] = {};
};
PKMN_SIZE_ASSERT(Unk_23d1de8, 0x1e8);

// 0x7100b3a2d0
template Unk_23d1de8* Unk_New::Create<Unk_23d1de8>(Unk_239a418_Allocator*);
