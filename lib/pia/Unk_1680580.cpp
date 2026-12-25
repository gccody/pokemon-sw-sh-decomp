// Scope: common
// Pia's LDN: a station has left; its place in the list of addresses is cleared.
#include <types.h>

namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8 a, u8 b, u8 c, u8 d);
}  // namespace ldn
}  // namespace nn

struct Unk_1680580_Station {
    u8 _0[0x28];
    u32 field_28;  // its IP address
    u8 _2c[0x14];
};
PKMN_SIZE_ASSERT(Unk_1680580_Station, 0x40);
struct Unk_1680580_Stations {
    u8 _0[0x80];
    Unk_1680580_Station field_80[8];
};
struct Unk_1680580_Address {
    u32 m_Address;
    u32 field_4;
    u16 field_8;
};
PKMN_SIZE_ASSERT(Unk_1680580_Address, 0xc);
struct Unk_1680580_Self {
    u8 _0[0x310];
    Unk_1680580_Stations* field_310;
    u8 _318[0x150];
    bool field_468;
    u8 _469[0x7f53];
    Unk_1680580_Address field_83bc[8];
};
PKMN_OFFSET_ASSERT(Unk_1680580_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_1680580_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_1680580_Self, field_83bc, 0x83bc);

namespace nn {
namespace pia {
namespace local {
class LocalProtocol {
public:
    bool vf57(u8 index);
};
}  // namespace local
}  // namespace pia
}  // namespace nn

// 0x7101680580
bool Unk_1680580(Unk_1680580_Self* self, u8 station) {
    const bool result = reinterpret_cast<nn::pia::local::LocalProtocol*>(self)->vf57(station);
    if (!self->field_468) {
        const u32 address = self->field_310->field_80[station].field_28;
        for (u32 i = 0; i < 8; i++) {
            if (self->field_83bc[i].m_Address == address) {
                self->field_83bc[i].m_Address = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
                self->field_83bc[i].field_8 = 0;
                self->field_83bc[i].field_4 = 0;
                break;
            }
        }
    }
    return result;
}
