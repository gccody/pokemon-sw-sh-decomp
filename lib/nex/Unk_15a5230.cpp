// Scope: common
// NEX's maps from strings to values: reading one from a stream.
#include <nn/nex/ByteStream.h>
#include <nn/nex/Unk_StringMap.h>

struct Unk_15a5230;
bool Unk_162d000_read(nn::nex::ByteStream* s, nn::nex::String& v);
bool Unk_162d2e0(nn::nex::ByteStream* s, Unk_15beca0_Value& v);

typedef Unk_Map<nn::nex::String, Unk_15beca0_Value> Unk_ValueMap;

// Whether `size` bytes are left to read; the error flag otherwise.
static inline bool Unk_HasLeft(nn::nex::ByteStream* s, size_t size) {
    if (s->m_buffer->m_size - s->m_pos < size) {
        s->m_error = true;
        return false;
    }
    return true;
}

// 0x71015a5230
void Unk_15a5230_read(nn::nex::ByteStream* s, Unk_15a5230& v) {
    auto& map = reinterpret_cast<Unk_ValueMap&>(v);
    map.clear();
    u32 count;
    nn::nex::ReadField(s, count);
    if (!Unk_HasLeft(s, count) || count >= 0x10000) {
        s->m_error = true;
        return;
    }
    for (u32 i = 0; i < count; ++i) {
        nn::nex::String key;
        Unk_15beca0_Value value;
        Unk_162d000_read(s, key);
        Unk_162d2e0(s, value);
        map[key] = value;
    }
}
