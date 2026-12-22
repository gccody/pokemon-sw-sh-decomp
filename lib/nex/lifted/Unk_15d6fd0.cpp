// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15b9280;
struct Unk_15bacc0;
struct Unk_15bacd0;
struct Unk_1618410;
namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct CriticalSection; } }
namespace nn { namespace nex { struct InetAddress; } }
namespace nn { namespace nex { struct Message; } }
namespace nn { namespace nex { struct ObjectThreadRoot; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
void Unk_15b6e10(void*);
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
struct Unk_15d6fd0_Self_110;
struct Unk_15d6fd0_Self_118;
struct Unk_24508c0_0 {
    virtual ~Unk_24508c0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
struct Unk_24508c0 : Unk_24508c0_0 {
    ~Unk_24508c0();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x8];
    u8 field_10[0x48];
    u8 field_58[0xb8];
    Unk_15d6fd0_Self_110* field_110;
    Unk_15d6fd0_Self_118* field_118;
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_24508c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24508c0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24508c0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_24508c0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_24508c0, field_120, 0x120);
struct Unk_15d6fd0_Self_110_8 {
    Unk_15d6fd0_Self_110* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15d6fd0_Self_110_8, field_0, 0x0);
struct nn::nex::InetAddress {
    ~InetAddress();
};
struct Unk_15d6fd0_Self_118 {
    Unk_15d6fd0_Self_110* field_0;
    Unk_15d6fd0_Self_118* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15d6fd0_Self_118, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15d6fd0_Self_118, field_8, 0x8);
struct Unk_15d6fd0_Self_110 {
    u64 _0[0x1];
    Unk_15d6fd0_Self_110_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15d6fd0_Self_110, field_8, 0x8);
struct Unk_2451150 {
    virtual void vf0();
    virtual void vf1();
    Unk_2451150() {}
};
struct Unk_15bbc10 {
    Unk_15bbc10(const Unk_15bbc10&);
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
};
struct Unk_15db100_Self_100;
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    ~StepSequenceJob();
    u64 _0[0x1e];
    u32 field_f0;
    u8 _f4[0xc];
    Unk_15db100_Self_100* field_100;
    u64 field_108;
    u8 _110[0x98];
    u8 field_1a8[0x88];
    u64 field_230;
    u8 _238[0x30];
    u64 field_268;
    u8 _270[0x8];
    u8 field_278;
    u8 _279[0x9f];
    u64 field_318;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_100, 0x100);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_108, 0x108);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_230, 0x230);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_268, 0x268);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_278, 0x278);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_318, 0x318);
struct Unk_15da3f0_Local30 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15da3f0_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15da3f0_Local30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15da3f0_Local30, field_18, 0x18);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
struct Unk_15dace0_Local40 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15dace0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15dace0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15dace0_Local40, field_18, 0x18);
struct Unk_15db100_Local40 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15db100_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15db100_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15db100_Local40, field_18, 0x18);
struct Unk_15db100_Self_100_10 {
    virtual void vf0();
};
struct Unk_15db100_Self_100 {
    Unk_15db100_Self_100* field_0;
    Unk_15db100_Self_100** field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15db100_Self_100, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15db100_Self_100, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15db100_Self_100, field_10, 0x10);
struct Unk_15db4e0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15db4e0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15db4e0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15db4e0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15db4e0_Local40, field_18, 0x18);
struct Unk_27f3aa8_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64);
};
struct Unk_15dd970_Self_c0;
struct Unk_15dd970_Self_118;
struct Unk_2450c68 {
    virtual ~Unk_2450c68();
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
    Unk_2450c68() {}
    u8 _8[0xb8];
    Unk_15dd970_Self_c0* field_c0;
    u8 field_c8[0x50];
    Unk_15dd970_Self_118* field_118;
};
PKMN_OFFSET_ASSERT(Unk_2450c68, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2450c68, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2450c68, field_118, 0x118);
struct Unk_15dd970_Self_c0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_27f38c0_Data {
    u64 _0[0x2];
    void* field_10;
    bool field_18;
};
PKMN_OFFSET_ASSERT(Unk_27f38c0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27f38c0_Data, field_18, 0x18);
struct Unk_15dd970_Self_118 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::CriticalSection {
    ~CriticalSection();
};
struct Unk_15de2d0_Self_58;
struct nn::nex::Message {
    ~Message();
    u64 _0[0xb];
    Unk_15de2d0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(nn::nex::Message, field_58, 0x58);
struct Unk_15de2d0_Self_58_8 {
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
    virtual void vf16(void*);
};
struct Unk_15de2d0_Self_58 {
    u64 _0[0x1];
    Unk_15de2d0_Self_58_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15de2d0_Self_58, field_8, 0x8);
struct nn::nex::ByteStream {
    ~ByteStream();
};
struct Unk_2450ce0 {
    virtual void vf0();
    virtual void vf1();
    Unk_2450ce0() {}
};
struct Unk_15dfd50_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    void* field_10;
    u8 _18[0x58];
    u8 field_70;
    bool field_71;
    u8 _72[0xe];
    u32 field_80;
    u8 _84[0x4];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_15dfd50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15dfd50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15dfd50_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15dfd50_Self, field_71, 0x71);
