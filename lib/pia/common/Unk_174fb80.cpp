// Scope: common
#include "pia/common/Unk_174be20.h"
struct Unk_174fac0_Self;
nn::pia::Unk_165e060 Unk_174fac0(Unk_174fac0_Self* a0, void* a1, void* a2);

namespace nn {
namespace pia {
namespace transport {

// Inline: how many packets in a hundred are dropped for an address.
inline Unk_165e060 Unk_Find(TransportThreadStream* s, s32* rate, const Unk_1652c70& address) {
    return Unk_174fac0(reinterpret_cast<Unk_174fac0_Self*>(s), rate, const_cast<Unk_1652c70*>(&address));
}

// 0x710174fb80
bool TransportThreadStream::Unk_174fb80(const Unk_1652c70& address) {
    if (!field_4e8) {
        return false;
    }
    s32 rate;
    Unk_165e060 result = Unk_174fac0(reinterpret_cast<Unk_174fac0_Self*>(this), &rate, const_cast<Unk_1652c70*>(&address));
    if (result.m_Value != 0) {
        result = Unk_Find(this, &rate, Unk_1652c70(0xffffffff, 0));
    }
    if (rate != 0) {
        return static_cast<s32>((static_cast<u64>(field_4d8.Unk_171e1e0()) * 100) >> 32) < rate;
    }
    return false;
}

}  // namespace transport
}  // namespace pia
}  // namespace nn
