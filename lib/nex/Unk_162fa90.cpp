// Scope: common
// NEX: the hash of a name and a number, mixed with a key.
#include <algorithm>
#include <nn/nex/String.h>

// 0x71015bca70: the string's length.
u64 Unk_15bca70(const nn::nex::String* self);

struct Unk_162fa90_Key {
    u32 m_id;
    u64 m_key;
};
PKMN_OFFSET_ASSERT(Unk_162fa90_Key, m_key, 0x8);

// (inline helpers; the names aren't the executable's)
inline u8 Unk_HashName(const nn::nex::String& name) {
    u8 hash = 0;
    for (u64 i = 0; i < std::min<u64>(Unk_15bca70(&name), 32); ++i) {
        hash ^= name.m_ptr[i];
        hash = (hash >> 4) | (hash << 4);
    }
    return hash;
}
inline u32 Unk_ReverseBits(u32 v) {
    v = ((v << 1) & 0xaaaaaaaa) | ((v >> 1) & 0x55555555);
    v = ((v << 2) & 0xcccccccc) | ((v >> 2) & 0x33333333);
    v = ((v << 4) & 0xf0f0f0f0) | ((v >> 4) & 0x0f0f0f0f);
    v = ((v << 8) & 0xff00ff00) | ((v >> 8) & 0x00ff00ff);
    return (v >> 16) | (v << 16);
}

// 0x710162fa90
u64 Unk_162fa90(void* key, void* text, u32 value) {
    const Unk_162fa90_Key* self = static_cast<Unk_162fa90_Key*>(key);
    if (self->m_id == value) {
        return self->m_key;
    }
    u8 check = Unk_HashName(*static_cast<nn::nex::String*>(text));
    u8 folded = value ^ (value >> 8) ^ (value >> 16) ^ (value >> 24);
    check ^= folded;
    u64 mixed = Unk_ReverseBits(value * 0x66cddf03) * 0x7ff503ab;
    u64 id = ((mixed >> 24) << 32) | (static_cast<u64>(check) << 24) | (mixed & 0xffffff);
    return id ^ self->m_key;
}
