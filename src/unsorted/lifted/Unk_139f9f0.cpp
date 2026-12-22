// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_23994d8 {
    void vf9();
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x2f0];
    void* field_300;
    u8 field_308[0x30];
    u32 field_338;
    u8 _33c[0x4];
    u8 field_340[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_340, 0x340);
u32 Unk_5e6280(void*);
bool Unk_13989d0(void*, void*, void*);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
bool Unk_13996a0(void*, void*, void*);

// 0x710139f9f0
void Unk_139f9f0(void* a0) {
    if (Unk_5e6280(static_cast<Unk_23994d8*>(a0)->field_308) == 1) {
        bool r0 = Unk_13989d0(static_cast<Unk_23994d8*>(a0)->field_300,
                              static_cast<Unk_23994d8*>(a0)->field_8,
                              static_cast<Unk_23994d8*>(a0)->field_308);
        nn::os::LockMutex(
            reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_340));
        if (r0) {
            static_cast<Unk_23994d8*>(a0)->field_338 = 2;
            nn::os::UnlockMutex(
                reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_340));
        } else {
            static_cast<Unk_23994d8*>(a0)->field_338 = 5;
            nn::os::UnlockMutex(
                reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_340));
        }
    } else {
        nn::os::LockMutex(
            reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_340));
        static_cast<Unk_23994d8*>(a0)->field_338 = 4;
        nn::os::UnlockMutex(
            reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_340));
    }
    static_cast<Unk_23994d8*>(a0)->Unk_23994d8::vf9();
}

// 0x71013a0ab0
void Unk_13a0ab0(void* a0) {
    bool r0 = Unk_13996a0(static_cast<Unk_23994d8*>(a0)->field_300,
                          static_cast<Unk_23994d8*>(a0)->field_8,
                          static_cast<Unk_23994d8*>(a0)->field_308);
    nn::os::LockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_340));
    if (r0) {
        static_cast<Unk_23994d8*>(a0)->field_338 = 2;
        nn::os::UnlockMutex(
            reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_340));
    } else {
        static_cast<Unk_23994d8*>(a0)->field_338 = 3;
        nn::os::UnlockMutex(
            reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_340));
    }
    static_cast<Unk_23994d8*>(a0)->Unk_23994d8::vf9();
}
