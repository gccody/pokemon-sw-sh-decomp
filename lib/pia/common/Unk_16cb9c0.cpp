// Scope: common
//
// A TU's own random number generator (lib/pia/common/Unk_174be20.h's
// xorshift128), constructed by the TU's static initialiser.
#include "pia/common/Unk_174be20.h"
#include "../Unk_16caf10.h"

namespace nn {
namespace pia {

static Unk_171e0e0 sRandom;

}  // namespace pia
}  // namespace nn

extern u16 Unk_27fb422;  // the first port
extern u16 Unk_27fb424;  // the one after the last
extern u16 Unk_27fb426;  // the last one given

// A random number in the range that isn't 0 and isn't the last one (0 after
// 100 tries).
// 0x71016ca7f0
u16 Unk_16ca7f0() {
    for (u32 i = 0; i < 100; ++i) {
        u16 first = Unk_27fb422;
        u16 number =
            first + static_cast<u32>((static_cast<u64>(static_cast<u32>(Unk_27fb424 - first)) *
                                      nn::pia::sRandom.Unk_171e1e0()) >>
                                     32);
        if (Unk_27fb426 == number) {
            continue;
        }
        if (number != 0) {
            return number;
        }
    }
    return 0;
}

// Tries five random ports.
// 0x71016cb060
bool Unk_16cb060(void* a0) {
    Unk_16caf10_Self* self = static_cast<Unk_16caf10_Self*>(a0);
    u8* waited = self->field_20;
    for (int i = 0; i < 5; ++i) {
        self->m_port = Unk_16ca7f0();
        Unk_165e060 result = Unk_165b0f0(self->field_8, waited, static_cast<u32>(-1), false);
        if (result.m_Value == 0) {
            return true;
        }
        Unk_Write(waited, nn::pia::Unk_1653bb0_flags(0x20000));
    }
    return false;
}
