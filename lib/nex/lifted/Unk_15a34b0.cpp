// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/ByteStream.h>

struct Unk_15a34b0;
struct Unk_15a5ca0;
struct Unk_15a34b0_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15a34b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15a34b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15a34b0_Arg1, field_18, 0x18);
void Unk_15a5ca0_read(nn::nex::ByteStream*, Unk_15a5ca0&);

// 0x71015a34b0
void Unk_15a34b0_read(nn::nex::ByteStream* a0, Unk_15a34b0& a1) {
    nn::nex::ByteStream* stream = a0;
    reinterpret_cast<Unk_15a34b0_Arg1*>(&a1)->field_8 = 0;
    bool v0 = stream->m_noHeader;
    u32 v3 = 0;
    if (!v0) {
        nn::nex::ReadField(stream, reinterpret_cast<Unk_15a34b0_Arg1*>(&a1)->field_8);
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
    if (!nn::nex::ReadField(stream, reinterpret_cast<Unk_15a34b0_Arg1*>(&a1)->field_10)) {
        return;
    }
    void* p7 = reinterpret_cast<Unk_15a34b0_Arg1*>(&a1)->field_18;
    Unk_15a5ca0_read(stream, *static_cast<Unk_15a5ca0*>(p7));
    if ((stream->m_error | v0) != 0) {
        return;
    }
    nn::nex::EndStructure(stream, v2, v3);
}
