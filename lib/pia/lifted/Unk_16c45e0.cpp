// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_1652d50.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_15d7230;
struct Unk_1655180;
struct Unk_1655190;
struct Unk_17233a0;
struct Unk_17233a0_arg1;
struct Unk_1749f30;
struct Unk_1749f40;
struct Unk_1749f50;
struct Unk_1749f80;
struct Unk_1749f90;
struct Unk_1749fa0;
struct Unk_1749fb0;
struct Unk_1749fc0;
namespace nn { namespace nex { struct String; } }
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1749cf0; } }
namespace nn { namespace pia { namespace nex { struct NexCreateSessionSetting; } } }
struct nn::pia::nex::NexCreateSessionSetting {
    void Unk_16c45e0(const nn::pia::nex::NexCreateSessionSetting&);
    u64 _0[0x2];
    u32 field_10;
    u32 field_14;
    u8 field_18;
    u8 _19[0x3];
    u8 field_1c[0x18];
    u8 field_34[0x200];
    u32 field_234;
    u8 field_238;
    u8 field_239;
    u8 _23a[0x2];
    u32 field_23c;
    u32 field_240;
    u32 field_244;
    u8 field_248;
    u8 _249[0x7];
    u8 field_250[0x28];
    u8 field_278[0x20];
    u16 field_298;
    u8 _29a[0x2];
    u32 field_29c;
    u8 field_2a0[0xa0];
    u32 field_340;
    u8 _344[0x4];
    u64 field_348;
    u8 _350[0x38];
    u64 field_388;
    u8 _390[0x38];
    u64 field_3c8;
    u8 _3d0[0x38];
    u64 field_408;
    u32 field_410;
    u8 _414[0x4];
    u64 field_418;
    u32 field_420;
    u8 _424[0x4];
    u64 field_428;
    u32 field_430;
    u8 _434[0x4];
    u64 field_438;
    u8 _440[0x38];
    u64 field_478;
    u8 _480[0x118];
    u8 field_598[0xa0];
    u32 field_638;
};
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_14, 0x14);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_34, 0x34);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_234, 0x234);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_238, 0x238);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_239, 0x239);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_23c, 0x23c);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_240, 0x240);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_244, 0x244);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_248, 0x248);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_250, 0x250);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_278, 0x278);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_298, 0x298);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_29c, 0x29c);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_340, 0x340);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_348, 0x348);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_388, 0x388);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_408, 0x408);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_410, 0x410);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_418, 0x418);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_420, 0x420);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_428, 0x428);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_430, 0x430);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_438, 0x438);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_478, 0x478);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_598, 0x598);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_638, 0x638);
struct nn::pia::Unk_1652c70 {
    void operator=(const nn::pia::Unk_1652c70&);
    Unk_1652c70();
    void Unk_1652d50(nn::pia::Unk_1652d50_Host);
    void Unk_16538d0();
    bool Unk_1652f60() const;
    ~Unk_1652c70();
    u64 _0[0x3];
    u16 field_18;
    u8 _1a[0x6];
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_18, 0x18);
struct Unk_16c45e0_Local30;
struct Unk_23a2c98 {
    Unk_16c45e0_Local30 vf2(const Unk_23a2c98*);
};
struct Unk_16c45e0_Local30 {
    Unk_16c45e0_Local30() {}
    Unk_16c45e0_Local30(const Unk_16c45e0_Local30&);
    u64 _0[0x2];
};
struct Unk_16c45e0_Local30_;
struct Unk_16c45e0_Self_348 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_16c45e0_Local30_ vf2(void*);
};
struct Unk_16c45e0_Local30__;
struct Unk_16c45e0_Self_388 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_16c45e0_Local30__ vf2(void*);
};
struct Unk_16c45e0_Local30___;
struct Unk_16c45e0_Self_3c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_16c45e0_Local30___ vf2(void*);
};
struct Unk_16c45e0_Local30____;
struct Unk_16c45e0_Self_438 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_16c45e0_Local30____ vf2(void*);
};
struct Unk_16c45e0_Local30_____;
struct Unk_16c45e0_Self_478 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_16c45e0_Local30_____ vf2(void*);
};
struct Unk_16c45e0_Arg1 {
    u64 _0[0x2];
    u32 field_10;
    u32 field_14;
    u8 field_18;
    u8 _19[0x3];
    u8 field_1c[0x18];
    u8 field_34[0x200];
    u32 field_234;
    u8 field_238;
    u8 field_239;
    u8 _23a[0x2];
    u32 field_23c;
    u32 field_240;
    u32 field_244;
    u8 field_248;
    u8 _249[0x7];
    u8 field_250[0x28];
    u8 field_278[0x20];
    u16 field_298;
    u8 _29a[0x2];
    u32 field_29c;
    u8 field_2a0[0xa0];
    u32 field_340;
    u8 _344[0x4];
    u8 field_348[0x40];
    u8 field_388[0x40];
    u8 field_3c8[0x40];
    u64 field_408;
    u32 field_410;
    u8 _414[0x4];
    u64 field_418;
    u32 field_420;
    u8 _424[0x4];
    u64 field_428;
    u32 field_430;
    u8 _434[0x4];
    u8 field_438[0x40];
    u8 field_478[0x120];
    u8 field_598[0xa0];
    u32 field_638;
};
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_234, 0x234);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_239, 0x239);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_23c, 0x23c);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_29c, 0x29c);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_16c45e0_Arg1, field_638, 0x638);
struct Unk_16c45e0_Local30_ {
    Unk_16c45e0_Local30_() {}
    Unk_16c45e0_Local30_(const Unk_16c45e0_Local30_&);
    u64 _0[0x2];
};
struct Unk_16c45e0_Local30__ {
    Unk_16c45e0_Local30__() {}
    Unk_16c45e0_Local30__(const Unk_16c45e0_Local30__&);
    u64 _0[0x2];
};
struct Unk_16c45e0_Local30___ {
    Unk_16c45e0_Local30___() {}
    Unk_16c45e0_Local30___(const Unk_16c45e0_Local30___&);
    u64 _0[0x2];
};
struct Unk_16c45e0_Local30____ {
    Unk_16c45e0_Local30____() {}
    Unk_16c45e0_Local30____(const Unk_16c45e0_Local30____&);
    u64 _0[0x2];
};
struct Unk_16c45e0_Local30_____ {
    Unk_16c45e0_Local30_____() {}
    Unk_16c45e0_Local30_____(const Unk_16c45e0_Local30_____&);
    u64 _0[0x2];
};
struct nn::pia::Unk_1749cf0 {
    void Unk_1749f00(const nn::pia::Unk_1652c70&);
    void Unk_1749f10(const nn::pia::Unk_1652c70&);
    void Unk_1749f60(u32);
    void Unk_1749f20(const nn::pia::Unk_1652c70&);
};
struct nn::nex::String {
    void Unk_15bc310();
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::String, field_18, 0x18);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_16c6d90_Self_90;
struct Unk_16c6d90_Self {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
    virtual u32 vf3();
    virtual u32 vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u64 vf9();
    virtual u32 vf10();
    u8 _8[0x88];
    Unk_16c6d90_Self_90* field_90;
    u8 _98[0x40];
    u32 field_d8;
    u8 _dc[0x2c];
    u8 field_108[0x30];
    u32 field_138;
    u8 field_13c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16c6d90_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16c6d90_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_16c6d90_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_16c6d90_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16c6d90_Self, field_13c, 0x13c);
