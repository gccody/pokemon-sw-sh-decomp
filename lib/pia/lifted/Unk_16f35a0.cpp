// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16c6860;
struct Unk_16ef5f0;
struct Unk_16ef860;
struct Unk_1713c40;
struct Unk_1713df0;
struct Unk_172be90;
struct Unk_27fc0a8_type;
namespace nn { namespace pia { namespace session { struct CreateSessionJob; } } }
namespace nn { namespace pia { namespace session { struct DestroySessionJob; } } }
namespace nn { namespace pia { namespace session { struct LeaveSessionJob; } } }
namespace nn { namespace pia { namespace session { struct RandomMatchmakeJob; } } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_245f3e8 {
    virtual ~Unk_245f3e8();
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
    Unk_245f3e8();
    void CompleteProcess();
    void MeshCleanup();
    u8 _8[0x138];
};
struct Unk_245dbf8 : Unk_245f3e8 {
    ~Unk_245dbf8();
    Unk_245dbf8();
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u8 _158[0x18];
    u64 field_170;
};
PKMN_OFFSET_ASSERT(Unk_245dbf8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_245dbf8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_245dbf8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_245dbf8, field_170, 0x170);
struct Unk_16f5350_S0 {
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
    virtual void* vf36();
};
struct Unk_16f5350_S1 {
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual u64 vf30();
};
struct Unk_16f5350_Self {
    u64 _0[0x6];
    Unk_Member<Unk_245f3e8, void ()> field_30;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_16f5350_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f5350_Self, field_40, 0x40);
struct Unk_27fc0a8_Data_0_8;
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    Unk_27fc0a8_Data_0_8* field_8;
    u8 _10[0x152];
    u8 field_162;
    u8 _163[0x5];
    u8 field_168[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_168, 0x168);
struct Unk_16f5990_Self {
    u64 _0[0x6];
    Unk_Member<Unk_245f3e8, void ()> field_30;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_16f5990_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f5990_Self, field_40, 0x40);
struct Unk_27fc0a8_Data_0_8 {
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
    virtual bool vf12(u32, u64);
};
struct Unk_1705d60_Self {
    u64 _0[0x6];
    struct {
        Unk_Member<nn::pia::session::LeaveSessionJob, void ()> field_30;
        const char* field_40;
    };
};
PKMN_OFFSET_ASSERT(Unk_1705d60_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1705d60_Self, field_40, 0x40);
struct Unk_1705d60_Arg1 {
    u64 _0[0x1];
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_1705d60_Arg1, field_8, 0x8);
struct nn::pia::session::LeaveSessionJob {
    void LeaveBufferMatchmakeSession();
};
struct Unk_1707340_Self {
    u64 _0[0x6];
    Unk_Member<nn::pia::session::CreateSessionJob, void ()> field_30;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_1707340_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1707340_Self, field_40, 0x40);
struct nn::pia::session::CreateSessionJob {
    void CompleteProcess();
};
struct Unk_1707360_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x48];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1707360_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1707360_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1707360_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1707360_Self, field_90, 0x90);
struct Unk_17076a0_Self {
    u64 _0[0x6];
    Unk_Member<nn::pia::session::DestroySessionJob, void ()> field_30;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_17076a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17076a0_Self, field_40, 0x40);
struct nn::pia::session::DestroySessionJob {
    void MeshCleanup();
};
struct Unk_170a6c0_Self {
    u64 _0[0x6];
    Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()> field_30;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_170a6c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170a6c0_Self, field_40, 0x40);
struct nn::pia::session::RandomMatchmakeJob {
    void CompleteProcess();
};
struct Unk_170a6e0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x24];
    u8 field_6c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_170a6e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170a6e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170a6e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170a6e0_Self, field_6c, 0x6c);
struct Unk_170a720_S0 {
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
    virtual void* vf36();
};
struct Unk_170a720_S1 {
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual u64 vf30();
};
struct Unk_170a720_Self {
    u64 _0[0x6];
    Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()> field_30;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_170a720_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170a720_Self, field_40, 0x40);
