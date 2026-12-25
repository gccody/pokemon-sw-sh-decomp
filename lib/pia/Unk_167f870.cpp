// Scope: common
#include <types.h>
#include <pia/common/Unk_1652d50.h>
#include <pia/common/Unk_165e060.h>
#include <pia/common/Unk_1653bb0_flags.h>
using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
namespace nn { namespace pia { namespace local { struct LocalProtocol { bool Unk_1694a60(); u64 _0[0x91]; u8 field_488[8]; }; class LdnProtocol : public LocalProtocol { public: Unk_165e060 Unk_167fab0(const nn::Result& result); }; } } }
// The SDK's results of one module, by their description.
template <u32 Module, u32 First, u32 Last>
struct Unk_ResultRange {
    static bool Includes(const nn::Result& result) { return (result.field_0 & 0x1ff) == Module && (result.field_0 >> 9 & 0x1fff) >= First && (result.field_0 >> 9 & 0x1fff) < Last; }
};
inline Unk_165e060 Unk_MakeError(const nn::Result& result) {
    Unk_165e060 error = Unk_165e060Value<0xa46e>();
    error.Unk_165fb10(nn::err::ErrorResultVariant(result));
    return error;
}
// 0x710167fab0
Unk_165e060 nn::pia::local::LdnProtocol::Unk_167fab0(const nn::Result& result) {
    if (result.field_0 == 0) {
        return Unk_165e060Value<0>();
    }
    if (Unk_ResultRange<203, 17, 22>::Includes(result)) {
        return Unk_MakeError(result);
    }
    if (Unk_ResultRange<203, 22, 27>::Includes(result)) {
        if (Unk_ResultRange<203, 23, 24>::Includes(result)) {
            return Unk_165e060Value<0xc420>();
        }
        if (Unk_ResultRange<203, 24, 25>::Includes(result)) {
            return Unk_165e060Value<0xc421>();
        }
    } else if (Unk_ResultRange<203, 32, 48>::Includes(result)) {
        return Unk_165e060Value<0x6c1b>();
    } else if (Unk_ResultRange<203, 64, 80>::Includes(result)) {
        if (Unk_ResultRange<203, 65, 66>::Includes(result)) {
            return Unk_165e060Value<0x6c1c>();
        }
        if (Unk_ResultRange<203, 66, 67>::Includes(result)) {
            return Unk_165e060Value<0x6c0e>();
        }
        if (Unk_ResultRange<203, 67, 68>::Includes(result)) {
            return Unk_165e060Value<0x6838>();
        }
    } else if (Unk_ResultRange<203, 112, 128>::Includes(result)) {
    } else if (Unk_ResultRange<203, 144, 160>::Includes(result)) {
        return Unk_165e060Value<0x6422>();
    } else {
        return Unk_165e060Value<0x10c08>();
    }
    return Unk_MakeError(result);
}

