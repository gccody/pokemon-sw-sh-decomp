// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct Message; } }
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
// A member that threads share.
template <class T>
class Unk_Shared {
public:
    operator T() const { return __atomic_load_n(&m_value, __ATOMIC_RELAXED); }
    void operator=(T value) { __atomic_store_n(&m_value, value, __ATOMIC_RELAXED); }

private:
    T m_value;
};

struct Unk_15b60f0_Self_10;
struct nn::nex::Message {
    void Unk_1630a90(u32);
};
struct Unk_15b60f0_Self_10 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15b60f0_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b60f0_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15b60f0_Self_10, field_28, 0x28);
