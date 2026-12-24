// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <unordered_map>

template <typename T, typename K>
inline T* Unk_FindConstNode(const void* map, const K& key) {
    auto it = static_cast<const std::unordered_map<K, u64>*>(map)->find(key);
    return *reinterpret_cast<T* const*>(&it);
}
struct Unk_de96f0_S0;
struct Unk_de96f0_S1;
struct Unk_de96f0_Self {
    u64 _0[0xf];
    u8 field_78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_de96f0_Self, field_78, 0x78);

// 0x7100de96f0
u64 Unk_de96f0(void* a0, void* a1) {
    Unk_de96f0_Self* self = static_cast<Unk_de96f0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    if (Unk_FindConstNode<Unk_de96f0_S0, u64>(reinterpret_cast<const void*>(self->field_78), v0) !=
        nullptr) {
        Unk_de96f0_S1* p0 = Unk_FindConstNode<Unk_de96f0_S1, u64>(
            reinterpret_cast<const void*>(self->field_78), v0);
        return reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + 0x18);
    }
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(self) + 0xd0);
}