struct Unk_1653890_arg0;
namespace nn { namespace pia {
// common::InetAddress
class Unk_1652c70 {
public:
    Unk_1652c70(Unk_1652d50_Host address, u16 port) {
        Unk_1652d50(address);
        field_18 = port;
    }
    virtual ~Unk_1652c70();
    void Unk_1652d50(Unk_1652d50_Host address);
    Unk_165e060 Unk_1652de0(u32*) const;
    u8 field_8[0x10];
    u16 field_18;
};
PKMN_SIZE_ASSERT(Unk_1652c70, 0x20);
struct Unk_1655c60 { void Unk_1655c80(); void Unk_1655c90(); };
struct Unk_165fb30 { Unk_165e060 Unk_165fd90(const Unk_1652c70& value); };
namespace common { struct StationAddress { void vf5(const Unk_1653bb0_flags& flags) const; }; }
} }
namespace nn { namespace ldn { struct Ipv4Address { u32 field_0; }; Result Reject(Ipv4Address); } }
bool Unk_1653890(const Unk_1653890_arg0*);
template <typename T>
struct Unk_SectionLock {
    explicit Unk_SectionLock(T* section) : m_section(section) { m_section->Unk_1655c80(); }
    ~Unk_SectionLock() { m_section->Unk_1655c90(); }
    T* m_section;
};
inline nn::ldn::Ipv4Address Unk_GetIp(const void* address) {
    nn::ldn::Ipv4Address ip = {0};
    static_cast<const nn::pia::Unk_1652c70*>(address)->Unk_1652de0(&ip.field_0);
    return ip;
}
inline u32 Unk_GetHost(const void* address) {
    u32 host = 0;
    static_cast<const nn::pia::Unk_1652c70*>(address)->Unk_1652de0(&host);
    return host;
}
// 0x7101681690
Unk_165e060 Unk_1681690(void* a0, void* a1) {
    nn::pia::local::LdnProtocol* self = static_cast<nn::pia::local::LdnProtocol*>(a0);
    if (!self->Unk_1694a60()) {
        return Unk_165e060Value<0x10c08>();
    }
    if (!Unk_1653890(static_cast<const Unk_1653890_arg0*>(a1))) {
        return Unk_165e060Value<0>();
    }
    nn::ldn::Ipv4Address ip = {0};
    static_cast<nn::pia::Unk_1652c70*>(a1)->Unk_1652de0(&ip.field_0);
    nn::ldn::Ipv4Address address = ip;
    Unk_SectionLock<nn::pia::Unk_1655c60> lock(reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_488));
    nn::Result sdk = nn::ldn::Reject(address);
    if (sdk.field_0 == 0) {
        return Unk_165e060Value<0>();
    }
    if ((sdk.field_0 & 0x1ff) == 203 && (sdk.field_0 >> 13 & 0x1ff) == 3) {
        return Unk_165e060Value<0>();
    }
    return self->Unk_167fab0(sdk);
}
namespace nn { namespace ldn { struct SubnetMask { u32 field_0; }; u32 GetState(); nn::Result GetIpv4Address(Ipv4Address*, SubnetMask*); void AttachStateChangeEvent(nn::os::SystemEventType*); } }
struct Unk_167f870_Self : nn::pia::local::LdnProtocol { u64 _490[0x255]; nn::os::SystemEventType field_1738; };
PKMN_OFFSET_ASSERT(Unk_167f870_Self, field_1738, 0x1738);
void Unk_167f930(void*);

// 0x710167f870
Unk_165e060 Unk_167f870(void* a0) {
    Unk_167f870_Self* self = static_cast<Unk_167f870_Self*>(a0);
    Unk_167f930(self);
    u32 state = nn::ldn::GetState();
    if (state == 0) {
        return Unk_165e060Value<0x10c08>();
    }
    if (state == 6) {
        nn::ldn::Ipv4Address address;
        nn::ldn::SubnetMask mask;
        Unk_165e060 result = self->Unk_167fab0(nn::ldn::GetIpv4Address(&address, &mask));
        if (result.m_Value != 0) {
            return result;
        }
    }
    nn::ldn::AttachStateChangeEvent(&self->field_1738);
    return Unk_165e060Value<0>();
}

namespace nn { namespace ldn { Ipv4Address MakeBroadcastAddress(Ipv4Address, SubnetMask); } }
struct Unk_16821c0_Self : nn::pia::local::LdnProtocol {
    // The address everyone in the network hears.
    nn::pia::Unk_165fb30* Unk_GetBroadcast() { return reinterpret_cast<nn::pia::Unk_165fb30*>(reinterpret_cast<u8*>(this) + 0x58); }
    nn::pia::Unk_1655c60* Unk_GetBroadcastLock() { return reinterpret_cast<nn::pia::Unk_1655c60*>(reinterpret_cast<u8*>(this) + 0x80); }
};

// 0x71016821c0
Unk_165e060 Unk_16821c0(void* a0) {
    Unk_16821c0_Self* self = static_cast<Unk_16821c0_Self*>(a0);
    nn::ldn::Ipv4Address address;
    nn::ldn::SubnetMask mask;
    nn::Result sdk = nn::ldn::GetIpv4Address(&address, &mask);
    Unk_165e060 result = self->Unk_167fab0(sdk);
    if (result.m_Value != 0) {
        return result;
    }
    nn::pia::Unk_1652c70 broadcast(nn::ldn::MakeBroadcastAddress(address, mask).field_0, 12345);
    Unk_SectionLock<nn::pia::Unk_1655c60> lock(self->Unk_GetBroadcastLock());
    self->Unk_GetBroadcast()->Unk_165fd90(broadcast);
    reinterpret_cast<nn::pia::common::StationAddress*>(self->Unk_GetBroadcast())->vf5(nn::pia::Unk_1653bb0_flags(0x10));
    return Unk_165e060Value<0>();
}
