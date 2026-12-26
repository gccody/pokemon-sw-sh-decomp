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
struct Unk_b79260_S0;
struct Unk_b79260_S1;
struct Unk_b79260_Self {
    u64 _0[0x2e];
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b79260_Self, field_170, 0x170);

struct Unk_b79260_Key {
    u64 field_0;
    u64 field_8;
};

// 0x7100b79260
u64 Unk_b79260(void* a0, Unk_b79260_Key a1) {
    Unk_b79260_Self* self = static_cast<Unk_b79260_Self*>(a0);
    u64 v0 =
        (a1.field_0 & 0x400000000) == 0 ? a1.field_0 : a1.field_0 & 0xfffffff800000000 | 0xffff;
    if (Unk_FindConstNode<Unk_b79260_S0, u64>(reinterpret_cast<const void*>(self->field_170), v0) ==
        nullptr) {
        return 0;
    }
    Unk_b79260_S1* p0 =
        Unk_FindConstNode<Unk_b79260_S1, u64>(reinterpret_cast<const void*>(self->field_170), v0);
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + 0x18);
}
