// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/SafeStringBase.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
namespace nn { namespace socket { enum Level : s32; } }
namespace nn { namespace socket { enum Option : s32; } }
namespace pead { template <typename> struct SafeStringBase; }
struct Unk_2457708_0 {
    virtual ~Unk_2457708_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};
struct Unk_2457708 : Unk_2457708_0 {
    ~Unk_2457708();
    u8 _8[0x2];
    u16 field_a;
    u8 _c[0x4];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_2457708, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_2457708, field_10, 0x10);
struct Unk_1663730_S0 {
    virtual void vf0();
};
struct Unk_2458758_Base_0 {
    virtual ~Unk_2458758_Base_0();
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
};
struct Unk_2458758_Base_8 {
    virtual void vf8_0();
    virtual void vf8_1();
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
};
struct Unk_2458758_Base : Unk_2458758_Base_0, Unk_2458758_Base_8 {
    ~Unk_2458758_Base();
    Unk_2458758_Base();
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_2458758_Base, field_10, 0x10);
struct Unk_2458758 : Unk_2458758_Base {
    ~Unk_2458758();
    Unk_2458758();
    u32 field_18;
    u16 field_1c;
    bool field_1e;
    u8 _1f[0x1];
    u8 field_20[0x18];
    u32 field_38;
    u8 field_3c[0x20];
    u8 field_5c[0x180];
    u32 field_1dc;
    u8 field_1e0[0x80];
    u64 field_260;
    u8 _268[0x60];
    u64 field_2c8;
    u8 _2d0[0x60];
    u64 field_330;
    u8 _338[0x60];
    u64 field_398;
    u8 _3a0[0x60];
    u64 field_400;
    u8 _408[0x60];
    u64 field_468;
    u8 _470[0x60];
    u64 field_4d0;
    u8 _4d8[0x60];
    u64 field_538;
    u8 _540[0x60];
    u64 field_5a0;
    u8 _5a8[0x60];
    u64 field_608;
    u8 _610[0x60];
    u64 field_670;
    u8 _678[0x60];
    u64 field_6d8;
    u8 _6e0[0x60];
    u64 field_740;
    u8 _748[0x60];
    u64 field_7a8;
    u8 _7b0[0x60];
    u64 field_810;
    u8 _818[0x60];
    u64 field_878;
    u8 _880[0x60];
    u32 field_8e0;
};
PKMN_OFFSET_ASSERT(Unk_2458758, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2458758, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_2458758, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_2458758, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2458758, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2458758, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_2458758, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_2458758, field_1dc, 0x1dc);
PKMN_OFFSET_ASSERT(Unk_2458758, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_2458758, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_2458758, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_2458758, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_2458758, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_2458758, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_2458758, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_2458758, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_2458758, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_2458758, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_2458758, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_2458758, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_2458758, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_2458758, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_2458758, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_2458758, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_2458758, field_878, 0x878);
PKMN_OFFSET_ASSERT(Unk_2458758, field_8e0, 0x8e0);
struct nn::pia::transport::StationLocation {
    StationLocation();
    void operator=(const nn::pia::transport::StationLocation&);
    ~StationLocation();
    u64 _0[0x10];
};
struct Unk_2458938 {
    virtual void vf0();
    Unk_2458938();
};
namespace nn { namespace socket { u32 SetSockOpt(s32, nn::socket::Level, nn::socket::Option, const void*, u32); }}
nn::pia::Unk_165e060 Unk_165aeb0(u32);
namespace nn { namespace socket { u32 GetLastErrno(); }}
void Unk_1716390(void*);
void Unk_17163e0(void*);
extern "C" void* memset(void*, int, unsigned long);
namespace nn { namespace pia { void Unk_167bdf0(); }}
bool Unk_16524a0_get();
void Unk_1652a90(s32, u32, const pead::SafeStringBase<char>&);
namespace nn { namespace pia { nn::pia::Unk_165e060 Unk_165dee0(s32); }}
extern u8 Unk_27fb0a0 __attribute__((visibility("hidden")));
inline Unk_2458758_Base::Unk_2458758_Base() {
    field_10 = 0;
}

