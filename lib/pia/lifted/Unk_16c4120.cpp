// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_27fb2f8_Data {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27fb2f8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fb2f8_Data, field_4, 0x4);
extern Unk_27fb2f8_Data Unk_27fb2f8;

// 0x71016c4120
void Unk_16c4120() {
    nn::pia::Unk_165e060* p0 = reinterpret_cast<nn::pia::Unk_165e060*>(Unk_27fb2f8.field_4);
    Unk_27fb2f8.field_0 = 0;
    new (p0) nn::pia::Unk_165e060(nn::pia::Unk_165e060Value<0x10c13>());
}