struct Unk_16c6d90_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual nn::pia::Unk_165e060 vf2(void*, u32, u32, u32, u32, u64);
};
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
};
void Unk_17233a0_set(Unk_17233a0*, const Unk_17233a0_arg1*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void* Unk_15d7230_call(Unk_15d7230*);
u32 Unk_1618500(void*);
u16 Unk_1618110(void*);
u32 Unk_15ea850(void*);
void Unk_1749fc0_set(Unk_1749fc0*, bool);
void Unk_1749f30_set(Unk_1749f30*, u64);
u64 Unk_15e9080(void*);
void Unk_1749f40_set(Unk_1749f40*, u32);
u32 Unk_15dd850(void*);
void Unk_1749f50_set(Unk_1749f50*, u32);
u32 Unk_15dacb0(void*);
u32 Unk_15ea750(void*);
u32 Unk_15ea7a0(void*);
void Unk_1749f80_set(Unk_1749f80*, u32);
void Unk_1749f90_set(Unk_1749f90*, u32);
void Unk_1749fa0_set(Unk_1749fa0*, u8);
void Unk_1749fb0_set(Unk_1749fb0*, bool);
bool Unk_15df3d0(void*);
bool Unk_15e02a0(void*);
nn::nex::String Unk_15e17d0(void*);
void Unk_16182b0(void*, void*);
u16 Unk_15e18e0(void*);
extern u8 Unk_27fb320;
void Unk_1655290(Unk_1655080*);
void Unk_1655180_set(Unk_1655180*, u64, u64);
void Unk_16c6f30_call();
void Unk_1655190_update(Unk_1655190*);

// 0x71016c45e0
void nn::pia::nex::NexCreateSessionSetting::Unk_16c45e0(const nn::pia::nex::NexCreateSessionSetting& a0) {
    Unk_17233a0_set(reinterpret_cast<Unk_17233a0*>(this), reinterpret_cast<const Unk_17233a0_arg1*>(&a0));
    field_10 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_10;
    field_14 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_14;
    void* p0 = field_1c;
    void* p1 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_1c;
    field_18 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_18;
    memcpy(p0, static_cast<const void*>(p1), 0x18);
    memcpy(field_34, reinterpret_cast<const void*>(reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_34), 0x200);
    field_234 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_234;
    field_238 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_238;
    field_239 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_239;
    field_23c = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_23c;
    field_240 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_240;
    field_244 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_244;
    void* p2 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_278;
    nn::pia::Unk_1652c70* p3 = reinterpret_cast<nn::pia::Unk_1652c70*>(field_278);
    field_248 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_248;
    *p3 = *static_cast<nn::pia::Unk_1652c70*>(p2);
    field_298 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_298;
    field_29c = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_29c;
    {
        Unk_16c45e0_Local30 l0 = reinterpret_cast<Unk_23a2c98*>(field_2a0)->Unk_23a2c98::vf2(reinterpret_cast<const Unk_23a2c98*>(reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_2a0));
    }
    {
        Unk_16c45e0_Local30 l1 = reinterpret_cast<Unk_23a2c98*>(field_598)->Unk_23a2c98::vf2(reinterpret_cast<const Unk_23a2c98*>(reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_598));
    }
    field_340 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_340;
    field_638 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_638;
    {
        Unk_16c45e0_Local30_ l2 = reinterpret_cast<Unk_16c45e0_Self_348*>(&field_348)->vf2(reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_348);
    }
    u64 v0 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_408;
    u32 v1 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_410;
    field_408 = v0;
    field_410 = v1;
    {
        Unk_16c45e0_Local30__ l3 = reinterpret_cast<Unk_16c45e0_Self_388*>(&field_388)->vf2(reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_388);
    }
    u64 v2 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_418;
    u32 v3 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_420;
    field_418 = v2;
    field_420 = v3;
    {
        Unk_16c45e0_Local30___ l4 = reinterpret_cast<Unk_16c45e0_Self_3c8*>(&field_3c8)->vf2(reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_3c8);
    }
    u64 v4 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_428;
    u32 v5 = reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_430;
    field_428 = v4;
    field_430 = v5;
    {
        Unk_16c45e0_Local30____ l5 = reinterpret_cast<Unk_16c45e0_Self_438*>(&field_438)->vf2(reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_438);
    }
    {
        Unk_16c45e0_Local30_____ l6 = reinterpret_cast<Unk_16c45e0_Self_478*>(&field_478)->vf2(reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_478);
    }
    Unk_16c45e0_Local30 l7 = reinterpret_cast<Unk_23a2c98*>(field_250)->Unk_23a2c98::vf2(reinterpret_cast<const Unk_23a2c98*>(reinterpret_cast<Unk_16c45e0_Arg1*>(const_cast<nn::pia::nex::NexCreateSessionSetting*>(&a0))->field_250));
}

// 0x71016c5a50
void Unk_16c5a50(void* a0, void* a1) {
    nn::pia::Unk_1652c70 l0;
    void* r0 = Unk_15d7230_call(static_cast<Unk_15d7230*>(a0));
    (&l0)->Unk_1652d50(Unk_1618500(r0));
    l0.field_18 = Unk_1618110(r0);
    u32 r1 = Unk_15ea850(a0);
    if ((r1 & 0x7f) != 0) {
        static_cast<nn::pia::Unk_1749cf0*>(a1)->Unk_1749f00(*&l0);
        Unk_1749fc0_set(static_cast<Unk_1749fc0*>(a1), false);
        (&l0)->Unk_16538d0();
        static_cast<nn::pia::Unk_1749cf0*>(a1)->Unk_1749f10(*&l0);
    } else {
        static_cast<nn::pia::Unk_1749cf0*>(a1)->Unk_1749f10(*&l0);
        Unk_1749fc0_set(static_cast<Unk_1749fc0*>(a1), true);
        (&l0)->Unk_16538d0();
        static_cast<nn::pia::Unk_1749cf0*>(a1)->Unk_1749f00(*&l0);
    }
    Unk_1749f30_set(static_cast<Unk_1749f30*>(a1), Unk_15e9080(a0));
    Unk_1749f40_set(static_cast<Unk_1749f40*>(a1), Unk_15dd850(a0));
    Unk_1749f50_set(static_cast<Unk_1749f50*>(a1), Unk_15dacb0(a0));
    static_cast<nn::pia::Unk_1749cf0*>(a1)->Unk_1749f60(Unk_15ea750(a0));
    u32 r2 = Unk_15ea7a0(a0);
    Unk_1749f80_set(static_cast<Unk_1749f80*>(a1), r2 & 0xf);
    Unk_1749f90_set(static_cast<Unk_1749f90*>(a1), r2 >> 4 & 0xf);
    Unk_1749fa0_set(static_cast<Unk_1749fa0*>(a1), static_cast<u8>(r1));
    Unk_1749fb0_set(static_cast<Unk_1749fb0*>(a1), Unk_15df3d0(a0));
    if (Unk_15e02a0(a0)) {
        nn::nex::String l1 = Unk_15e17d0(a0);
        Unk_16182b0(&Unk_27fb320, l1.field_18);
        new (&l1) Unk_23a2630;
        (&l1)->Unk_15bc310();
        (&l0)->Unk_1652d50(Unk_1618500(&Unk_27fb320));
        l0.field_18 = Unk_1618110(&Unk_27fb320);
        if ((&l0)->Unk_1652f60()) {
            l0.field_18 = Unk_15e18e0(a0);
        } else {
            (&l0)->Unk_16538d0();
        }
        static_cast<nn::pia::Unk_1749cf0*>(a1)->Unk_1749f20(*&l0);
    }
}

// 0x71016c6d90
void Unk_16c6d90(void* a0) {
    Unk_16c6d90_Self* self = static_cast<Unk_16c6d90_Self*>(a0);
    if (self->field_138 == 4) {
        Unk_1655080* p0 = reinterpret_cast<Unk_1655080*>(&self->field_d8);
        if (self->field_d8 != 1) {
            return;
        }
        Unk_1655290(p0);
        return;
    }
    {
        nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_13c));
        if (l0.m_Value != 0) {
            Unk_1655080* p1 = reinterpret_cast<Unk_1655080*>(&self->field_d8);
            if (self->field_d8 != 1) {
                return;
            }
            p1->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_13c));
            return;
        }
    }
    {
        nn::pia::Unk_165e060 l1(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_13c));
        if (l1.m_Value != 0) {
            return;
        }
    }
    Unk_1655180_set(reinterpret_cast<Unk_1655180*>(self->field_108), reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16c6f30_call)), 0);
    Unk_16c6d90_Self_90* p2 = self->field_90;
    u32 r0 = self->vf10();
    u32 r1 = self->vf2();
    u32 r2 = self->vf3();
    u32 r3 = self->vf4();
    nn::pia::Unk_165e060 l2 = p2->vf2(self->field_108, r0, r1, r2, r3, self->vf9());
    if (l2.m_Value != 0) {
        reinterpret_cast<Unk_1655080*>(&self->field_d8)->Unk_1655220(l2);
        return;
    }
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_108));
}