// 0x710165b3c0
nn::pia::Unk_165e060 Unk_165b3c0(void* a0, u8 a1) {
    u32* self = static_cast<u32*>(a0);
    u32 v0 = *self;
    if (static_cast<s32>(v0) < 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32 l0;
    l0 = !a1 ? 0x40 : a1;
    if (static_cast<s32>(nn::socket::SetSockOpt(v0, static_cast<nn::socket::Level>(0), static_cast<nn::socket::Option>(4), reinterpret_cast<const void*>(&l0), 4)) >= 0) {
        return nn::pia::Unk_165e060Value<0>();
    }
    return Unk_165aeb0(nn::socket::GetLastErrno());
}

// 0x7101663730
Unk_2457708::~Unk_2457708() {
    void* p0 = field_10;
    u16 v0 = field_a;
    void* p5;
    if (v0 != 0) {
        void* p1 = p0;
        u64 v1 = 0;
        u16 v2 = v0;
        do {
            Unk_1663730_S0* p2 = reinterpret_cast<Unk_1663730_S0*>(static_cast<u64*>(p1)[v1]);
            void* p4;
            u16 v4;
            if (p2 != nullptr) {
                p2->vf0();
                Unk_1716390(p2);
                u16 v3 = field_a;
                void* p3 = field_10;
                p4 = p3;
                v4 = v3;
            } else {
                p4 = p1;
                v4 = v2;
            }
            p1 = p4;
            v1 = v1 + 1;
            v2 = v4;
        } while (v1 < static_cast<u64>(v2));
        p5 = p1;
    } else {
        p5 = p0;
    }
    if (p5 == nullptr) {
        return;
    }
    Unk_17163e0(p5);
    Unk_1716390(p5);
}

// 0x71016777f0
Unk_2458758::Unk_2458758() : Unk_2458758_Base() {
    field_18 = 0;
    field_1c = 0;
    field_1e = false;
    field_38 = 7;
    new (reinterpret_cast<nn::pia::transport::StationLocation*>(field_1e0)) nn::pia::transport::StationLocation();
    new (reinterpret_cast<Unk_2458938*>(&field_260)) Unk_2458938();
    new (reinterpret_cast<Unk_2458938*>(&field_2c8)) Unk_2458938();
    new (reinterpret_cast<Unk_2458938*>(&field_330)) Unk_2458938();
    new (reinterpret_cast<Unk_2458938*>(&field_398)) Unk_2458938();
    new (reinterpret_cast<Unk_2458938*>(&field_400)) Unk_2458938();
    new (reinterpret_cast<Unk_2458938*>(&field_468)) Unk_2458938();
    new (reinterpret_cast<Unk_2458938*>(&field_4d0)) Unk_2458938();
    new (reinterpret_cast<Unk_2458938*>(&field_538)) Unk_2458938();
    new (reinterpret_cast<Unk_2458938*>(&field_5a0)) Unk_2458938();
    new (reinterpret_cast<Unk_2458938*>(&field_608)) Unk_2458938();
    new (reinterpret_cast<Unk_2458938*>(&field_670)) Unk_2458938();
    new (reinterpret_cast<Unk_2458938*>(&field_6d8)) Unk_2458938();
    new (reinterpret_cast<Unk_2458938*>(&field_740)) Unk_2458938();
    new (reinterpret_cast<Unk_2458938*>(&field_7a8)) Unk_2458938();
    new (reinterpret_cast<Unk_2458938*>(&field_810)) Unk_2458938();
    new (reinterpret_cast<Unk_2458938*>(&field_878)) Unk_2458938();
    memset(field_5c, 0, 0x180);
    void* p0 = field_20;
    field_1dc = 0;
    memset(p0, 0, 0x18);
    memset(field_3c, 0, 0x20);
    nn::pia::transport::StationLocation l0;
    *reinterpret_cast<nn::pia::transport::StationLocation*>(field_1e0) = l0;
    reinterpret_cast<Unk_2458938*>(&field_260)->vf0();
    reinterpret_cast<Unk_2458938*>(&field_2c8)->vf0();
    reinterpret_cast<Unk_2458938*>(&field_330)->vf0();
    reinterpret_cast<Unk_2458938*>(&field_398)->vf0();
    reinterpret_cast<Unk_2458938*>(&field_400)->vf0();
    reinterpret_cast<Unk_2458938*>(&field_468)->vf0();
    reinterpret_cast<Unk_2458938*>(&field_4d0)->vf0();
    reinterpret_cast<Unk_2458938*>(&field_538)->vf0();
    reinterpret_cast<Unk_2458938*>(&field_5a0)->vf0();
    reinterpret_cast<Unk_2458938*>(&field_608)->vf0();
    reinterpret_cast<Unk_2458938*>(&field_670)->vf0();
    reinterpret_cast<Unk_2458938*>(&field_6d8)->vf0();
    reinterpret_cast<Unk_2458938*>(&field_740)->vf0();
    reinterpret_cast<Unk_2458938*>(&field_7a8)->vf0();
    reinterpret_cast<Unk_2458938*>(&field_810)->vf0();
    reinterpret_cast<Unk_2458938*>(&field_878)->vf0();
    field_8e0 = 0;
}

// 0x710167bb30
nn::pia::Unk_165e060 Unk_167bb30() {
    nn::pia::Unk_167bdf0();
    if (!Unk_16524a0_get()) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (Unk_27fb0a0 == 1) {
        return nn::pia::Unk_165e060Value<0x10c02>();
    }
    {
        Unk_1652a90(7, 0, pead::SafeStringBase<char>("pia local heap"));
    }
    Unk_27fb0a0 = 1;
    {
        nn::pia::Unk_165e060 l2 = nn::pia::Unk_165dee0(7);
    }
    return nn::pia::Unk_165e060Value<0>();
}