struct Unk_1713a40_Self {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
    u16 field_14;
    bool field_16;
    u8 _17[0x1];
    u8 field_18[0x18];
    u8 field_30[0x200];
    u32 field_230;
    u16 field_234;
    u8 _236[0x2];
    u32 field_238;
    bool field_23c;
    u8 _23d[0x3];
    u64 field_240;
    u64 field_248;
    bool field_250;
    u8 _251[0xf];
    u16 field_260;
    u8 _262[0x4];
    u16 field_266;
    u32 field_268;
};
PKMN_OFFSET_ASSERT(Unk_1713a40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1713a40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1713a40_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1713a40_Self, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_1713a40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1713a40_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1713a40_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_1713a40_Self, field_234, 0x234);
PKMN_OFFSET_ASSERT(Unk_1713a40_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_1713a40_Self, field_23c, 0x23c);
PKMN_OFFSET_ASSERT(Unk_1713a40_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_1713a40_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_1713a40_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_1713a40_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_1713a40_Self, field_266, 0x266);
PKMN_OFFSET_ASSERT(Unk_1713a40_Self, field_268, 0x268);
struct Unk_1713ac0_Self {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u16 field_12;
    u16 field_14;
    u8 field_16;
    u8 _17[0x1];
    u8 field_18[0x18];
    u8 field_30[0x200];
    u32 field_230;
    u8 field_234;
    u8 field_235;
    u8 _236[0x2];
    u32 field_238;
    u8 field_23c;
    u8 _23d[0x3];
    u64 field_240;
    u64 field_248;
    u8 field_250;
    u8 _251[0xf];
    u16 field_260;
    u8 field_262;
    u8 field_263;
    u8 field_264;
    u8 field_265;
    u8 field_266;
    u8 field_267;
    u32 field_268;
};
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_234, 0x234);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_235, 0x235);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_23c, 0x23c);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_262, 0x262);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_263, 0x263);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_264, 0x264);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_265, 0x265);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_266, 0x266);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_267, 0x267);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Self, field_268, 0x268);
struct Unk_1713ac0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u16 field_12;
    u16 field_14;
    u8 field_16;
    u8 _17[0x1];
    u8 field_18[0x18];
    u8 field_30[0x200];
    u32 field_230;
    u8 field_234;
    u8 field_235;
    u8 _236[0x2];
    u32 field_238;
    u8 field_23c;
    u8 _23d[0x3];
    u64 field_240;
    u64 field_248;
    u8 field_250;
    u8 _251[0xf];
    u16 field_260;
    u8 field_262;
    u8 field_263;
    u8 field_264;
    u8 field_265;
    u8 field_266;
    u8 field_267;
    u32 field_268;
};
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_234, 0x234);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_235, 0x235);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_23c, 0x23c);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_262, 0x262);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_263, 0x263);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_264, 0x264);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_265, 0x265);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_266, 0x266);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_267, 0x267);
PKMN_OFFSET_ASSERT(Unk_1713ac0_Arg1, field_268, 0x268);
void Unk_1713df0_set(Unk_1713df0*, u64);
void Unk_1713c40_set(Unk_1713c40*, u16);
u32 Unk_172be90_call(const Unk_172be90*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
u32 Unk_16ef860_get(const Unk_16ef860*);
u32 Unk_16ef830(void*, u32);
u64 Unk_16c6860_call(const Unk_16c6860*);
void Unk_16ef5f0_call(const Unk_16ef5f0*, u32);
void Unk_172e120(Unk_27fc0a8_type*, u32);
extern void* Unk_27fb310;
void Unk_17069f0(void*);
void Unk_1709680(void*);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71016f35a0
Unk_245dbf8::Unk_245dbf8() : Unk_245f3e8() {
    field_148 = 0;
    field_140 = 0;
    field_150 = 0;
    field_170 = 0;
}

// 0x71016f5350
void Unk_16f5350(void* a0) {
    Unk_16f5350_Self* self = static_cast<Unk_16f5350_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    void* r0 = reinterpret_cast<Unk_16f5350_S0*>(reinterpret_cast<u64*>(p0->field_168)[p0->field_162])->vf36();
    Unk_1713df0_set(static_cast<Unk_1713df0*>(r0), reinterpret_cast<Unk_16f5350_S1*>(reinterpret_cast<u64*>(p0->field_168)[p0->field_162])->vf30());
    Unk_1713c40_set(static_cast<Unk_1713c40*>(r0), static_cast<u16>(Unk_172be90_call(reinterpret_cast<const Unk_172be90*>(p0))));
    self->field_30 = &Unk_245f3e8::CompleteProcess;
    self->field_40 = "JoinSessionJob::CompleteProcess";
}

// 0x71016f5990
u64 Unk_16f5990(void* a0) {
    Unk_16f5990_Self* self = static_cast<Unk_16f5990_Self*>(a0);
    self->field_30 = &Unk_245f3e8::MeshCleanup;
    self->field_40 = "NexMatchJoinSessionJob::MeshCleanup";
    return 0;
}

// 0x7101705d60
void Unk_1705d60(void* a0, void* a1) {
    Unk_1705d60_Self* self = static_cast<Unk_1705d60_Self*>(a0);
    Unk_1705d60_Arg1* p1_ = static_cast<Unk_1705d60_Arg1*>(a1);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    if (reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x180)[p0->field_162 == 0] == 0) {
        Unk_27fc0a8_Data_0_8* p1 = p0->field_8;
        if (p1 != nullptr && Unk_16ef860_get(reinterpret_cast<const Unk_16ef860*>(p1)) != 0) {
            u32 v0 = 0;
            u32 r0;
            Unk_27fc0a8_Data_0* p2;
            for (;;) {
                r0 = Unk_16ef830(p1, v0);
                if (r0 != 0) {
                    if (p1->vf12(r0, Unk_16c6860_call(static_cast<const Unk_16c6860*>(Unk_27fb310)))) {
                        p2 = Unk_27fc0a8;
                        if (r0 != reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2) + 0x180)[p2->field_162]) {
                            break;
                        }
                    } else {
                        Unk_16ef5f0_call(reinterpret_cast<const Unk_16ef5f0*>(p1), r0);
                    }
                }
                u32 v1 = v0 + 1;
                if (v1 >= Unk_16ef860_get(reinterpret_cast<const Unk_16ef860*>(p1))) {
                    *reinterpret_cast<Unk_Block<0x18>*>(&self->field_30) = *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_8);
                    return;
                }
                v0 = v1;
            }
            Unk_172e120(reinterpret_cast<Unk_27fc0a8_type*>(p2), r0);
            self->field_30 = &nn::pia::session::LeaveSessionJob::LeaveBufferMatchmakeSession;
            self->field_40 = "LeaveSessionJob::LeaveBufferMatchmakeSession";
            return;
        }
        *reinterpret_cast<Unk_Block<0x18>*>(&self->field_30) = *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_8);
        return;
    }
    self->field_30 = &nn::pia::session::LeaveSessionJob::LeaveBufferMatchmakeSession;
    self->field_40 = "LeaveSessionJob::LeaveBufferMatchmakeSession";
}

