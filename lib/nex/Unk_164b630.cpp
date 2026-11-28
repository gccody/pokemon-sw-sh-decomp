// Scope: common
// Virtual functions of N2nn3nex12SecureStreamE (vtable 0x7102455c98) that
// lib/nx_middleware/class/nn_nex_SecureStream.cpp doesn't write: placeholder
// free functions over the stream (the class is the generator's). The slots
// that return a result return the same failure code.
#include <nn/nex/Call.h>

namespace nn {
namespace nex {

// N2nn3nex24ConnectionOrientedStreamE: SecureStream's base.
class ConnectionOrientedStream {
public:
    u32 vf11();
};

}  // namespace nex
}  // namespace nn

// 0x710164b6d0: slot 11, the base's.
u32 Unk_164b6d0(nn::nex::ConnectionOrientedStream* self) {
    return self->vf11();
}

// 0x710164b6e0: slot 23.
Unk_15bbc10 Unk_164b6e0(void* /*self*/) {
    return Unk_15bbc10(0x80050001);
}

// 0x710164b720: slot 37.
Unk_15bbc10 Unk_164b720(void* /*self*/) {
    return Unk_15bbc10(0x80050001);
}

// 0x710164b750: slot 38.
Unk_15bbc10 Unk_164b750(void* /*self*/) {
    return Unk_15bbc10(0x80050001);
}

// 0x710164b780: slot 39.
Unk_15bbc10 Unk_164b780(void* /*self*/) {
    return Unk_15bbc10(0x80050001);
}
