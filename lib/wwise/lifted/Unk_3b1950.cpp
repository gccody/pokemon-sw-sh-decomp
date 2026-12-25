// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_Indexed;
struct Unk_IndexedPolicy;
template <typename, typename> struct Unk_HashListBare;
namespace nn { namespace os { struct MutexType; } }
struct Unk_3045e0_Result {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_20, 0x20);
template <> struct Unk_HashListBare<Unk_Indexed, Unk_IndexedPolicy> {
    void Reserve(u32);
};
struct Unk_24bbbb8_Data_0 {
    u64 _0[0xe];
    u8 field_70[0x20];
    void* field_90;
    u32 field_98;
    u8 _9c[0x4];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_a0, 0xa0);
struct Unk_2383688 {
    virtual ~Unk_2383688();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2383688() {}
};
Unk_3045e0_Result* Unk_3045e0(s32, u64);
void Unk_363510(Unk_Indexed*, u32) __asm__("_ZN11Unk_2380db0C2Ej");
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern u32 Unk_237e820;
extern Unk_24bbbb8_Data_0* Unk_24bbbb8;

// 0x71003b1950
Unk_3045e0_Result* Unk_3b1950(u32 a0) {
    Unk_3045e0_Result* r0 = Unk_3045e0(Unk_237e820, 0x28);
    if (r0 != nullptr) {
        Unk_363510(reinterpret_cast<Unk_Indexed*>(r0), a0);
        new (r0) Unk_2383688;
        r0->field_18 = 0;
        r0->field_20 = 0;
        Unk_24bbbb8_Data_0* p0 = Unk_24bbbb8;
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_70));
        u32 v0 = p0->field_98;
        Unk_HashListBare<Unk_Indexed, Unk_IndexedPolicy>* p1 = reinterpret_cast<Unk_HashListBare<Unk_Indexed, Unk_IndexedPolicy>*>(&p0->field_90);
        u32* p2;
        u32 v2;
        if (v0 == 0 || static_cast<f32>(p0->field_a0) / static_cast<f32>(v0) > 0.9f) {
            p1->Reserve(v0);
            u32 v1 = p0->field_98;
            if (v1 == 0) {
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_70));
                return r0;
            }
            p2 = &p0->field_a0;
            v2 = v1;
        } else {
            p2 = &p0->field_a0;
            v2 = v0;
        }
        u32 v3 = r0->field_10;
        u64 v4 = static_cast<u64>(v3 - v3 / v2 * v2) << 3;
        r0->field_8 = *reinterpret_cast<u64*>(static_cast<u8*>(p0->field_90) + v4);
        *reinterpret_cast<u64*>(static_cast<u8*>(p0->field_90) + v4) = reinterpret_cast<u64>(r0);
        ++*p2;
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_70));
        return r0;
    }
    return r0;
}
