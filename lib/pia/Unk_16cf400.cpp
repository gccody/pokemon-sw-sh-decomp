// Scope: common
// Pia's NAT traversal: starts with a socket. The station's address becomes the socket's, with
// Pia's port.
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

struct Unk_1653890_arg0;
struct Unk_16ca670;
struct Unk_1749cd0;

namespace nn {
namespace pia {
// common::InetAddress
class Unk_1652c70 {
public:
    Unk_1652c70(const Unk_1652c70& other);
    virtual ~Unk_1652c70();

    u8 field_8[0x10];
    u16 field_18;  // the port
};
PKMN_SIZE_ASSERT(Unk_1652c70, 0x20);

struct Unk_1749cf0 {
    void Unk_1749f00(const Unk_1652c70& address);
};

namespace transport {
struct StationLocation : Unk_1749cf0 {
    void vf4(const Unk_1653bb0_flags& flags) const;
};
}  // namespace transport
}  // namespace pia
}  // namespace nn

struct Unk_16cf400_Socket {
    u8 _0[8];
    u32 field_8;
    nn::pia::Unk_1652c70 field_10;
};
struct Unk_16cf400_Self {
    u8 _0[0xc8];
    u8 field_c8[0x16f8];  // the StationLocation
    u32 field_17c0;
    bool field_17c4;
    u32 field_17c8;
    u8 _17cc[0x84];
    bool field_1850;
    u8 _1851[0xf];
    void* field_1860;
};
PKMN_OFFSET_ASSERT(Unk_16cf400_Self, field_17c0, 0x17c0);
PKMN_OFFSET_ASSERT(Unk_16cf400_Self, field_1850, 0x1850);
PKMN_OFFSET_ASSERT(Unk_16cf400_Self, field_1860, 0x1860);

const Unk_16cf400_Socket* Unk_16ca670_get(const Unk_16ca670*);
bool Unk_1653890(const Unk_1653890_arg0*);
const Unk_1653890_arg0* Unk_1749cd0_get(const Unk_1749cd0*);

// 0x71016cf400
nn::pia::Unk_165e060 Unk_16cf400(void* a0, void* socket) {
    auto* self = static_cast<Unk_16cf400_Self*>(a0);
    if (socket == nullptr)
        return nn::pia::Unk_165e060Value<0x10c08>();
    self->field_1860 = socket;
    const Unk_16cf400_Socket* own = Unk_16ca670_get(static_cast<const Unk_16ca670*>(socket));
    if (own->field_8 == 0)
        return nn::pia::Unk_165e060Value<0x10c08>();
    nn::pia::Unk_1652c70 address(own->field_10);
    address.field_18 = 0x8237;
    auto* location = reinterpret_cast<nn::pia::transport::StationLocation*>(self->field_c8);
    location->Unk_1749f00(address);
    location->vf4(nn::pia::Unk_1653bb0_flags(0x20000));
    if (!Unk_1653890(Unk_1749cd0_get(reinterpret_cast<const Unk_1749cd0*>(location)))) {
        location->vf4(nn::pia::Unk_1653bb0_flags(1));
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_17c0 = 0;
    self->field_17c4 = false;
    self->field_17c8 = 0;
    self->field_1850 = false;
    return nn::pia::Unk_165e060Value<0>();
}
