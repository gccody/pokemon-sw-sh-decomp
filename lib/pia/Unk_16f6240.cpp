// Scope: common
// Pia: a station's host is checked by the application, and the answer kept.
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_165e060.h>
#include <pia/common/Unk_16c1200.h>

namespace nn {
namespace pia {
namespace transport {
class StationLocation {
public:
    StationLocation();
    virtual ~StationLocation();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const Unk_1653bb0_flags& flags) const;

    u8 _8[0x78];
};
PKMN_SIZE_ASSERT(StationLocation, 0x80);
}  // namespace transport
}  // namespace pia
}  // namespace nn

using nn::pia::Unk_165e060;
using nn::pia::common::Unk_16c1200;
using nn::pia::transport::StationLocation;

struct Unk_16a8390;
struct Unk_174de60;
struct Unk_16f6240_Locations {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_165e060 vf5(void* station, StationLocation* out);
};
struct Unk_27fc2d8_Data {
    u8 _0[0xc8];
    int (*field_c8)(const Unk_16c1200::Data* data);  // the application's check
};
extern Unk_27fc2d8_Data* Unk_27fc2d8;
extern void* Unk_27fb2d8;
extern void* Unk_27fb310;
Unk_16f6240_Locations* Unk_174de60_get(const Unk_174de60* self);
Unk_16c1200* Unk_16a8390_get(const Unk_16a8390* self);
Unk_165e060 Unk_16b00e0(void* station, void* host);
void Unk_16c8540(void* self, void* location, u32 state, u32 arg3);

// 0x71016f6240
void Unk_16f6240(void* a0, void* station) {
    Unk_16f6240_Locations* locations = Unk_174de60_get(reinterpret_cast<const Unk_174de60*>(Unk_27fc2d8));
    StationLocation location;
    Unk_165e060 result = locations->vf5(station, &location);
    if (result.m_Value != 0) {
        return;
    }
    location.vf4(nn::pia::Unk_1653bb0_flags(0x20000));
    auto check = Unk_27fc2d8->field_c8;
    u32 state = 1;
    if (check != nullptr) {
        u64 host;
        result = Unk_16b00e0(station, &host);
        if (result.m_Value != 0) {
            return;
        }
        Unk_16c1200::Data data;
        result = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))->Unk_16c1a70(&data, host);
        if (result.m_Value == 0) {
            state = check(&data) != 1;
        }
    }
    Unk_16c8540(Unk_27fb310, &location, state, 0);
}
