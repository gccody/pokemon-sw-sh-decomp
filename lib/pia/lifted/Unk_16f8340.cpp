// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1726360;
namespace nn { namespace pia { namespace nex { struct NexSessionInfo; } } }
struct Unk_16f8340_Self {
    u8 _0[0xfb];
    u8 field_fb;
    u8 _fc[0x4];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16f8340_Self, field_fb, 0xfb);
PKMN_OFFSET_ASSERT(Unk_16f8340_Self, field_100, 0x100);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_170d5b0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x48];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_170d5b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170d5b0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170d5b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170d5b0_Self, field_90, 0x90);
struct nn_pia_nex_NexSessionInfo_Base {
    virtual ~nn_pia_nex_NexSessionInfo_Base();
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
    nn_pia_nex_NexSessionInfo_Base();
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(nn_pia_nex_NexSessionInfo_Base, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn_pia_nex_NexSessionInfo_Base, field_10, 0x10);
struct nn::pia::nex::NexSessionInfo : nn_pia_nex_NexSessionInfo_Base {
    ~NexSessionInfo();
    NexSessionInfo();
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
    u16 field_262;
    u16 field_264;
    u16 field_266;
    u32 field_268;
};
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, field_14, 0x14);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, field_16, 0x16);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, field_230, 0x230);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, field_234, 0x234);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, field_238, 0x238);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, field_23c, 0x23c);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, field_240, 0x240);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, field_248, 0x248);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, field_250, 0x250);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, field_260, 0x260);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, field_262, 0x262);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, field_264, 0x264);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, field_266, 0x266);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, field_268, 0x268);
struct Unk_245d868 {
    virtual ~Unk_245d868();
    Unk_245d868() {}
};
bool Unk_1726360_check(const Unk_1726360*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
nn::pia::Unk_165e060 Unk_16e8740(void*, void*);
void Unk_170d690(void*);
extern "C" void* memset(void*, int, unsigned long);
inline nn_pia_nex_NexSessionInfo_Base::nn_pia_nex_NexSessionInfo_Base() {
    field_10 = 0;
}

// 0x71016f8340
void Unk_16f8340(void* a0, u32 a1) {
    Unk_16f8340_Self* self = static_cast<Unk_16f8340_Self*>(a0);
    bool r0 = Unk_1726360_check(reinterpret_cast<const Unk_1726360*>(self));
    u8 v0 = Unk_27fc0a8->field_162;
    if ((!r0 || reinterpret_cast<u32*>(reinterpret_cast<u8*>(Unk_27fc0a8) + 0x180)[v0 == 0] != a1) && reinterpret_cast<u32*>(reinterpret_cast<u8*>(Unk_27fc0a8) + 0x180)[v0] != a1) {
        return;
    }
    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_100) = nn::pia::Unk_165e060Value<0x6c59>();
    self->field_fb = 1;
}

// 0x710170d5b0
nn::pia::Unk_165e060 Unk_170d5b0(void* a0, void* a1) {
    Unk_170d5b0_Self* self = static_cast<Unk_170d5b0_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    void* p1 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162];
    self->field_90 = p1;
    if (p1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    nn::pia::Unk_165e060 l0 = Unk_16e8740(p1, a1);
    if (l0.m_Value != 0) {
        return l0;
    }
    self->field_38 = 0;
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170d690));
    self->field_40 = "NexMatchCommunityManagementJob::JoinCommunity";
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101713980
nn::pia::nex::NexSessionInfo::NexSessionInfo() : nn_pia_nex_NexSessionInfo_Base() {
    field_14 = 0;
    field_16 = false;
    field_234 = 0;
    field_238 = 0;
    field_23c = false;
    field_8 = 0;
    field_240 = 0;
    field_248 = 0;
    field_250 = false;
    new (reinterpret_cast<u8*>(this) + 0x258) Unk_245d868;
    field_260 = 0;
    field_262 = 0;
    field_264 = 0;
    field_266 = 0;
    void* p0 = field_30;
    field_268 = 0;
    memset(p0, 0, 0x200);
    field_230 = 0;
    field_260 = 0;
    void* p1 = field_18;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x262) = 0;
    field_266 = 0;
    memset(p1, 0, 0x18);
}
