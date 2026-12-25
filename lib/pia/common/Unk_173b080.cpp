// Scope: common
// transport::PacketHandler (RTTI N2nn3pia9transport13PacketHandlerE, vtable
// 0x7102460618): its constructor, its destructor (empty; the class is
// abstract, so its deleting destructor is a trap), its slots 2 to 5, which
// reset it, and its small slots 10 to 13. Member names are placeholders (vf<slot>, lib/pia/README.md);
// it is declared in lib/pia/transport/PacketHandler.h.
#include "pia/transport/PacketHandler.h"

namespace nn {
namespace pia {
namespace transport {

// claims nn::pia::transport::PacketHandler

// 0x710173b080
PacketHandler::PacketHandler() : field_8(0), field_10(0), field_14(0), field_2c(false), field_2d(false) {}

// 0x710173b0c0 (and 0x710173b0d0, deleting)
PacketHandler::~PacketHandler() {}

// 0x710173b0e0
Unk_165e060 PacketHandler::vf2(bool arg1, bool arg2) {
    field_2c = arg1;
    field_2d = arg2;
    field_8 = 0;
    field_10 = 0;
    field_14 = 0;
    field_18.field_0 = 0;
    return Unk_165e060Value<0>();
}

// 0x710173b150
void PacketHandler::vf3() {
    field_10 = 0;
    field_14 = 0;
    field_18 = Unk_1652940();
    field_2c = false;
    field_2d = false;
    field_8 = 0;
}

// 0x710173b1a0
Unk_165e060 PacketHandler::vf4(const Unk_1652940* address) {
    field_8 = 0;
    return Unk_173b1b0(address);
}

// 0x710173b2b0
void PacketHandler::vf5() {
    field_10 = 0;
    field_14 = 0;
    field_18 = Unk_1652940();
}

// 0x710173b2f0
void PacketHandler::vf11() {}

}  // namespace transport
}  // namespace pia
}  // namespace nn
