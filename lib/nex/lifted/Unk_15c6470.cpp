// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace crypto { namespace detail { struct Md5Impl; } } }
struct nn::crypto::detail::Md5Impl {
    void Initialize();
    u64 _0[0xb];
    u32 field_58;
    u8 _5c[0x14];
    bool field_70;
};
PKMN_OFFSET_ASSERT(nn::crypto::detail::Md5Impl, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::crypto::detail::Md5Impl, field_70, 0x70);

// 0x71015c6470
void Unk_15c6470(void* a0) {
    static_cast<nn::crypto::detail::Md5Impl*>(a0)->field_58 = 0;
    static_cast<nn::crypto::detail::Md5Impl*>(a0)->field_70 = false;
    static_cast<nn::crypto::detail::Md5Impl*>(a0)->Initialize();
}
