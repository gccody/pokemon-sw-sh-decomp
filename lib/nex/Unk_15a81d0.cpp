// Scope: common
// Reads a structure with two dates from a ByteStream.
#include <nn/nex/ByteStream.h>
struct Unk_15a81d0;
struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
struct Unk_162d6a0;
struct Unk_15a81d0_Arg1 {
    u8 _0[8];
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    u8 field_10[0x8];
    u8 field_18[0x8];
    u8 field_20[0x18];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15a81d0_Arg1, field_38, 0x38);
void Unk_15b7b20_set(Unk_15b7b20*, const Unk_15b7b20_arg1*);
struct Unk_15a25f0_Map;
void Unk_15a25f0(nn::nex::ByteStream*, Unk_15a25f0_Map*);
void Unk_162d6a0_read(nn::nex::ByteStream*, Unk_162d6a0&);

// A date: the value goes through a local of its own.
inline bool Unk_ReadDate(nn::nex::ByteStream* s, u8* v) {
    u64 raw;
    nn::nex::ReadField(s, raw);
    const u64 value = raw;
    Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(v), reinterpret_cast<const Unk_15b7b20_arg1*>(&value));
    return !s->m_error;
}

// 0x71015a81d0
void Unk_15a81d0_read(nn::nex::ByteStream* s, Unk_15a81d0& a1) {
    Unk_15a81d0_Arg1& v = reinterpret_cast<Unk_15a81d0_Arg1&>(a1);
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
    if (!nn::nex::ReadField(s, v.field_c)) return;
    if (!Unk_ReadDate(s, v.field_10)) return;
    if (!Unk_ReadDate(s, v.field_18)) return;
    Unk_15a25f0(s, reinterpret_cast<Unk_15a25f0_Map*>(v.field_20));
    if (s->m_error) return;
    Unk_162d6a0_read(s, reinterpret_cast<Unk_162d6a0&>(v.field_38));
    bool err = s->m_error;
    if (noHeader | err) return;
    nn::nex::EndStructure(s, start, length);
}
