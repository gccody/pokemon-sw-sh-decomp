// Scope: common
#include <types.h>
#include <pia/common/Unk_1652d50.h>
#include <pia/common/Unk_165e060.h>
using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
namespace nn { namespace pia { struct Unk_1652c70 { void Unk_1652d50(nn::pia::Unk_1652d50_Host); }; } }
namespace nn { namespace socket { struct InAddr { u32 field_0; }; u32 InetAton(const char*, InAddr*); u32 InetNtohl(u32); } }
// 0x71016d4c60
Unk_165e060 Unk_16d4c60(void*, void* a1, void* a2) {
    if (a1 == nullptr || a2 == nullptr) return Unk_165e060Value<0x10c07>();
    nn::socket::InAddr l0 = {0};
    if (nn::socket::InetAton(static_cast<const char*>(a1), &l0) == 0) return Unk_165e060Value<0x10c07>(); static_cast<nn::pia::Unk_1652c70*>(a2)->Unk_1652d50(__builtin_bswap32(l0.field_0)); return Unk_165e060Value<0>();
}
