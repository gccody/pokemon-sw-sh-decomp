// Scope: common
// NEX: maps read from a ByteStream: how many pairs, then a key and a value each.
#include <map>

#include <nn/nex/ByteStream.h>
#include <nn/nex/MemAllocator.h>

struct Unk_15a25f0_Map : std::map<u8, u32, std::less<u8>, nn::nex::MemAllocator<std::pair<const u8, u32>>> {};
struct Unk_1650e70_Map : std::map<u16, u32, std::less<u16>, nn::nex::MemAllocator<std::pair<const u16, u32>>> {};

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
