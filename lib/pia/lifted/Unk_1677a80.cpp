// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_2458758_0 {
    virtual ~Unk_2458758_0() {}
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
struct Unk_2458758_8 {
    virtual ~Unk_2458758_8() {}
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
};
struct Unk_2458758 : Unk_2458758_0, Unk_2458758_8 {
    ~Unk_2458758();
    u8 _10[0x1d0];
    u8 field_1e0[0x80];
    u8 field_260[0x68];
    u8 field_2c8[0x68];
    u8 field_330[0x68];
    u8 field_398[0x68];
    u8 field_400[0x68];
    u8 field_468[0x68];
    u8 field_4d0[0x68];
    u8 field_538[0x68];
    u8 field_5a0[0x68];
    u8 field_608[0x68];
    u8 field_670[0x68];
    u8 field_6d8[0x68];
    u8 field_740[0x68];
    u8 field_7a8[0x68];
    u8 field_810[0x68];
    u8 field_878[0x8];
};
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
struct Unk_2458938 {
    ~Unk_2458938();
};
struct nn::pia::transport::StationLocation {
    ~StationLocation();
};

// 0x7101677a80
Unk_2458758::~Unk_2458758() {
    Unk_2458938* p0 = reinterpret_cast<Unk_2458938*>(field_260);
    reinterpret_cast<Unk_2458938*>(field_878)->~Unk_2458938();
    reinterpret_cast<Unk_2458938*>(field_810)->~Unk_2458938();
    reinterpret_cast<Unk_2458938*>(field_7a8)->~Unk_2458938();
    reinterpret_cast<Unk_2458938*>(field_740)->~Unk_2458938();
    reinterpret_cast<Unk_2458938*>(field_6d8)->~Unk_2458938();
    reinterpret_cast<Unk_2458938*>(field_670)->~Unk_2458938();
    reinterpret_cast<Unk_2458938*>(field_608)->~Unk_2458938();
    reinterpret_cast<Unk_2458938*>(field_5a0)->~Unk_2458938();
    reinterpret_cast<Unk_2458938*>(field_538)->~Unk_2458938();
    reinterpret_cast<Unk_2458938*>(field_4d0)->~Unk_2458938();
    reinterpret_cast<Unk_2458938*>(field_468)->~Unk_2458938();
    reinterpret_cast<Unk_2458938*>(field_400)->~Unk_2458938();
    reinterpret_cast<Unk_2458938*>(field_398)->~Unk_2458938();
    reinterpret_cast<Unk_2458938*>(field_330)->~Unk_2458938();
    reinterpret_cast<Unk_2458938*>(field_2c8)->~Unk_2458938();
    p0->~Unk_2458938();
    reinterpret_cast<nn::pia::transport::StationLocation*>(field_1e0)->~StationLocation();
}
