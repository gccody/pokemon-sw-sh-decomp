// Scope: common
// The static initialiser of PiaNex's session code: NEX's address and three of Pia's.
#include "pia/common/Unk_174be20.h"

namespace nn {
namespace nex {

// N2nn3nex11InetAddressE (lib/nex/socket/Unk_1616a50.h).
class InetAddress {
public:
    InetAddress();
    virtual ~InetAddress();

    u8 _8[0x88];
};
PKMN_SIZE_ASSERT(InetAddress, 0x90);

}  // namespace nex
}  // namespace nn

// 0x71027fb320
nn::nex::InetAddress Unk_27fb320;
// 0x71027fb3b0
nn::pia::Unk_1652c70 Unk_27fb3b0;
// 0x71027fb3d0
nn::pia::Unk_1652c70 Unk_27fb3d0;
// 0x71027fb3f0
nn::pia::Unk_1652c70 Unk_27fb3f0;

// 0x71016c8d20: _GLOBAL__sub_I_Unk_16c8d20.cpp
