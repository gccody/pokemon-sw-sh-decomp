// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace pead { struct Heap; }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
namespace pead { struct Heap; }
void* operator new(decltype(sizeof(0)), pead::Heap* heap);
// n of T, whose size is Size, in memory from the heap (null: there wasn't any)
template <typename T, u32 Size, typename N>
inline T* Unk_NewArray(pead::Heap* heap, N n) {
    Unk_Stride<Size>* p = static_cast<Unk_Stride<Size>*>(operator new(sizeof(Unk_Stride<Size>) * n, heap));
    if (p == nullptr) {
        return nullptr;
    }
    for (u32 i = 0; i < n; ++i) {
        new (&p[i]) T();
    }
    return reinterpret_cast<T*>(p);
}
struct Unk_1747c40_Local58 {
    Unk_1747c40_Local58() {}
    Unk_1747c40_Local58(const Unk_1747c40_Local58&);
    u64 _0[0x1];
};
struct Unk_1747c40_Self_58;
struct Unk_1747c40_Self {
    u64 _0[0xb];
    Unk_1747c40_Self_58* field_58;
    u16 field_60;
    bool field_62;
};
PKMN_OFFSET_ASSERT(Unk_1747c40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1747c40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1747c40_Self, field_62, 0x62);
struct Unk_1748ab0 {
    Unk_1748ab0();
};
Unk_1747c40_Local58 Unk_1748fb0(s64);
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();

// 0x7101747c40
nn::pia::Unk_165e060 Unk_1747c40(void* a0, u16 a1, u32 a2) {
    Unk_1747c40_Self* self = static_cast<Unk_1747c40_Self*>(a0);
    Unk_1747c40_Self_58* p0 = self->field_58;
    if (p0 == nullptr) {
        if (static_cast<u16>(a1 - 1) >= 0x20) {
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
        u64 v0 = static_cast<u16>(static_cast<u64>(a1));
        {
            Unk_1747c40_Local58 l0 = Unk_1748fb0(static_cast<s64>(static_cast<s32>(a2)));
        }
        Unk_1748ab0* r0 = Unk_NewArray<Unk_1748ab0, 0x58>(static_cast<pead::Heap*>(Unk_1652bd0()), static_cast<u16>(v0));
        if (r0 != nullptr) {
            self->field_58 = reinterpret_cast<Unk_1747c40_Self_58*>(r0);
            self->field_60 = a1;
            self->field_62 = false;
            return nn::pia::Unk_165e060Value<0>();
        }
        self->field_58 = nullptr;
        return nn::pia::Unk_165e060Value<0x10c01>();
    }
    return nn::pia::Unk_165e060Value<0x10c02>();
}