// 0x7101707340
void Unk_1707340(void* a0) {
    Unk_1707340_Self* self = static_cast<Unk_1707340_Self*>(a0);
    self->field_30 = &nn::pia::session::CreateSessionJob::CompleteProcess;
    self->field_40 = "CreateSessionJob::CompleteProcess";
}

// 0x7101707360
u32 Unk_1707360(void* a0, void* a1) {
    Unk_1707360_Self* self = static_cast<Unk_1707360_Self*>(a0);
    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = *static_cast<nn::pia::Unk_165e060*>(a1);
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17069f0));
    self->field_38 = 0;
    self->field_40 = "NexMatchCreateSessionJob::UnregisterGathering";
    return 5;
}

// 0x71017076a0
void Unk_17076a0(void* a0) {
    Unk_17076a0_Self* self = static_cast<Unk_17076a0_Self*>(a0);
    self->field_30 = &nn::pia::session::DestroySessionJob::MeshCleanup;
    self->field_40 = "NexMatchDestroySessionJob::MeshCleanup";
}

// 0x710170a6c0
void Unk_170a6c0(void* a0) {
    Unk_170a6c0_Self* self = static_cast<Unk_170a6c0_Self*>(a0);
    self->field_30 = &nn::pia::session::RandomMatchmakeJob::CompleteProcess;
    self->field_40 = "RandomMatchmakeJob::CompleteProcess";
}

