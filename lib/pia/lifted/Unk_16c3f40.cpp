// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27fb000_Data {
    u32 _0[0xc3];
    u8 field_30c;
};
PKMN_OFFSET_ASSERT(Unk_27fb000_Data, field_30c, 0x30c);
struct Unk_16c3f40_S0 {
    Unk_16c3f40_S0() {}
    Unk_16c3f40_S0(const Unk_16c3f40_S0&);
    u64 _0[0x2];
};
void Unk_1652b20(s32);
namespace nn { namespace pia { Unk_16c3f40_S0 Unk_165dfb0(s32); }}
extern Unk_27fb000_Data Unk_27fb000 __attribute__((visibility("hidden")));

// 0x71016c3f40
void Unk_16c3f40() {
    if (Unk_27fb000.field_30c != 1) {
        return;
    }
    Unk_1652b20(5);
    Unk_27fb000.field_30c = 0;
    Unk_16c3f40_S0 l0 = nn::pia::Unk_165dfb0(5);
}
