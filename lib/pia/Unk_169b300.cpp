// Scope: common
// ConnectStationJob's request to a station of the mesh, and the answer to one: a message with this station's
// location, sent again until it is answered.
#include <pia/common/Unk_16998e0.h>
#include <pia/common/Unk_16c1030.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165fb30;

namespace nn {
namespace pia {
namespace transport {
// RTTI: N2nn3pia9transport15StationLocationE
class StationLocation {
public:
    StationLocation();
    virtual ~StationLocation();

    u8 _8[0x78];
};
PKMN_SIZE_ASSERT(StationLocation, 0x80);
}  // namespace transport
}  // namespace pia
}  // namespace nn

using nn::pia::transport::StationLocation;

struct Unk_16a8370;
struct Unk_16a8380;
struct Unk_174de60;
struct Unk_1749d90;

// The mesh's protocol.
struct Unk_169b300_Protocol {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_16c1030_Id vf3();
};

struct Unk_169b300_Station {
    u8 _0[8];
    bool field_8;
    u8 _9[7];
    Unk_165fb30 field_10;
    u8 field_38;  // its index
    u8 _39[0x3f];
    u8 field_78;
    u8 field_79;
    u8 _7a[0x1e];
    Unk_169b300_Protocol* field_98;
};
PKMN_OFFSET_ASSERT(Unk_169b300_Station, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_169b300_Station, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_169b300_Station, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_169b300_Station, field_98, 0x98);

struct Unk_169b300_Self {
    u8 _0[0x64];
    s32 field_64;  // the message's number
    u8 _68[8];
    Unk_169b300_Station* field_70;
    bool field_78;
};
PKMN_OFFSET_ASSERT(Unk_169b300_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_169b300_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_169b300_Self, field_78, 0x78);

// This station.
class Unk_2460ce8 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_165e060 vf5(Unk_169b300_Station* station, StationLocation* location);
};

extern void* Unk_27fb2d8;
extern void* Unk_27fc2d8;
Unk_165e060 Unk_16b00e0(void*, void*);
void Unk_16b34d0(u64, void*, void*, u8, u64, u32, u8, u32, bool);
Unk_165e060 Unk_16c0d50(void*, void*, void*, u32, void*, Unk_16c1030_Id, u64);
void* Unk_16a8370_get(const Unk_16a8370*);
void* Unk_16a8380_get(const Unk_16a8380*);
Unk_2460ce8* Unk_174de60_get(const Unk_174de60*);
u32 Unk_1749d90_get(const Unk_1749d90*);

// 0x710169b300: the request, to a station that may not have an index yet.
// NON_MATCHING: the original compares the index with 0xfe and then with 0x20; the compiler joins the
// two here.
bool Unk_169b300(void* a0) {
    auto* self = static_cast<Unk_169b300_Self*>(a0);
    if (!self->field_70->field_8) {
        return false;
    }
    Unk_169b300_Protocol* protocol = self->field_70->field_98;
    u64 id;
    Unk_165e060 result = Unk_16b00e0(self->field_70, &id);
    if (result.m_Value != 0) {
        return false;
    }
    StationLocation location;
    result = Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8))
                 ->vf5(self->field_70, &location);
    if (result.m_Value != 0) {
        return false;
    }
    const u32 port = Unk_1749d90_get(reinterpret_cast<const Unk_1749d90*>(&location));
    const u8 kind = self->field_70->field_79;
    u8 data[0x51] = {};
    u32 size;
    Unk_16b34d0(reinterpret_cast<u64>(protocol), data, &size, self->field_70->field_78, id,
                port, kind, false, self->field_78);
    Unk_165fb30 address;
    if (Unk_16a8370_get(static_cast<const Unk_16a8370*>(Unk_27fb2d8)) == nullptr) {
        const u8 index = self->field_70->field_38;
        if (index != 0xfe && index < 0x20) {
            return Unk_16c1030(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)),
                               &self->field_64, data, size, index, protocol->vf3(), false, 0)
                       .m_Value == 0;
        }
    }
    address = self->field_70->field_10;
    return Unk_16c0d50(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)),
                       &self->field_64, data, size, &address, protocol->vf3(), 0)
               .m_Value == 0;
}

// 0x710169bd60: the answer.
bool Unk_169bd60(void* a0) {
    auto* self = static_cast<Unk_169b300_Self*>(a0);
    if (!self->field_70->field_8 || self->field_70->field_38 >= 0x20) {
        return false;
    }
    Unk_169b300_Protocol* protocol = self->field_70->field_98;
    u64 id;
    Unk_165e060 result = Unk_16b00e0(self->field_70, &id);
    if (result.m_Value != 0) {
        return false;
    }
    StationLocation location;
    result = Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8))
                 ->vf5(self->field_70, &location);
    if (result.m_Value != 0) {
        return false;
    }
    const u32 port = Unk_1749d90_get(reinterpret_cast<const Unk_1749d90*>(&location));
    const u8 kind = self->field_70->field_79;
    u8 data[0x51] = {};
    u32 size;
    Unk_16b34d0(reinterpret_cast<u64>(protocol), data, &size, self->field_70->field_78, id,
                port, kind, true, self->field_78);
    result = Unk_16c1030(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)),
                         &self->field_64, data, size, self->field_70->field_38, protocol->vf3(),
                         false, 0);
    return result.m_Value == 0;
}
