// Scope: common
// NEX 4.6.8: the stream-in of a data class that has no fields of its own: its
// base's version and its own (each with a length, which is skipped).
#include <nn/nex/ByteStream.h>
#include "types.h"

using nn::nex::ReadField;
using nn::nex::ReadLength;

// A data class without fields: the versions of its base and of itself.
struct Unk_16337a0 {
    void* _0;
    u8 m_baseVersion;
    u8 m_version;
};
PKMN_OFFSET_ASSERT(Unk_16337a0, m_baseVersion, 0x8);
PKMN_OFFSET_ASSERT(Unk_16337a0, m_version, 0x9);

// The base's stream-in (0x71016307d0), inlined.
static inline void Unk_ReadBase(nn::nex::ByteStream* s, Unk_16337a0& v) {
    v.m_baseVersion = 0;
    if (s->m_noHeader) return;
    ReadField(s, v.m_baseVersion);
    if (s->m_error) return;
    u32 length;
    ReadLength(s, length);
}

// 0x71016337a0
void Unk_16337a0_read(nn::nex::ByteStream* s, Unk_16337a0& v) {
    Unk_ReadBase(s, v);
    if (s->m_error) return;
    v.m_version = 0;
    if (s->m_noHeader) return;
    ReadField(s, v.m_version);
    if (s->m_error) return;
    u32 length;
    ReadLength(s, length);
}
