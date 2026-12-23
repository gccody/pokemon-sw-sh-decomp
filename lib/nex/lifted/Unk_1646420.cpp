// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
struct Unk_15c5880_arg {
    ~Unk_15c5880_arg() {}
};
struct nn_nex_StepSequenceJob_0 {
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
    u8 _8[0x98];
};
struct nn_nex_StepSequenceJob_a0 {
    virtual void vfa0_0();
    virtual void vfa0_1();
    virtual void vfa0_2();
    virtual void vfa0_3();
    virtual void vfa0_4();
    virtual void vfa0_5();
};
struct nn::nex::StepSequenceJob : nn_nex_StepSequenceJob_0, nn_nex_StepSequenceJob_a0 {
    void vf0();
    StepSequenceJob(u32, Unk_15c5880_arg);
};
struct Unk_24558a8 : nn::nex::StepSequenceJob {
    void vf0();
    Unk_24558a8();
    u32 field_a8;
    u8 _ac[0x4];
    u8 field_b0[0x8];
    bool field_b8;
    u8 _b9[0xf];
    void* field_c8;
    u64 field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    u64 field_e0;
    u8 _e8[0x8];
    u32 field_f0;
    bool field_f4;
    u8 _f5[0x3];
    u64 field_f8;
    u32 field_100;
    u8 _104[0x4];
    void* field_108;
    void* field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x18];
    u64 field_158;
    u32 field_160;
    u8 _164[0x4];
    u64 field_168;
    u64 field_170;
    u8 field_178[0x8];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    bool field_1a0;
    u8 _1a1[0x7];
    u8 field_1a8[0x8];
    bool field_1b0;
    u8 _1b1[0xf];
    void* field_1c0;
    u64 field_1c8;
    u64 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_24558a8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_1d0, 0x1d0);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
};
struct Unk_2453c58 {
    Unk_2453c58();
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244f928 {
    virtual ~Unk_244f928();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_244f928() {}
};
void Unk_15bc1e0(nn::nex::String*, const char*, u64);

// 0x7101646420
Unk_24558a8::Unk_24558a8() : nn::nex::StepSequenceJob(2, Unk_15c5880_arg()) {
    field_a8 = 0;
    void* p0 = field_b0;
    new (reinterpret_cast<u8*>(this) + 0xb0) Unk_23a2630;
    field_b8 = false;
    field_c8 = &field_b8;
    field_d0 = 0x10;
    Unk_15bc1e0(static_cast<nn::nex::String*>(p0), "", static_cast<u64>(-1));
    field_d8 = 0;
    field_e0 = 0;
    new (reinterpret_cast<u8*>(this) + 0xe8) Unk_244dc08;
    __atomic_store_n(&field_f0, 1, __ATOMIC_RELEASE);
    field_f4 = false;
    field_f8 = 0;
    field_118 = 0;
    field_100 = 0;
    field_120 = 0;
    new (reinterpret_cast<u8*>(this) + 0xe8) Unk_244f928;
    field_128 = 0;
    field_130 = 0;
    field_138 = 0;
    field_108 = &field_108;
    field_110 = &field_108;
    new (reinterpret_cast<Unk_15bbc10*>(field_140)) Unk_15bbc10(0x80010001);
    Unk_2453c58* p2 = reinterpret_cast<Unk_2453c58*>(field_178);
    field_158 = 0;
    field_160 = 0;
    field_168 = 0;
    field_170 = 0;
    new (p2) Unk_2453c58();
    void* p3 = field_1a8;
    field_180 = 0;
    field_188 = 0;
    field_190 = 0;
    field_198 = 0;
    field_1a0 = false;
    new (reinterpret_cast<u8*>(this) + 0x1a8) Unk_23a2630;
    field_1b0 = false;
    field_1c0 = &field_1b0;
    field_1c8 = 0x10;
    Unk_15bc1e0(static_cast<nn::nex::String*>(p3), "", static_cast<u64>(-1));
    field_1d0 = 0;
}
