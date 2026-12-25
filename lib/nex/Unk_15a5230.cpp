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

u64 Unk_15bca70(const nn::nex::String* self);
extern const char* const Unk_244d710;

struct Unk_15a4e30_Self {
    u8 _0[0x10];
    Unk_ValueMap field_10;
};
PKMN_OFFSET_ASSERT(Unk_15a4e30_Self, field_10, 0x10);

// Sets a value to a text of two capital letters.
// NON_MATCHING: the second letter's test ends in `cmp #0x1a; b.hs` in the original, `cmp #0x19; b.hi` here.
// 0x71015a4e30
bool Unk_15a4e30(Unk_15a4e30_Self* self, const nn::nex::String& code) {
    if (Unk_15bca70(&code) == 2) {
        const char* text = code.m_ptr;
        for (int i = 0; i < 2; ++i) {
            if (!(text[i] >= 'A' && text[i] <= 'Z')) {
                return false;
            }
        }
        nn::nex::String key(Unk_244d710);
        self->field_10[key] = Unk_15beca0_Value(code);
        return true;
    }
    return false;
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
