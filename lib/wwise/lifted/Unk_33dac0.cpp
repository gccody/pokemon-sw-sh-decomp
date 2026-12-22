// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_Indexed;
struct Unk_IndexedPolicy;
template <typename, typename> struct Unk_HashListBare;
namespace nn { namespace os { struct MutexType; } }
template <> struct Unk_HashListBare<Unk_Indexed, Unk_IndexedPolicy> {
    void Reserve(u32);
};
struct Unk_33dac0_Self {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_33dac0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_33dac0_Self, field_10, 0x10);
struct Unk_24bbbb8_Data_0 {
    u64 _0[0x1c];
    u8 field_e0[0x20];
    void* field_100;
    u32 field_108;
    u8 _10c[0x4];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_110, 0x110);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern Unk_24bbbb8_Data_0* Unk_24bbbb8;

// 0x710033dac0
void Unk_33dac0(void* a0) {
    Unk_33dac0_Self* self = static_cast<Unk_33dac0_Self*>(a0);
    if (self->field_10 == 0) {
        return;
    }
    Unk_24bbbb8_Data_0* p0 = Unk_24bbbb8;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_e0));
    u32 v0 = p0->field_108;
    Unk_HashListBare<Unk_Indexed, Unk_IndexedPolicy>* p1 = reinterpret_cast<Unk_HashListBare<Unk_Indexed, Unk_IndexedPolicy>*>(&p0->field_100);
    u32 v2;
    if (v0 == 0 || static_cast<f32>(p0->field_110) / static_cast<f32>(v0) > 0.9f) {
        p1->Reserve(v0);
        u32 v1 = p0->field_108;
        if (v1 == 0) {
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_e0));
            return;
        }
        v2 = v1;
    } else {
        v2 = v0;
    }
    u32 v3 = self->field_10;
    u64 v4 = static_cast<u64>(v3 - v3 / v2 * v2) << 3;
    self->field_8 = *reinterpret_cast<u64*>(static_cast<u8*>(p0->field_100) + v4);
    *reinterpret_cast<u64*>(static_cast<u8*>(p0->field_100) + v4) = reinterpret_cast<u64>(self);
    ++p0->field_110;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_e0));
}
