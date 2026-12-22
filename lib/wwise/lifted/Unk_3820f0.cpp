// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_334be0_T;
struct Unk_Indexed;
struct Unk_IndexedPolicy;
template <typename, typename> struct Unk_HashListBare;
namespace nn { namespace os { struct MutexType; } }
template <> struct Unk_HashListBare<Unk_Indexed, Unk_IndexedPolicy> {
    void Reserve(u32);
};
struct Unk_3820f0_Self {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
    u8 _14[0x88];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_3820f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3820f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3820f0_Self, field_9c, 0x9c);
struct Unk_3352c0_Result {
    u64 _0[0x4];
    void* field_20;
    u32 field_28;
    u8 _2c[0x4];
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_3352c0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3352c0_Result, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3352c0_Result, field_30, 0x30);
Unk_3352c0_Result* Unk_3352c0(Unk_334be0_T*, u32);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { bool UnlockMutex(nn::os::MutexType*); }}
extern void* Unk_24bbbb8;

// 0x71003820f0
bool Unk_3820f0(void* a0) {
    Unk_3820f0_Self* self = static_cast<Unk_3820f0_Self*>(a0);
    Unk_3352c0_Result* r0 = Unk_3352c0(static_cast<Unk_334be0_T*>(Unk_24bbbb8), self->field_9c >> 0x11 & 1);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(r0));
    u32 v0 = r0->field_28;
    Unk_HashListBare<Unk_Indexed, Unk_IndexedPolicy>* p0 = reinterpret_cast<Unk_HashListBare<Unk_Indexed, Unk_IndexedPolicy>*>(&r0->field_20);
    u32* p1;
    u32 v2;
    if (v0 == 0 || static_cast<f32>(r0->field_30) / static_cast<f32>(v0) > 0.9f) {
        p0->Reserve(v0);
        u32 v1 = r0->field_28;
        if (v1 == 0) {
            return nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(r0));
        }
        p1 = &r0->field_30;
        v2 = v1;
    } else {
        p1 = &r0->field_30;
        v2 = v0;
    }
    u32 v3 = self->field_10;
    u64 v4 = static_cast<u64>(v3 - v3 / v2 * v2) << 3;
    self->field_8 = *reinterpret_cast<u64*>(static_cast<u8*>(r0->field_20) + v4);
    *reinterpret_cast<u64*>(static_cast<u8*>(r0->field_20) + v4) = reinterpret_cast<u64>(self);
    ++*p1;
    return nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(r0));
}
