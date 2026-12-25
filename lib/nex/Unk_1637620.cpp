// Scope: common
// NEX: the responses of lib/nex/Unk_1634bc0.cpp's and Unk_1637a20.cpp's calls, and the
// structure one of them carries.
#include <nn/nex/ByteStream.h>
#include <nn/nex/String.h>
#include <nn/nex/Unk_15bbc10.h>

#include "Unk_24551c8.h"

using nn::nex::Buffer;
using nn::nex::ByteStream;
using nn::nex::EndStructure;
using nn::nex::ReadField;
using nn::nex::ReadLength;
using nn::nex::StationURL;
using nn::nex::String;

struct Unk_162d5a0;
void Unk_162d5a0_read(ByteStream* s, Unk_162d5a0& v);
void Unk_162d000_read(ByteStream* s, String& v);
void Unk_15bbbe0(Unk_15bbc10* self);
void Unk_162d130(ByteStream* s, Unk_15bbc10* result);
void* Unk_15de370(void* stream);  // the stream's Buffer
bool Unk_15c3ee0(nn::nex::Buffer* buffer, void* data, u64 size, u64 pos);

// 0x7101638ca0 (D2), 0x7101638d70 (D0)
inline Unk_24551c8::~Unk_24551c8() {}
// 0x7101638d00 (D0; the D2 is Unk_24551c8's)
inline Unk_2455168::~Unk_2455168() {}

static inline bool Unk_ReadBuffer(ByteStream* s, Buffer& v) {
    u32 length;
    if (!ReadLength(s, length)) {
        return false;
    }
    if (s->m_buffer->m_size - s->m_pos < length) {
        s->m_error = true;
        return false;
    }
    Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(&v), static_cast<Buffer*>(Unk_15de370(s))->GetData() + s->m_pos, length,
                static_cast<u64>(-1));
    size_t pos = s->m_pos + length;
    if (s->m_buffer->m_size >= pos) {
        s->m_pos = pos;
    }
    return !s->m_error;
}

static inline u64 Unk_ReadU64(ByteStream* s) {
    u64 value;
    ReadField(s, value);
    return value;
}

void Unk_1637e70_read(ByteStream* s, Unk_24551c8& v);

inline bool Unk_Read(ByteStream* s, Unk_15bbc10& value) {
    Unk_162d130(s, &value);
    return !s->m_error;
}
inline bool Unk_Read(ByteStream* s, Buffer& value) { return Unk_ReadBuffer(s, value); }
inline void Unk_Read(ByteStream* s, String& value) { Unk_162d000_read(s, value); }
inline void Unk_Read(ByteStream* s, Unk_2455168& value) { Unk_1637e70_read(s, value); }

// A result as it is before anything is read into it.
struct Unk_1637620_Result : Unk_15bbc10 {
    Unk_1637620_Result() { Unk_15bbbe0(this); }
};

// Reads a value to where it's wanted, or only past it.
template <class T>
__attribute__((always_inline)) inline auto Unk_ReadTo(ByteStream* s, T* out) {
    if (out != nullptr) {
        return Unk_Read(s, *out);
    } else {
        T unused;
        return Unk_Read(s, unused);
    }
}

struct Unk_1637620_Results {
    Unk_1637620_Result* field_0;
    Buffer* field_8;
    String* field_10;
};
struct Unk_1637620_Call {
    u8 _0[0x90];
    Unk_1637620_Results* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1637620_Call, field_90, 0x90);

// 0x7101637620
// NON_MATCHING: reading past an unwanted buffer, the original keeps the two failures (no length, too
// few bytes) apart.
void Unk_1637620(void* stream, void* context) {
    ByteStream* s = static_cast<ByteStream*>(stream);
    Unk_1637620_Call* call = static_cast<Unk_1637620_Call*>(context);
    if (!Unk_ReadTo(s, call->field_90->field_0)) {
        return;
    }
    if (!Unk_ReadTo(s, call->field_90->field_8)) {
        return;
    }
    Unk_ReadTo(s, call->field_90->field_10);
}

// 0x71016378b0
void Unk_16378b0(void* stream, void* context) {
    ByteStream* s = static_cast<ByteStream*>(stream);
    Unk_1637620_Call* call = static_cast<Unk_1637620_Call*>(context);
    Unk_ReadTo(s, reinterpret_cast<Unk_2455168*>(call->field_90->field_0));
}

// 0x7101637e70
void Unk_1637e70_read(ByteStream* s, Unk_24551c8& v) {
    v.m_version = 0;
    bool noHeader = s->m_noHeader;
    u32 length = 0;
    if (!noHeader) {
        ReadField(s, v.m_version);
        if (s->m_error) return;
        if (!ReadLength(s, length)) return;
    }
    size_t start = s->m_pos;
    if (s->m_error) return;
    if (!ReadField(s, v.field_10)) return;
    if (!Unk_ReadBuffer(s, v.field_18)) return;
    Unk_162d5a0_read(s, reinterpret_cast<Unk_162d5a0&>(v.field_50));
    if (s->m_error) return;
    v.field_c0.Unk_Set(Unk_ReadU64(s));
    if (s->m_error) return;
    Unk_162d000_read(s, v.field_c8);
    if (s->m_error) return;
    Unk_162d000_read(s, v.field_f0);
    bool err = s->m_error;
    if (noHeader | err) return;
    EndStructure(s, start, length);
}
