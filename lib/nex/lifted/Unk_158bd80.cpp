// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/ByteStream.h>

struct Unk_158bd80;
struct Unk_15afb10;
struct Unk_158bd80_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 field_9;
    u8 _a[0x6];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_158bd80_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_158bd80_Arg1, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_158bd80_Arg1, field_10, 0x10);
void Unk_15afb10_read(nn::nex::ByteStream*, Unk_15afb10&);

// 0x710158bd80
void Unk_158bd80_read(nn::nex::ByteStream* a0, Unk_158bd80& a1) {
    nn::nex::ByteStream* stream = a0;
    reinterpret_cast<Unk_158bd80_Arg1*>(&a1)->field_8 = 0;
    bool v0 = stream->m_noHeader;
    u32 v3 = 0;
    if (!v0) {
        nn::nex::ReadField(stream, reinterpret_cast<Unk_158bd80_Arg1*>(&a1)->field_8);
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
    nn::nex::ReadField(stream, reinterpret_cast<Unk_158bd80_Arg1*>(&a1)->field_9);
    if (stream->m_error != 0) {
        return;
    }
    Unk_15afb10_read(stream, *reinterpret_cast<Unk_15afb10*>(reinterpret_cast<Unk_158bd80_Arg1*>(&a1)->field_10));
    if ((stream->m_error | v0) != 0) {
        return;
    }
    nn::nex::EndStructure(stream, v2, v3);
}
