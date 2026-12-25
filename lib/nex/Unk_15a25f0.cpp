// Scope: common
// NEX: maps read from a ByteStream: how many pairs, then a key and a value each.
#include <map>

#include <nn/nex/ByteStream.h>
#include <nn/nex/MemAllocator.h>

struct Unk_15a25f0_Map : std::map<u8, u32, std::less<u8>, nn::nex::MemAllocator<std::pair<const u8, u32>>> {};
struct Unk_1650e70_Map : std::map<u16, u32, std::less<u16>, nn::nex::MemAllocator<std::pair<const u16, u32>>> {};

// The executable has one copy of the functions that free a tree, for all the maps
// whose nodes are freed the same way.
void Unk_6a8ff0(void* tree, void* node);
void Unk_6a6020(void* tree, void* node);

template <class Key>
using Unk_TreeOf = std::__tree<std::__value_type<Key, u32>,
                               std::__map_value_compare<Key, std::__value_type<Key, u32>, std::less<Key>>,
                               nn::nex::MemAllocator<std::__value_type<Key, u32>>>;

namespace std {
template <>
inline void Unk_TreeOf<u8>::destroy(__node_pointer node) noexcept {
    Unk_6a8ff0(this, node);
}
template <>
inline void Unk_TreeOf<u16>::destroy(__node_pointer node) noexcept {
    Unk_6a6020(this, node);
}
}  // namespace std

// Reads two bytes, the low one first.
static inline void Unk_ReadKey(nn::nex::ByteStream* s, u16& key) {
    const nn::nex::Buffer* b = s->m_buffer;
    if (b->m_size - s->m_pos < sizeof(key)) {
        s->m_error = true;
        key = 0;
        return;
    }
    const u8* p = b->m_data + b->m_offset + s->m_pos;
    key = p[0] | (p[1] << 8);
    s->m_pos += sizeof(key);
}

// Whether `size` bytes are left to read; the error flag otherwise.
static inline bool Unk_HasLeft(nn::nex::ByteStream* s, size_t size) {
    if (s->m_buffer->m_size - s->m_pos < size) {
        s->m_error = true;
        return false;
    }
    return true;
}

// 0x71015a25f0
void Unk_15a25f0(nn::nex::ByteStream* s, Unk_15a25f0_Map* map) {
    map->clear();
    u32 count;
    nn::nex::ReadField(s, count);
    if (!Unk_HasLeft(s, count) || count >= 0x10000) {
        s->m_error = true;
        return;
    }
    for (u32 i = 0; i < count; ++i) {
        u8 key;
        nn::nex::ReadField(s, key);
        u32 value;
        nn::nex::ReadField(s, value);
        (*map)[key] = value;
    }
}

// 0x7101650e70
void Unk_1650e70(nn::nex::ByteStream* s, Unk_1650e70_Map* map) {
    map->clear();
    u32 count;
    nn::nex::ReadField(s, count);
    if (!Unk_HasLeft(s, count) || count >= 0x10000) {
        s->m_error = true;
        return;
    }
    for (u32 i = 0; i < count; ++i) {
        u16 key;
        Unk_ReadKey(s, key);
        u32 value;
        nn::nex::ReadField(s, value);
        (*map)[key] = value;
    }
}
