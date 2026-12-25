// Scope: common
//
// Opening a socket.
#include <pia/common/Unk_165e060.h>

namespace nn {
namespace socket {
enum class Family : s32;
enum class Type : s32;
enum class Protocol : s32;
s32 Socket(Family, Type, Protocol);
s32 GetLastErrno();
}  // namespace socket
}  // namespace nn

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

Unk_165e060 Unk_165aeb0(u32 error);

struct Unk_165af90_Self {
    s32 field_0;
    u32 field_4;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_165af90_Self, field_8, 0x8);

// 0x710165af90
Unk_165e060 Unk_165af90(void* a0, u8 a1, u32 a2, u32 a3) {
    if (a1 != 2) {  // AF_INET
        return Unk_165e060Value<0x10c07>();
    }
    Unk_165af90_Self* self = static_cast<Unk_165af90_Self*>(a0);
    self->field_8 = a1;
    s32 socket = nn::socket::Socket(static_cast<nn::socket::Family>(2), static_cast<nn::socket::Type>(a2),
                                    static_cast<nn::socket::Protocol>(a3));
    if (socket < 0) {
        return Unk_165aeb0(nn::socket::GetLastErrno());
    }
    self->field_0 = socket;
    ++self->field_4;
    return Unk_165e060Value<0>();
}
