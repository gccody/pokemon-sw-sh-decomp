// Scope: common
// Reads a message's event (lib/nex/Unk_1633510.cpp, Unk_16416a0.cpp) from a ByteStream.
#include <nn/nex/ByteStream.h>
#include <nn/nex/String.h>

struct Unk_1632870;
struct Unk_15a5230;
bool Unk_162d000_read(nn::nex::ByteStream* stream, nn::nex::String& value);
void Unk_15a5230_read(nn::nex::ByteStream* stream, Unk_15a5230& value);

struct Unk_1632870_Event {
    u8 _0[8];
    u8 field_8;  // the structure's version
    u8 _9[7];
    u64 field_10;
    u32 field_18;
    u8 _1c[4];
    u64 field_20;
    u64 field_28;
    nn::nex::String field_30;
    u64 field_58;
    u8 field_60[8];  // since version 1
};
PKMN_OFFSET_ASSERT(Unk_1632870_Event, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1632870_Event, field_60, 0x60);

// 0x7101632870
void Unk_1632870_read(nn::nex::ByteStream* s, Unk_1632870& a1) {
    auto& v = reinterpret_cast<Unk_1632870_Event&>(a1);
    v.field_8 = 0;
    bool noHeader = s->m_noHeader;
    u32 length = 0;
    if (!noHeader) {
        nn::nex::ReadField(s, v.field_8);
        if (s->m_error) return;
        if (!nn::nex::ReadLength(s, length)) return;
    }
    size_t start = s->m_pos;
    if (s->m_error) return;
    if (!nn::nex::ReadField(s, v.field_10)) return;
    if (!nn::nex::ReadField(s, v.field_18)) return;
    if (!nn::nex::ReadField(s, v.field_20)) return;
    if (!nn::nex::ReadField(s, v.field_28)) return;
    Unk_162d000_read(s, v.field_30);
    if (s->m_error) return;
    if (!nn::nex::ReadField(s, v.field_58)) return;
    if (v.field_8 != 0) {
        Unk_15a5230_read(s, reinterpret_cast<Unk_15a5230&>(v.field_60));
        if (s->m_error || noHeader) return;
    }
    if (noHeader || s->m_error) return;
    nn::nex::EndStructure(s, start, length);
}