PKMN_OFFSET_ASSERT(Unk_15dfd50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_15dfd50_Self, field_88, 0x88);
struct Unk_15dfd50_Local28 {
    Unk_15dfd50_Local28() {}
    Unk_15dfd50_Local28(const Unk_15dfd50_Local28&);
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_15dfd50_Local28, field_0, 0x0);
struct Unk_15dfd50_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_15dfd50_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15dfd50_Arg1, field_68, 0x68);
struct Unk_15dfd50_Arg2 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_15dfd50_Arg2, field_0, 0x0);
struct Unk_15e53f0_Self_140;
struct Unk_15e53f0_Self_148;
struct Unk_15e53f0_Self_160;
struct Unk_2450e10 {
    virtual ~Unk_2450e10();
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
    Unk_2450e10() {}
    u8 _8[0xa0];
    u8 field_a8[0x98];
    Unk_15e53f0_Self_140* field_140;
    Unk_15e53f0_Self_148* field_148;
    u64 field_150;
    u8 _158[0x8];
    Unk_15e53f0_Self_160* field_160;
    u8 _168[0x8];
    u8 field_170[0x8];
    void* field_178;
    u8 _180[0x8];
    u8 field_188[0x8];
    void* field_190;
    u8 _198[0x8];
    u8 field_1a0[0x8];
    void* field_1a8;
    u8 _1b0[0x8];
    u64 field_1b8;
    u8 _1c0[0x1];
    bool field_1c1;
};
PKMN_OFFSET_ASSERT(Unk_2450e10, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_1c1, 0x1c1);
struct Unk_15e53f0_Self_160 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15e53f0_Self_140_8 {
    Unk_15e53f0_Self_140* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15e53f0_Self_140_8, field_0, 0x0);
struct Unk_15e53f0_Self_148_10 {
    virtual void vf0();
};
struct Unk_244f928 {
    ~Unk_244f928();
};
struct Unk_15e53f0_Self_148 {
    Unk_15e53f0_Self_140* field_0;
    Unk_15e53f0_Self_148* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e53f0_Self_148, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15e53f0_Self_148, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15e53f0_Self_148, field_10, 0x10);
struct Unk_15e53f0_Self_140 {
    u64 _0[0x1];
    Unk_15e53f0_Self_140_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15e53f0_Self_140, field_8, 0x8);
struct Unk_24510b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_24510b0() {}
};
struct Unk_15e6170_Self_10;
struct Unk_15e6170_Self_28;
struct Unk_15e6170_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    Unk_15e6170_Self_10* field_10;
    u8 field_18;
    u8 _19[0xf];
    Unk_15e6170_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_15e6170_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15e6170_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15e6170_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15e6170_Self, field_28, 0x28);
struct Unk_15e6170_Self_28 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15e6170_Self_10 {
    u64 _0[0x1e];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15e6170_Self_10, field_f0, 0xf0);
struct Unk_2450b98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2450b98() {}
};
void Unk_15b9390(u64);
void Unk_15cac40(void*);
void Unk_15db1b0(void*);
bool Unk_15da940(void*);
void Unk_15dad40(void*);
void Unk_15da450(void*);
Unk_15db4e0_Local40 Unk_15bead0(u32);
void Unk_15dc500(void*);
void Unk_15dc8d0(void*);
extern Unk_27f3aa8_Data_0* Unk_27f3aa8;
void Unk_15ba7a0(nn::nex::ObjectThreadRoot*, s32);
u32* Unk_6a5230(void*);
void Unk_15d7e70();
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f38c0_Data Unk_27f38c0;
void Unk_15bacc0_set(Unk_15bacc0*, u32);
void* Unk_15b9280_get(const Unk_15b9280*);
void* Unk_15b8ec0();
void Unk_15e9b40(void*);
u32 Unk_1618110(void*);
void Unk_1618410_call(Unk_1618410*, u16);
Unk_15dfd50_Local28 Unk_15b8d60();
void Unk_15bacd0_set(Unk_15bacd0*, u32);
void Unk_1611190(u64, void*);
void Unk_1610dd0(u64, void*);
void Unk_15ece10(void*, u8, u8);
void Unk_15b6e10(void*);

