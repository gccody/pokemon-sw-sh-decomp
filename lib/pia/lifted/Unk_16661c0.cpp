// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1663d40;
struct Unk_166e080;
struct Unk_174e350;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_165fb30; } }
namespace nn { namespace pia { namespace session { struct CommonMatchmakeSession; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_1655080;
struct nn::pia::session::CommonMatchmakeSession {
    void vf2();
    u64 _0[0x1];
    u64 field_8;
    bool field_10;
    u8 _11[0x7];
    u8 field_18[0x16b0];
    u32 field_16c8;
    u8 _16cc[0xc];
    Unk_1655080* field_16d8;
    u8 _16e0[0x38];
    u8 field_1718[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_16c8, 0x16c8);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_16d8, 0x16d8);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_1718, 0x1718);
struct nn::pia::transport::StationLocation {
    StationLocation();
    ~StationLocation();
    u64 _0[0x10];
};
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
    Unk_1655080();
};
struct Unk_2460778 {
    virtual ~Unk_2460778();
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
    Unk_2460778();
    u8 _8[0x40];
};
struct Unk_2458448 : Unk_2460778 {
    ~Unk_2458448();
    Unk_2458448();
    bool field_48;
    u8 _49[0x7];
    u8 field_50[0x20];
    u8 field_70[0x24];
    u32 field_94;
    bool field_98;
    u8 _99[0x7];
    u64 field_a0;
    u64 field_a8;
    bool field_b0;
    u8 _b1[0x7];
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u8 _d0[0x5d8];
    bool field_6a8;
    u8 _6a9[0x5df];
    u32 field_c88;
    u8 field_c8c[0x5dc];
    u64 field_1268;
    u8 field_1270[0x28];
    u16 field_1298;
    u8 _129a[0x6];
    u8 field_12a0[0x30];
    u64 field_12d0;
    u8 field_12d8[0x30];
    u64 field_1308;
    u8 field_1310[0x30];
    u64 field_1340;
    u8 _1348[0x4];
    u8 field_134c[0x1c];
    u8 field_1368[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2458448, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2458448, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2458448, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2458448, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_2458448, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2458448, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2458448, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2458448, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2458448, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2458448, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2458448, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2458448, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_2458448, field_c88, 0xc88);
PKMN_OFFSET_ASSERT(Unk_2458448, field_c8c, 0xc8c);
PKMN_OFFSET_ASSERT(Unk_2458448, field_1268, 0x1268);
PKMN_OFFSET_ASSERT(Unk_2458448, field_1270, 0x1270);
PKMN_OFFSET_ASSERT(Unk_2458448, field_1298, 0x1298);
PKMN_OFFSET_ASSERT(Unk_2458448, field_12a0, 0x12a0);
PKMN_OFFSET_ASSERT(Unk_2458448, field_12d0, 0x12d0);
PKMN_OFFSET_ASSERT(Unk_2458448, field_12d8, 0x12d8);
PKMN_OFFSET_ASSERT(Unk_2458448, field_1308, 0x1308);
PKMN_OFFSET_ASSERT(Unk_2458448, field_1310, 0x1310);
PKMN_OFFSET_ASSERT(Unk_2458448, field_1340, 0x1340);
PKMN_OFFSET_ASSERT(Unk_2458448, field_134c, 0x134c);
PKMN_OFFSET_ASSERT(Unk_2458448, field_1368, 0x1368);
struct nn::pia::Unk_1652c70 {
    Unk_1652c70();
};
struct nn::pia::Unk_165fb30 {
    Unk_165fb30();
    void Unk_165fb70();
};
struct Unk_1652940 {
    Unk_1652940();
};
struct Unk_174e350_Result {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_174e350_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_174e350_Result, field_10, 0x10);
void Unk_16786f0(void*, void*);
void Unk_1677bb0(void*);
u32 Unk_172be20(void*);
extern void* Unk_27fc0a8;
extern "C" void* memset(void*, int, unsigned long);
void Unk_16609d0(void*);
void Unk_1662150(void*, void*);
void* Unk_16620c0_get();
Unk_174e350_Result* Unk_174e350_get(const Unk_174e350*);
void Unk_1663d40_set(Unk_1663d40*, u64);
void Unk_166e080_set(Unk_166e080*, u64);
extern void* Unk_27fc2d8;

// 0x71016661c0
bool Unk_16661c0(void* a0) {
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_10 = false;
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_8 = 0;
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_16c8 = 0;
    nn::pia::transport::StationLocation l0;
    Unk_16786f0(static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_18, &l0);
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->nn::pia::session::CommonMatchmakeSession::vf2();
    Unk_1677bb0(static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_1718);
    u32 r0 = Unk_172be20(Unk_27fc0a8);
    Unk_1655080* p0 = static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_16d8;
    if (r0 == 5) {
        p0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
    } else {
        p0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    }
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_16d8 = nullptr;
    return true;
}

// 0x7101666390
bool Unk_1666390(void* a0) {
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_10 = false;
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_8 = 0;
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_16c8 = 0;
    nn::pia::transport::StationLocation l0;
    Unk_16786f0(static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_18, &l0);
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->nn::pia::session::CommonMatchmakeSession::vf2();
    Unk_1677bb0(static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_1718);
    u32 r0 = Unk_172be20(Unk_27fc0a8);
    Unk_1655080* p0 = static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_16d8;
    if (r0 == 5) {
        p0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
    } else {
        p0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    }
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_16d8 = nullptr;
    return true;
}

// 0x7101670b60
Unk_2458448::Unk_2458448() : Unk_2460778() {
    field_48 = false;
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_50)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_70)) nn::pia::Unk_1652c70();
    field_a0 = 0;
    field_a8 = 0;
    field_b0 = false;
    field_94 = 0;
    field_98 = false;
    field_b8 = 0;
    field_c0 = 0;
    field_c8 = 0;
    field_6a8 = false;
    field_c88 = 0x320;
    new (reinterpret_cast<nn::pia::Unk_165fb30*>(field_1270)) nn::pia::Unk_165fb30();
    memset(field_c8c, 0, 0x5dc);
    field_1268 = 0;
    reinterpret_cast<nn::pia::Unk_165fb30*>(field_1270)->Unk_165fb70();
    Unk_1655080* p0 = reinterpret_cast<Unk_1655080*>(field_12a0);
    field_1298 = 0;
    new (p0) Unk_1655080();
    Unk_1655080* p1 = reinterpret_cast<Unk_1655080*>(field_12d8);
    field_12d0 = 0;
    new (p1) Unk_1655080();
    Unk_1655080* p2 = reinterpret_cast<Unk_1655080*>(field_1310);
    field_1308 = 0;
    new (p2) Unk_1655080();
    Unk_1652940* p3 = reinterpret_cast<Unk_1652940*>(field_134c);
    field_1340 = 0;
    new (p3) Unk_1652940();
    Unk_16609d0(field_1368);
    Unk_1662150(Unk_16620c0_get(), this);
    u64 v0 = Unk_174e350_get(static_cast<const Unk_174e350*>(Unk_27fc2d8))->field_8;
    Unk_1663d40_set(static_cast<Unk_1663d40*>(v0 == 0 ? nullptr : reinterpret_cast<void*>(v0 - 0x18)), reinterpret_cast<u64>(this));
    u64 v1 = Unk_174e350_get(static_cast<const Unk_174e350*>(Unk_27fc2d8))->field_10;
    Unk_166e080_set(static_cast<Unk_166e080*>(v1 == 0 ? nullptr : reinterpret_cast<void*>(v1 - 0x18)), reinterpret_cast<u64>(this));
}