// 0x710170a6e0
u32 Unk_170a6e0(void* a0, void* a1) {
    Unk_170a6e0_Self* self = static_cast<Unk_170a6e0_Self*>(a0);
    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = *static_cast<nn::pia::Unk_165e060*>(a1);
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680));
    self->field_38 = 0;
    self->field_40 = "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession";
    return 5;
}

// 0x710170a720
void Unk_170a720(void* a0) {
    Unk_170a720_Self* self = static_cast<Unk_170a720_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    void* r0 = reinterpret_cast<Unk_170a720_S0*>(reinterpret_cast<u64*>(p0->field_168)[p0->field_162])->vf36();
    Unk_1713df0_set(static_cast<Unk_1713df0*>(r0), reinterpret_cast<Unk_170a720_S1*>(reinterpret_cast<u64*>(p0->field_168)[p0->field_162])->vf30());
    Unk_1713c40_set(static_cast<Unk_1713c40*>(r0), static_cast<u16>(Unk_172be90_call(reinterpret_cast<const Unk_172be90*>(p0))));
    self->field_30 = &nn::pia::session::RandomMatchmakeJob::CompleteProcess;
    self->field_40 = "RandomMatchmakeJob::CompleteProcess";
}

// 0x7101713a40
void Unk_1713a40(void* a0) {
    Unk_1713a40_Self* self = static_cast<Unk_1713a40_Self*>(a0);
    self->field_8 = 0;
    self->field_268 = 0;
    self->field_10 = 0;
    self->field_14 = 0;
    self->field_16 = false;
    self->field_260 = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x262) = 0;
    self->field_266 = 0;
    memset(self->field_18, 0, 0x18);
    memset(self->field_30, 0, 0x200);
    self->field_230 = 0;
    self->field_234 = 0;
    self->field_238 = 0;
    self->field_23c = false;
    self->field_240 = 0;
    self->field_248 = 0;
    self->field_250 = false;
}

// 0x7101713ac0
void Unk_1713ac0(void* a0, void* a1) {
    Unk_1713ac0_Self* self = static_cast<Unk_1713ac0_Self*>(a0);
    Unk_1713ac0_Arg1* p1_ = static_cast<Unk_1713ac0_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    self->field_8 = v0;
    u32 v1 = p1_->field_c;
    self->field_c = v1;
    u32 v2 = p1_->field_268;
    self->field_268 = v2;
    u16 v3 = p1_->field_10;
    self->field_10 = v3;
    u16 v4 = p1_->field_12;
    self->field_12 = v4;
    u16 v5 = p1_->field_14;
    self->field_14 = v5;
    u8 v6 = p1_->field_16;
    void* p0 = p1_->field_18;
    self->field_16 = v6;
    memcpy(self->field_18, static_cast<const void*>(p0), 0x18);
    memcpy(self->field_30, reinterpret_cast<const void*>(p1_->field_30), 0x200);
    u32 v7 = p1_->field_230;
    self->field_230 = v7;
    u8 v8 = p1_->field_234;
    self->field_234 = v8;
    u8 v9 = p1_->field_235;
    self->field_235 = v9;
    u32 v10 = p1_->field_238;
    self->field_238 = v10;
    u8 v11 = p1_->field_23c;
    self->field_23c = v11;
    u64 v12 = p1_->field_240;
    self->field_240 = v12;
    u64 v13 = p1_->field_248;
    self->field_248 = v13;
    u8 v14 = p1_->field_250;
    self->field_250 = v14;
    u16 v15 = p1_->field_260;
    self->field_260 = v15;
    u8 v16 = p1_->field_262;
    self->field_262 = v16;
    u8 v17 = p1_->field_263;
    self->field_263 = v17;
    u8 v18 = p1_->field_264;
    self->field_264 = v18;
    u8 v19 = p1_->field_265;
    self->field_265 = v19;
    u8 v20 = p1_->field_266;
    self->field_266 = v20;
    u8 v21 = p1_->field_267;
    self->field_267 = v21;
}
