// Scope: common
// An address of the same network as this one, its host's part by chance.
#include "pia/common/Unk_1652d50.h"
#include "pia/common/Unk_165e060.h"

namespace nn {
namespace pia {

// Pia's random numbers.
class Unk_171e0e0 {
public:
    Unk_171e0e0();
    u32 Unk_171e1e0();  // the next one

    u32 field_0[4];
};

// An address: 16 bytes of it, and its port.
class Unk_1652c70 {
public:
    bool Unk_1652f60() const;  // whether it's one
    Unk_165e060 Unk_1652de0(u32* out) const;
    void Unk_1652d50(Unk_1652d50_Host host);
};

}  // namespace pia
}  // namespace nn

// An IPv6 address.
union Unk_16548c0_Host {
    u64 field_0[2];  // the network's part, the host's
    u8 bytes[16];
};

bool Unk_1652f90(void* self);  // whether it's an IPv6 address
bool Unk_1653a70(void* self);
nn::pia::Unk_165e060 Unk_1653150(void* self, void* out);
void Unk_1652d90(void* self, u64 network, u64 host);

// 0x71016548c0
void Unk_16548c0(nn::pia::Unk_1652c70* self) {
    if (!self->Unk_1652f60() || Unk_1653a70(self))
        return;
    nn::pia::Unk_171e0e0 random;
    if (Unk_1652f90(self)) {
        Unk_16548c0_Host host = {};
        Unk_1653150(self, &host);
        for (u32 i = 0; i < 8; ++i)
            host.bytes[8 + i] &= random.Unk_171e1e0();
        Unk_1652d90(self, host.field_0[0], host.field_0[1]);
    } else {
        u32 host = 0;
        self->Unk_1652de0(&host);
        host &= 0xffffff00;
        host |= random.Unk_171e1e0() & 0xff;
        self->Unk_1652d50(host);
    }
}