// 0x71015d6fd0
Unk_24508c0::~Unk_24508c0() {
    new (reinterpret_cast<u8*>(this) + 0x108) Unk_2451150;
    if (field_120 != 0) {
        Unk_15d6fd0_Self_110* p0 = field_110;
        Unk_15d6fd0_Self_118* p1 = field_118;
        Unk_15d6fd0_Self_110_8* p2 = p0->field_8;
        Unk_15d6fd0_Self_110* p3 = p1->field_0;
        p3->field_8 = p2;
        p0->field_8->field_0 = p3;
        field_120 = 0;
        Unk_15d6fd0_Self_118* p4 = p1;
        while (p4 != reinterpret_cast<Unk_15d6fd0_Self_118*>(&field_110)) {
            Unk_15d6fd0_Self_118* p5 = p4->field_8;
            Unk_15b9390(reinterpret_cast<u64>(p4));
            p4 = p5;
        }
    }
    reinterpret_cast<nn::nex::InetAddress*>(field_58)->~InetAddress();
    Unk_15cac40(field_10);
}

// 0x71015d9130
Unk_15bbc10 Unk_15d9130(u32 a0, void* a1) {
    Unk_15bbc10 result;
    switch (a0) {
    case 8:
        new (&result) Unk_15bbc10(0x8068000b);
        return result;
    case 9:
        *reinterpret_cast<Unk_Block<0x18>*>(&result) = *static_cast<Unk_Block<0x18>*>(a1);
        return result;
    default:
        *reinterpret_cast<Unk_Block<0x18>*>(&result) = *static_cast<Unk_Block<0x18>*>(a1);
        return result;
    case 0xa:
        new (&result) Unk_15bbc10(0x80680011);
        return result;
    case 0xb:
        new (&result) Unk_15bbc10(0x80680013);
        return result;
    case 0xc:
        new (&result) Unk_15bbc10(0x80680014);
        return result;
    case 0xd:
        new (&result) Unk_15bbc10(0x800300e2);
        return result;
    case 0xe:
        new (&result) Unk_15bbc10(0x8003006c);
        return result;
    }
}

// 0x71015da3f0
void Unk_15da3f0(void* a0) {
    u64 v0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_268;
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_278 = 1;
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_318 = v0;
    Unk_15da3f0_Local30 l0;
    new (&l0) Unk_244dbc8;
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15db1b0));
    l0.field_10 = 0;
    l0.field_18 = "";
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
}

// 0x71015dace0
void Unk_15dace0(void* a0) {
    if (!Unk_15da940(a0)) {
        return;
    }
    Unk_15dace0_Local40 l0;
    new (&l0) Unk_244dbc8;
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15dad40));
    l0.field_10 = 0;
    l0.field_18 = "";
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
}

// 0x71015db100
void Unk_15db100(void* a0) {
    if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_108 != 0) {
        static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(reinterpret_cast<Unk_15db100_Self_100_10*>(&static_cast<nn::nex::StepSequenceJob*>(a0)->field_100->field_10)));
        Unk_15db100_Self_100* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_100;
        Unk_15db100_Self_100* p1 = p0->field_0;
        p1->field_8 = p0->field_8;
        *p0->field_8 = p1;
        --static_cast<nn::nex::StepSequenceJob*>(a0)->field_108;
        reinterpret_cast<Unk_15db100_Self_100_10*>(&p0->field_10)->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p0));
        return;
    }
    Unk_15db100_Local40 l0;
    new (&l0) Unk_244dbc8;
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15da450));
    l0.field_10 = 0;
    l0.field_18 = "";
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
}

// 0x71015db4e0
void Unk_15db4e0(void* a0) {
    void* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_1a8;
    Unk_15db4e0_Local40 l0 = Unk_15bead0(static_cast<nn::nex::StepSequenceJob*>(a0)->field_f0);
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_230 = l0.field_0;
    Unk_15dc500(a0);
    Unk_27f3aa8->vf3(p0, static_cast<nn::nex::StepSequenceJob*>(a0)->field_318 + 0x10);
    new (&l0) Unk_244dbc8;
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15dc8d0));
    l0.field_10 = 0;
    l0.field_18 = "";
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
}

// 0x71015dd970
Unk_2450c68::~Unk_2450c68() {
    new (this) Unk_2450c68;
    Unk_15dd970_Self_c0* p0 = field_c0;
    if (p0 != nullptr) {
        Unk_15ba7a0(reinterpret_cast<nn::nex::ObjectThreadRoot*>(p0), -1);
        Unk_15dd970_Self_c0* p1 = field_c0;
        if (p1 != nullptr) {
            p1->vf1();
        }
        u32 v1;
        if (Unk_27f3838 != 0) {
            u32 v0 = *Unk_6a5230(Unk_27f3830);
            v1 = v0;
        } else {
            v1 = 0;
        }
        if (v1 != 0) {
            static_cast<u8*>(Unk_27f38c0.field_10)[v1] = 0;
        } else {
            Unk_27f38c0.field_18 = false;
        }
    }
    Unk_15dd970_Self_118* p2 = field_118;
    if (p2 != nullptr) {
        p2->vf1();
    }
    Unk_15d7e70();
    reinterpret_cast<nn::nex::CriticalSection*>(field_c8)->~CriticalSection();
    reinterpret_cast<nn::nex::StepSequenceJob*>(this)->~StepSequenceJob();
}

