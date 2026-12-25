// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/ByteStream.h>

struct Unk_15a7a80;
struct Unk_15a7d60;
struct Unk_15a7f10;
struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
struct Unk_162d6a0;
struct Unk_15a7d60_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    u8 field_10[0x18];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15a7d60_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15a7d60_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15a7d60_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15a7d60_Arg1, field_28, 0x28);
struct Unk_15a7f10_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    u8 field_10[0x8];
    u8 field_18[0x8];
    u8 field_20[0x18];
    u8 field_38[0x38];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_15a7f10_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15a7f10_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15a7f10_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15a7f10_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15a7f10_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15a7f10_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15a7f10_Arg1, field_70, 0x70);
void Unk_15a7a80_read(nn::nex::ByteStream*, Unk_15a7a80&);
void Unk_15b7b20_set(Unk_15b7b20*, const Unk_15b7b20_arg1*);
struct Unk_15a25f0_Map;
void Unk_15a25f0(nn::nex::ByteStream*, Unk_15a25f0_Map*);
void Unk_162d6a0_read(nn::nex::ByteStream*, Unk_162d6a0&);

// 0x71015a7d60
void Unk_15a7d60_read(nn::nex::ByteStream* a0, Unk_15a7d60& a1) {
    nn::nex::ByteStream* stream = a0;
    reinterpret_cast<Unk_15a7d60_Arg1*>(&a1)->field_8 = 0;
    bool v0 = stream->m_noHeader;
    u32 v3 = 0;
    if (!v0) {
        nn::nex::ReadField(stream, reinterpret_cast<Unk_15a7d60_Arg1*>(&a1)->field_8);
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
    if (!nn::nex::ReadField(stream, reinterpret_cast<Unk_15a7d60_Arg1*>(&a1)->field_c)) {
        return;
    }
    void* p7 = reinterpret_cast<Unk_15a7d60_Arg1*>(&a1)->field_10;
    Unk_15a7a80_read(stream, *static_cast<Unk_15a7a80*>(p7));
    if (stream->m_error != 0) {
        return;
    }
    Unk_15a7a80_read(stream, *reinterpret_cast<Unk_15a7a80*>(reinterpret_cast<Unk_15a7d60_Arg1*>(&a1)->field_28));
    if ((stream->m_error | v0) != 0) {
        return;
    }
    nn::nex::EndStructure(stream, v2, v3);
}

// 0x71015a7f10
void Unk_15a7f10_read(nn::nex::ByteStream* a0, Unk_15a7f10& a1) {
    nn::nex::ByteStream* stream = a0;
    reinterpret_cast<Unk_15a7f10_Arg1*>(&a1)->field_8 = 0;
    bool v0 = stream->m_noHeader;
    u32 v3 = 0;
    if (!v0) {
        nn::nex::ReadField(stream, reinterpret_cast<Unk_15a7f10_Arg1*>(&a1)->field_8);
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
    nn::nex::Buffer* p6 = stream->m_buffer;
    u64 v10 = p6->m_size;
    if (v10 - v2 <= 3) {
        stream->m_error = true;
        reinterpret_cast<Unk_15a7f10_Arg1*>(&a1)->field_c = 0;
        return;
    }
    void* p7 = reinterpret_cast<Unk_15a7f10_Arg1*>(&a1)->field_10;
    reinterpret_cast<Unk_15a7f10_Arg1*>(&a1)->field_c = *reinterpret_cast<u32*>(static_cast<u8*>(reinterpret_cast<void*>(p6->m_data + p6->m_offset)) + v2);
    stream->m_pos = v2 + 4;
    u64 v11;
    if (v10 - (v2 + 4) <= 7) {
        stream->m_error = true;
        v11 = 0;
    } else {
        u64 v12 = *reinterpret_cast<u64*>(static_cast<u8*>(reinterpret_cast<void*>(p6->m_data + p6->m_offset)) + (v2 + 4));
        stream->m_pos = v2 + 0xc;
        v11 = v12;
    }
    u64 l0;
    l0 = v11;
    Unk_15b7b20_set(static_cast<Unk_15b7b20*>(p7), reinterpret_cast<const Unk_15b7b20_arg1*>(&l0));
    if (stream->m_error != 0) {
        return;
    }
    nn::nex::Buffer* p8 = stream->m_buffer;
    void* p9 = reinterpret_cast<Unk_15a7f10_Arg1*>(&a1)->field_18;
    u64 v13;
    if (p8->m_size - stream->m_pos <= 7) {
        stream->m_error = true;
        v13 = 0;
    } else {
        u64 v14 = *reinterpret_cast<u64*>(static_cast<u8*>(reinterpret_cast<void*>(p8->m_data + p8->m_offset)) + stream->m_pos);
        stream->m_pos = stream->m_pos + 8;
        v13 = v14;
    }
    l0 = v13;
    Unk_15b7b20_set(static_cast<Unk_15b7b20*>(p9), reinterpret_cast<const Unk_15b7b20_arg1*>(&l0));
    if (stream->m_error != 0) {
        return;
    }
    Unk_15a25f0(stream, reinterpret_cast<Unk_15a25f0_Map*>(reinterpret_cast<Unk_15a7f10_Arg1*>(&a1)->field_20));
    if (stream->m_error != 0) {
        return;
    }
    Unk_162d6a0_read(stream, *reinterpret_cast<Unk_162d6a0*>(reinterpret_cast<Unk_15a7f10_Arg1*>(&a1)->field_38));
    if (stream->m_error != 0) {
        return;
    }
    u64 v18;
    if (reinterpret_cast<Unk_15a7f10_Arg1*>(&a1)->field_8 != 0) {
        bool v16;
        u64 v17;
        v16 = !nn::nex::ReadField(stream, reinterpret_cast<Unk_15a7f10_Arg1*>(&a1)->field_70);
        if ((v16 | v0) != 0) {
            return;
        }
        v18 = v17;
    } else {
        if (v0) {
            return;
        }
        u64 v19 = stream->m_pos;
        v18 = v19;
    }
    nn::nex::EndStructure(stream, v2, v3);
}
