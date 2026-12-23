// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/ByteStream.h>

struct Unk_15af0c0;
struct Unk_15af0c0_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15af0c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15af0c0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15af0c0_Arg1, field_10, 0x10);

// 0x71015af0c0
void Unk_15af0c0_read(nn::nex::ByteStream* a0, Unk_15af0c0& a1) {
    nn::nex::ByteStream* stream = a0;
    reinterpret_cast<Unk_15af0c0_Arg1*>(&a1)->field_8 = 0;
    bool v0 = stream->m_noHeader;
    u32 v3 = 0;
    if (!v0) {
        nn::nex::ReadField(stream, reinterpret_cast<Unk_15af0c0_Arg1*>(&a1)->field_8);
        if (stream->m_error) {
            return;
        }
        if (!nn::nex::ReadLength(stream, v3)) {
            return;
        }
    }
    u64 v2 = stream->m_pos;
    if (stream->m_error) {
        return;
    }
    if (!nn::nex::ReadField(stream, reinterpret_cast<Unk_15af0c0_Arg1*>(&a1)->field_c)) {
        return;
    }
    nn::nex::ReadField(stream, reinterpret_cast<Unk_15af0c0_Arg1*>(&a1)->field_10);
    if ((stream->m_error | v0) != 0) {
        return;
    }
    nn::nex::EndStructure(stream, v2, v3);
}
