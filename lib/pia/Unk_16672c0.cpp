// Scope: common
// The names of a player's information, all empty.
#include <pia/common/Unk_23a2c98.h>

using nn::pia::common::FixedString;

// common::FixedString<10>, a placeholder after its vtable.
class Unk_2457a88 : public Unk_23a2c98 {
public:
    Unk_2457a88() {
        field_8 = m_Buffer;
        field_10 = 40;
        field_14 = 0;
        for (u32 i = 0; i < sizeof(m_Buffer); ++i) m_Buffer[i] = '\0';
        field_14 = 0;
        field_18 = 0;
    }
    void vf3() override;

    char m_Buffer[41];
};
PKMN_SIZE_ASSERT(Unk_2457a88, 0x48);

namespace nn {
namespace pia {
namespace common {
template <>
FixedString<20>::FixedString();
}  // namespace common
}  // namespace pia
}  // namespace nn

namespace {
struct Unk_16672c0_Names {
    Unk_16672c0_Names() {}

    u8 _0[0x120];
    FixedString<20> field_120;
    FixedString<20> field_190;
    FixedString<20> field_200;
    FixedString<20> field_270;
    Unk_2457a88 field_2e0;
    Unk_2457a88 field_328;
    Unk_2457a88 field_370;
    Unk_2457a88 field_3b8;
};
PKMN_OFFSET_ASSERT(Unk_16672c0_Names, field_2e0, 0x2e0);
}  // namespace

inline void* operator new(size_t, void* memory) noexcept {
    return memory;
}

// NON_MATCHING: the original stores the buffer of an Unk_2457a88 before its size, and the last one's apart
// 0x71016672c0
void Unk_16672c0(void* a0) {
    new (a0) Unk_16672c0_Names();
}
