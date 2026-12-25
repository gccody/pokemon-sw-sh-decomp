// Scope: common
// nn::pia::nex::NatProbe: a probe of a station is made and put into the list.
#include <pia/common/Unk_1653bb0_flags.h>
#include <types.h>

struct Unk_1653890_arg0;
struct Unk_1749dc0;
struct Unk_1749de0;
struct Unk_1749e40;
struct Unk_1749ef0;
struct Unk_165c600 {
    s64 field_0;
};
bool Unk_1653890(const Unk_1653890_arg0*);
void Unk_165c600_call(Unk_165c600*);
s64* Unk_165c6b0();
bool Unk_1749dc0_check(const Unk_1749dc0*);
bool Unk_1749de0_check(const Unk_1749de0*);
const Unk_1653890_arg0* Unk_1749e40_get(const Unk_1749e40*);
bool Unk_1749ef0_check(const Unk_1749ef0*);
bool Unk_16cc710(void*, void*);
extern s32 Unk_245c94c;
extern u8 Unk_245c950;

namespace nn {
namespace pia {
namespace transport {
struct StationLocation {
    ~StationLocation();
    u8 _0[0x80];
};
}  // namespace transport
namespace nex {
struct NatProbe {
    void vf2(const Unk_1653bb0_flags& flags) const;
};
}  // namespace nex
}  // namespace pia
}  // namespace nn

// The probe, after its constructor and vtable.
struct Unk_245ca48 {
    Unk_245ca48(void* location, const Unk_165c600& now, const Unk_165c600& wait, u8, u8, u8 kind);
    virtual ~Unk_245ca48() {}
    virtual void vf2();

    nn::pia::transport::StationLocation field_8;
    u64 field_88;
    u64 field_90;
    bool field_98;
    u8 _99[0x1f];
};
PKMN_SIZE_ASSERT(Unk_245ca48, 0xb8);
PKMN_OFFSET_ASSERT(Unk_245ca48, field_98, 0x98);

struct Unk_16d00e0_Self {
    u8 _0[0x48];
    u8 field_48[0x130];
    u8 field_178[0x1640];  // the probes
    s64 field_17b8;
};
PKMN_OFFSET_ASSERT(Unk_16d00e0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_16d00e0_Self, field_17b8, 0x17b8);

inline Unk_165c600 Unk_16d00e0_Ticks(s32 milliseconds) {
    return {milliseconds * *Unk_165c6b0()};
}
inline s64 Unk_16d00e0_After(s32 milliseconds) {
    const s64 ticks = milliseconds * *Unk_165c6b0();
    Unk_165c600 now = {0};
    Unk_165c600_call(&now);
    return ticks + now.field_0;
}

// 0x71016d00e0
void Unk_16d00e0(void* a0, void* location, bool first) {
    auto* self = static_cast<Unk_16d00e0_Self*>(a0);
    u8 kind = 0;
    if (Unk_1749dc0_check(static_cast<const Unk_1749dc0*>(location)) &&
        !Unk_1653890(Unk_1749e40_get(static_cast<const Unk_1749e40*>(location))) &&
        !Unk_1749ef0_check(static_cast<const Unk_1749ef0*>(location))) {
        kind = Unk_1749de0_check(reinterpret_cast<const Unk_1749de0*>(self->field_48)) ? 4 : 2;
    }
    Unk_245ca48 probe(location, Unk_165c600{0}, Unk_16d00e0_Ticks(Unk_245c94c), 0, Unk_245c950, kind);
    if (first) {
        self->field_17b8 = Unk_16d00e0_After(5000);
        probe.field_98 = true;
        reinterpret_cast<nn::pia::nex::NatProbe*>(&probe)->vf2(nn::pia::Unk_1653bb0_flags(0x20000));
    }
    Unk_16cc710(self->field_178, &probe);
}
