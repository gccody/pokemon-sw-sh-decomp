// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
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
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_245c118 : nn::pia::common::StepSequenceJob {
    ~Unk_245c118();
    Unk_245c118();
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u16 field_80;
    bool field_82;
    u8 _83[0x1];
    u16 field_84;
    u8 field_86;
    u8 _87[0x1];
    u64 field_88;
    u8 field_90;
    u8 field_91[0x22];
    u8 field_b3;
    u8 _b4[0x4];
    u64 field_b8;
    u16 field_c0;
    bool field_c2;
    u8 _c3[0x1];
    bool field_c4;
    u8 field_c5[0x23];
    u64 field_e8;
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245c118, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245c118, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245c118, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_245c118, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_245c118, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_245c118, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_245c118, field_82, 0x82);
PKMN_OFFSET_ASSERT(Unk_245c118, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_245c118, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_245c118, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_245c118, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_245c118, field_91, 0x91);
PKMN_OFFSET_ASSERT(Unk_245c118, field_b3, 0xb3);
PKMN_OFFSET_ASSERT(Unk_245c118, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_245c118, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_245c118, field_c2, 0xc2);
PKMN_OFFSET_ASSERT(Unk_245c118, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_245c118, field_c5, 0xc5);
PKMN_OFFSET_ASSERT(Unk_245c118, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_245c118, field_f0, 0xf0);
struct Unk_27fb2d8_Data_0 {
    u64 _0[0x17];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_b8, 0xb8);
extern "C" void* memset(void*, int, unsigned long);
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;

// 0x71016b57a0
Unk_245c118::Unk_245c118() : nn::pia::common::StepSequenceJob() {
    field_68 = 0;
    field_70 = 0;
    field_58 = 0;
    field_78 = 0;
    field_80 = 0;
    field_60 = 0x2710;
    void* p0 = field_91;
    field_82 = false;
    field_84 = 0;
    memset(p0, 0, 0x20);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(this) + 0xb1) = 0;
    field_b8 = 0;
    field_b3 = -3;
    void* p1 = field_f0;
    field_c0 = 0;
    field_c2 = false;
    field_90 = -3;
    field_86 = -3;
    field_88 = 0;
    u32 v0 = Unk_27fb2d8->field_b8;
    field_e8 = 0;
    field_c4 = v0 == 2;
    memset(p1, 0, 0x20);
    memset(field_c5, 0xfd, 0x20);
}
