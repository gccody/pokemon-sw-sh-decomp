// Scope: common
// NEX: reads a qBuffer with a 16-bit length.
#include <nn/nex/ByteStream.h>

struct Unk_162d6a0;
void Unk_15cf460(nn::nex::qBuffer* self);  // empties it
void Unk_15cf570(nn::nex::qBuffer* self, const void* data, size_t size);
void* Unk_15de370(void* stream);  // the stream's Buffer

// A 16-bit length, its low byte first.
inline void Unk_ReadLength(nn::nex::ByteStream* s, u16& length) {
    nn::nex::Buffer* b = s->m_buffer;
    if (b->m_size - s->m_pos < 2) {
        s->m_error = true;
        length = 0;
        return;
    }
    const u8* p = b->m_data + b->m_offset + s->m_pos;
    length = p[0] | (p[1] << 8);
    s->m_pos += 2;
}

// 0x710162d6a0
bool Unk_162d6a0_read(nn::nex::ByteStream* s, Unk_162d6a0& v) {
    nn::nex::qBuffer* buffer = reinterpret_cast<nn::nex::qBuffer*>(&v);
    u16 size;
    Unk_ReadLength(s, size);
    if (s->m_buffer->m_size - s->m_pos < size) {
        s->m_error = true;
        return false;
    }
    Unk_15cf460(buffer);
    if (static_cast<u32>(size) != 0) {
        const nn::nex::Buffer* from = static_cast<const nn::nex::Buffer*>(Unk_15de370(s));
        Unk_15cf570(buffer, from->GetData() + s->m_pos, static_cast<u32>(size));
        const size_t pos = s->m_pos + size;
        if (s->m_buffer->m_size >= pos) {
            s->m_pos = pos;
        }
    }
    return true;
}
