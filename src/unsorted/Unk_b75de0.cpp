// Scope: common
#include <types.h>
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_b75de0_Self {
    u64 _0[0x13];
    void* field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b75de0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b75de0_Self, field_a0, 0xa0);
inline bool Unk_SameName(const char* a, const char* b) {
    if ((reinterpret_cast<u64>(b) | reinterpret_cast<u64>(a)) == 0)
        return true;
    if (b == nullptr || a == nullptr)
        return false;
    return Unk_Hash(a) == Unk_Hash(b);
}

// 0x7100b75de0
bool Unk_b75de0(void* a0, void* a1, void* a2) {
    Unk_b75de0_Self* self = static_cast<Unk_b75de0_Self*>(a0);
    if (!Unk_SameName(static_cast<const char*>(self->field_98), static_cast<const char*>(a1)))
        return false;
    return Unk_SameName(static_cast<const char*>(self->field_a0), static_cast<const char*>(a2));
}
