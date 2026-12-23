// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <pia/common/Unk_23a2c98.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { struct Unk_1652c70; } }
struct nn::pia::Unk_1652c70 {
    void Unk_1652fe0(Unk_23a2c98*) const;
    nn::pia::Unk_165e060 Unk_1652de0(u32*) const;
    u64 _0[0x1];
    u8 field_8[0x4];
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_c, 0xc);
extern "C" int memcmp(const void*, const void*, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern u8 Unk_1f3f374 __attribute__((visibility("hidden")));
extern "C" void* memset(void*, int, unsigned long);

// 0x7101652de0
nn::pia::Unk_165e060 nn::pia::Unk_1652c70::Unk_1652de0(u32* a0) const {
    if (a0 != nullptr) {
        if (memcmp(reinterpret_cast<const void*>(field_8), reinterpret_cast<const void*>(&Unk_1f3f374), 0x10) != 0) {
            s32 r0 = memcmp(reinterpret_cast<const void*>(field_8), reinterpret_cast<const void*>(&Unk_1f3f374), 0x10);
            if (r0 != 0 && memcmp(reinterpret_cast<const void*>(field_c), reinterpret_cast<const void*>(&Unk_1f3f374), 0xc) != 0) {
                {
                    nn::pia::common::FixedString<48> l0;
                    Unk_1652fe0(reinterpret_cast<Unk_23a2c98*>(&l0));
                    return nn::pia::Unk_165e060Value<0x10c08>();
                }
            }
            memcpy(a0, reinterpret_cast<const void*>(field_8), 4);
        } else {
            *a0 = 0;
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x7101653150
nn::pia::Unk_165e060 Unk_1653150(void* a0, void* a1) {
    if (a1 != nullptr) {
        if (memcmp(reinterpret_cast<const void*>(static_cast<nn::pia::Unk_1652c70*>(a0)->field_8), reinterpret_cast<const void*>(&Unk_1f3f374), 0x10) != 0) {
            s32 r0 = memcmp(reinterpret_cast<const void*>(static_cast<nn::pia::Unk_1652c70*>(a0)->field_8), reinterpret_cast<const void*>(&Unk_1f3f374), 0x10);
            if (r0 == 0 || memcmp(reinterpret_cast<const void*>(static_cast<nn::pia::Unk_1652c70*>(a0)->field_c), reinterpret_cast<const void*>(&Unk_1f3f374), 0xc) == 0) {
                {
                    nn::pia::common::FixedString<48> l0;
                    static_cast<nn::pia::Unk_1652c70*>(a0)->Unk_1652fe0(reinterpret_cast<Unk_23a2c98*>(&l0));
                    return nn::pia::Unk_165e060Value<0x10c08>();
                }
            }
            memcpy(a1, reinterpret_cast<const void*>(static_cast<nn::pia::Unk_1652c70*>(a0)->field_8), 0x10);
        } else {
            memset(a1, 0, 0x10);
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
