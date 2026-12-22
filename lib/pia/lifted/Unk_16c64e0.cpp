// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_245c708_0 {
    virtual ~Unk_245c708_0() {}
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
};
struct Unk_245c708 : Unk_245c708_0 {
    ~Unk_245c708();
    u8 _8[0xd0];
    u8 field_d8[0x30];
    u8 field_108[0x30];
    u8 field_138[0x58];
    u8 field_190[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245c708, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_245c708, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_245c708, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_245c708, field_190, 0x190);
struct nn::pia::transport::StationLocation {
    ~StationLocation();
};
void Unk_1655170_update(u64);

// 0x71016c64e0
Unk_245c708::~Unk_245c708() {
    reinterpret_cast<nn::pia::transport::StationLocation*>(field_190)->~StationLocation();
    Unk_1655170_update(reinterpret_cast<u64>(field_138));
    Unk_1655170_update(reinterpret_cast<u64>(field_108));
    Unk_1655170_update(reinterpret_cast<u64>(field_d8));
}
