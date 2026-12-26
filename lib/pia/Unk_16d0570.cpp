// Scope: common
// nn::pia::nex::NatTraversalProtocol (lib/pia/common/Unk_16d26b0.cpp): a probe that has come.
#include "pia/common/Unk_1653bb0_flags.h"
#include "pia/common/Unk_165fb10.h"

using nn::pia::Unk_1652c70;
using nn::pia::Unk_165e060;
using nn::pia::Unk_165fb30;

struct Unk_1653890_arg0;
struct Unk_1749da0;
struct Unk_1749f40;
struct Unk_1749f50;
struct Unk_1749fc0;

namespace nn {
namespace pia {
class Unk_1749cf0 {
public:
    Unk_165fb30 Unk_1749cf0_get() const;
    void Unk_1749f00(const Unk_1652c70& value);
    void Unk_1749f10(const Unk_1652c70& value);
};
namespace common {
class ISerializable {
public:
    virtual ~ISerializable() {}
    virtual Unk_165e060 vf2(u8* buffer, u32* size, u32 bufferSize) const = 0;
    virtual Unk_165e060 vf3(const u8* buffer, u32 bufferSize) = 0;
    virtual u32 vf4() = 0;
};
}  // namespace common
namespace transport {
// RTTI: N2nn3pia9transport15StationLocationE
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
namespace nex {
// RTTI: N2nn3pia3nex12NatProbeDataE (lib/pia/common/Unk_16d26c0.cpp)
class NatProbeData : public common::ISerializable {
public:
    NatProbeData();

    Unk_165e060 vf2(u8* buffer, u32* size, u32 bufferSize) const override;
    Unk_165e060 vf3(const u8* buffer, u32 bufferSize) override;
    u32 vf4() override;

    u32 field_8;
    u8 field_c;  // 0: a probe, 1: the answer to one
    u64 field_10;
    u32 field_18;
};
PKMN_SIZE_ASSERT(NatProbeData, 0x20);
}  // namespace nex
}  // namespace pia
}  // namespace nn
using nn::pia::Unk_1749cf0;
using nn::pia::nex::NatProbeData;
using nn::pia::transport::StationLocation;

// A message that was received: its size, its data after a header and who sent it.
struct Unk_173e5e0_Message {
    u32 Size() const {
        u32 size = 1;
        if (field_38 & 1) size += 1;
        if (field_38 & 2) size += 2;
        if (field_38 & 4) size += 4;
        if (field_38 & 8) size += 8;
        if (field_38 & 0x10) size += 8;
        return size;
    }
    const u8* Data() const { return field_8 + Size(); }

    u32 field_0;
    const u8* field_8;
    u8 _10[0x28];
    u8 field_38;
    u8 _39[0x1f];
    Unk_165fb30 field_58;
    u8 field_80;
    u8 field_81;
};
PKMN_OFFSET_ASSERT(Unk_173e5e0_Message, field_81, 0x81);

struct Unk_16d0570_Self {
    u8 _0[0x48];
    StationLocation field_48;  // this station's
    u8 _c8[0xb0];
    u8 field_178[0x1648];  // starts with the list of the probes
    bool field_17c0;
    bool field_17c1;
    bool field_17c2;
    u8 _17c3[5];
    u32 field_17c8;
};
PKMN_OFFSET_ASSERT(Unk_16d0570_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_16d0570_Self, field_17c8, 0x17c8);

bool Unk_1653890(const Unk_1653890_arg0*);
bool Unk_1653930(const Unk_1652c70*);
// A time, passed by value.
struct Unk_16cd1a0_Time {
    explicit Unk_16cd1a0_Time(u64 time) : field_0(time) {}
    Unk_16cd1a0_Time(const Unk_16cd1a0_Time& other) : field_0(other.field_0) {}
    u64 field_0;
};
void Unk_16cd1a0(void* list, void* location, Unk_16cd1a0_Time time, u8 arg3);
void Unk_16d18c0(void* self, u8 kind, void* location, Unk_16cd1a0_Time time, u32 arg4);
bool Unk_16cce30(void* list, void* location, u32 arg2);
bool Unk_16cffb0(void* self, u32 id);

u32 Unk_1749da0_get(const Unk_1749da0*);
void Unk_1749f40_set(Unk_1749f40*, u32);
void Unk_1749f50_set(Unk_1749f50*, u32);
void Unk_1749fc0_set(Unk_1749fc0*, bool);

template <typename T, typename U>
static inline T* Unk_As(U* object) {
    return reinterpret_cast<T*>(object);
}

static inline bool Unk_HasAddress(const Unk_165fb30& address) {
    return Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(&address.field_8));
}

// 0x71016d0570
void Unk_16d0570(void* a0, void* a1) {
    auto* self = static_cast<Unk_16d0570_Self*>(a0);
    auto* message = static_cast<const Unk_173e5e0_Message*>(a1);
    if (message->field_0 != 0x14) return;
    NatProbeData data;
    Unk_165e060 result = data.vf3(message->Data(), 0x14);
    if (result.m_Value != 0) return;
    if (data.field_c > 1 || data.field_8 == 0 || data.field_18 == 0) return;
    StationLocation location;
    Unk_1652c70 address(message->field_58.field_8);
    if (Unk_1653930(&address)) {
        Unk_As<Unk_1749cf0>(&location)->Unk_1749f10(address);
        Unk_1749fc0_set(Unk_As<Unk_1749fc0>(&location), true);
    } else {
        Unk_As<Unk_1749cf0>(&location)->Unk_1749f00(address);
        Unk_1749fc0_set(Unk_As<Unk_1749fc0>(&location), false);
    }
    Unk_1749f50_set(Unk_As<Unk_1749f50>(&location), data.field_8);
    Unk_1749f40_set(Unk_As<Unk_1749f40>(&location), data.field_18);
    if (!Unk_HasAddress(Unk_As<Unk_1749cf0>(&location)->Unk_1749cf0_get())) {
        location.vf4(nn::pia::Unk_1653bb0_flags(1));
        return;
    }
    switch (data.field_c) {
    case 0:
        if (Unk_16cce30(self->field_178, &location, message->field_81) &&
            Unk_1749da0_get(Unk_As<const Unk_1749da0>(&self->field_48)) != 0) {
            Unk_16d18c0(self, 1, &location, Unk_16cd1a0_Time(data.field_10), 0);
        }
        break;
    case 1: {
        Unk_16cd1a0(self->field_178, &location, Unk_16cd1a0_Time(data.field_10), message->field_81);
        if (self->field_17c8 == data.field_8) {
            Unk_16cffb0(self, self->field_17c8);
            self->field_17c1 = false;
            self->field_17c2 = false;
            self->field_17c0 = false;
            self->field_17c8 = 0;
        }
        break;
    }
    }
}
