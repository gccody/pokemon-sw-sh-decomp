// Scope: common
//
// The middleware registrations of Pia's modules (and of nlib's LZ4), one per
// module's TU in the original: each refers to the module's identification
// string so the linker keeps it, as Unk_165ded0 (lib/pia/common/Unk_165e060.cpp)
// does for Pia's core.
#include <nn/os.h>  // nn::util::ReferSymbol

namespace nn {
namespace pia {

// 0x7101652980
void Unk_1652980() {
    nn::util::ReferSymbol("SDK MW+Nintendo+PiaCommon-5_18_0");
}

// 0x7101661a80
void Unk_1661a80() {
    nn::util::ReferSymbol("SDK MW+Nintendo+PiaLan-5_18_0");
}

// 0x710167bdf0
void Unk_167bdf0() {
    nn::util::ReferSymbol("SDK MW+Nintendo+PiaLocal-5_18_0");
}

// 0x71016c4190
void Unk_16c4190() {
    nn::util::ReferSymbol("SDK MW+Nintendo+PiaNex-5_18_0-forNEX-4_6_2");
}

// 0x7101723af0
void Unk_1723af0() {
    nn::util::ReferSymbol("SDK MW+Nintendo+PiaSession-5_18_0");
}

}  // namespace pia
}  // namespace nn

// 0x71017399d0
void Unk_17399d0() {
    nn::util::ReferSymbol("SDK MW+Nintendo+PiaTransport-5_18_0");
}

// 0x7101750e80
void Unk_1750e80() {
    nn::util::ReferSymbol("SDK MW+NINTENDO+nlib_LZ4-19_0226");
}