// 0x71015de2d0
nn::nex::Message::~Message() {
    new (this) Unk_2450ce0;
    Unk_15de2d0_Self_58* p0 = field_58;
    if (p0 != nullptr) {
        p0->field_8->vf16(p0);
    }
    reinterpret_cast<nn::nex::ByteStream*>(this)->~ByteStream();
}

// 0x71015dfd50
bool Unk_15dfd50(void* a0, void* a1, void* a2) {
    Unk_15dfd50_Self* self = static_cast<Unk_15dfd50_Self*>(a0);
    Unk_15dfd50_Arg1* p1_ = static_cast<Unk_15dfd50_Arg1*>(a1);
    Unk_15dfd50_Arg2* p2_ = static_cast<Unk_15dfd50_Arg2*>(a2);
    Unk_15bacc0_set(static_cast<Unk_15bacc0*>(Unk_15b9280_get(static_cast<const Unk_15b9280*>(Unk_15b8ec0()))), 2);
    if (p1_->field_68 == 0) {
        Unk_15e9b40(p1_);
    }
    u32 r0 = Unk_1618110(p1_->field_8);
    if (self->field_70 == 0) {
        Unk_15e9b40(self->field_8);
    }
    Unk_1618410_call(static_cast<Unk_1618410*>(self->field_10), static_cast<u16>(r0));
    self->field_71 = false;
    if (*reinterpret_cast<u64*>(p2_) != 0) {
        Unk_15dfd50_Local28 l0 = Unk_15b8d60();
        self->field_80 = l0.field_0 - p2_->field_0;
    }
    Unk_15bacd0_set(static_cast<Unk_15bacd0*>(Unk_15b9280_get(static_cast<const Unk_15b9280*>(Unk_15b8ec0()))), 2);
    Unk_15dfd50_Local28 l1 = Unk_15b8d60();
    self->field_88 = *reinterpret_cast<u64*>(&l1);
    return true;
}

// 0x71015e53f0
Unk_2450e10::~Unk_2450e10() {
    new (this) Unk_2450e10;
    new (reinterpret_cast<u8*>(this) + 0x158) Unk_24510b0;
    u64 v0 = field_1b8;
    if (v0 != 0) {
        Unk_15b9390(v0 - 4);
        field_1b8 = 0;
        field_1c1 = false;
    }
    Unk_15e53f0_Self_160* p0 = field_160;
    if (p0 != nullptr) {
        p0->vf1();
    }
    Unk_1611190(reinterpret_cast<u64>(field_1a0), field_1a8);
    Unk_1611190(reinterpret_cast<u64>(field_188), field_190);
    Unk_1610dd0(reinterpret_cast<u64>(field_170), field_178);
    if (field_150 != 0) {
        Unk_15e53f0_Self_140* p1 = field_140;
        Unk_15e53f0_Self_148* p2 = field_148;
        Unk_15e53f0_Self_140_8* p3 = p1->field_8;
        Unk_15e53f0_Self_140* p4 = p2->field_0;
        p4->field_8 = p3;
        p1->field_8->field_0 = p4;
        field_150 = 0;
        Unk_15e53f0_Self_148* p5 = p2;
        while (p5 != reinterpret_cast<Unk_15e53f0_Self_148*>(&field_140)) {
            Unk_15e53f0_Self_148* p6 = p5->field_8;
            reinterpret_cast<Unk_15e53f0_Self_148_10*>(&p5->field_10)->vf0();
            Unk_15b9390(reinterpret_cast<u64>(p5));
            p5 = p6;
        }
    }
    reinterpret_cast<Unk_244f928*>(field_a8)->~Unk_244f928();
    reinterpret_cast<nn::nex::StepSequenceJob*>(this)->~StepSequenceJob();
}

// 0x71015e6170
void Unk_15e6170(void* a0) {
    Unk_15e6170_Self* self = static_cast<Unk_15e6170_Self*>(a0);
    new (self) Unk_2450b98;
    Unk_15e6170_Self_10* p0 = self->field_10;
    u32 v0 = self->field_8;
    u8 v1 = self->field_18;
    Unk_15ece10(p0->field_f0, static_cast<u8>(v0), v1);
    Unk_15e6170_Self_28* p1 = self->field_28;
    if (p1 != nullptr) {
        p1->vf1();
        self->field_28 = nullptr;
    }
    Unk_15b6e10(self);
}
