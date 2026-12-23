// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/ByteStream.h>

struct Unk_158ed50;
struct Unk_158ef20;
struct Unk_158f650;
struct Unk_158fd60;
struct Unk_162d6a0;
namespace nn { namespace nex { template <typename> struct MemAllocator; } }
namespace nn { namespace nex { struct String; } }
namespace std { inline namespace __1 { template <typename, typename> struct vector; } }
struct Unk_158ef20_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 field_9;
    u8 _a[0x6];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_158ef20_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_158ef20_Arg1, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_158ef20_Arg1, field_10, 0x10);
struct Unk_158f650_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u16 field_18;
    u16 field_1a;
    u8 _1c[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_158f650_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_158f650_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_158f650_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_158f650_Arg1, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_158f650_Arg1, field_20, 0x20);
struct Unk_158fd60_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    u8 field_10[0x28];
    u8 field_38[0x18];
    u32 field_50;
    u8 _54[0x4];
    void* field_58;
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_158fd60_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_158fd60_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_158fd60_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_158fd60_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_158fd60_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_158fd60_Arg1, field_60, 0x60);
template <> struct std::__1::vector<u8, nn::nex::MemAllocator<u8>> {
    void __append(u64);
};
struct Unk_158fd60_S1 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
};
PKMN_OFFSET_ASSERT(Unk_158fd60_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_158fd60_S1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_158fd60_S1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_158fd60_S1, field_3, 0x3);
void Unk_158ed50_read(nn::nex::ByteStream*, Unk_158ed50&);
void Unk_162d6a0_read(nn::nex::ByteStream*, Unk_162d6a0&);
void Unk_162d000_read(nn::nex::ByteStream*, nn::nex::String&);
void Unk_158fad0(void*, void*);

// 0x710158ef20
void Unk_158ef20_read(nn::nex::ByteStream* a0, Unk_158ef20& a1) {
    nn::nex::ByteStream* stream = a0;
    reinterpret_cast<Unk_158ef20_Arg1*>(&a1)->field_8 = 0;
    bool v0 = stream->m_noHeader;
    u32 v3 = 0;
    if (!v0) {
        nn::nex::ReadField(stream, reinterpret_cast<Unk_158ef20_Arg1*>(&a1)->field_8);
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
    nn::nex::ReadField(stream, reinterpret_cast<Unk_158ef20_Arg1*>(&a1)->field_9);
    if (stream->m_error != 0) {
        return;
    }
    Unk_158ed50_read(stream, *reinterpret_cast<Unk_158ed50*>(reinterpret_cast<Unk_158ef20_Arg1*>(&a1)->field_10));
    if ((stream->m_error | v0) != 0) {
        return;
    }
    nn::nex::EndStructure(stream, v2, v3);
}

// 0x710158f650
void Unk_158f650_read(nn::nex::ByteStream* a0, Unk_158f650& a1) {
    nn::nex::ByteStream* stream = a0;
    reinterpret_cast<Unk_158f650_Arg1*>(&a1)->field_8 = 0;
    bool v0 = stream->m_noHeader;
    u32 v3 = 0;
    if (!v0) {
        nn::nex::ReadField(stream, reinterpret_cast<Unk_158f650_Arg1*>(&a1)->field_8);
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
    if (!nn::nex::ReadField(stream, reinterpret_cast<Unk_158f650_Arg1*>(&a1)->field_10)) {
        return;
    }
    if (!nn::nex::ReadField(stream, reinterpret_cast<Unk_158f650_Arg1*>(&a1)->field_18)) {
        return;
    }
    if (!nn::nex::ReadField(stream, reinterpret_cast<Unk_158f650_Arg1*>(&a1)->field_1a)) {
        return;
    }
    void* p7 = reinterpret_cast<Unk_158f650_Arg1*>(&a1)->field_20;
    Unk_162d6a0_read(stream, *static_cast<Unk_162d6a0*>(p7));
    if ((stream->m_error | v0) != 0) {
        return;
    }
    nn::nex::EndStructure(stream, v2, v3);
}

// 0x710158fd60
void Unk_158fd60_read(nn::nex::ByteStream* a0, Unk_158fd60& a1) {
    nn::nex::ByteStream* stream = a0;
    reinterpret_cast<Unk_158fd60_Arg1*>(&a1)->field_8 = 0;
    bool v0 = stream->m_noHeader;
    u32 v3 = 0;
    if (!v0) {
        nn::nex::ReadField(stream, reinterpret_cast<Unk_158fd60_Arg1*>(&a1)->field_8);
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
    Unk_162d000_read(stream, *reinterpret_cast<nn::nex::String*>(reinterpret_cast<Unk_158fd60_Arg1*>(&a1)->field_10));
    if (stream->m_error != 0) {
        return;
    }
    Unk_158fad0(stream, reinterpret_cast<Unk_158fd60_Arg1*>(&a1)->field_38);
    if (stream->m_error != 0) {
        return;
    }
    nn::nex::Buffer* p6 = stream->m_buffer;
    u64 v10 = stream->m_pos;
    u64 v11 = p6->m_size;
    if (!nn::nex::ReadField(stream, reinterpret_cast<Unk_158fd60_Arg1*>(&a1)->field_50)) {
        return;
    }
    std::__1::vector<u8, nn::nex::MemAllocator<u8>>* p7 = reinterpret_cast<std::__1::vector<u8, nn::nex::MemAllocator<u8>>*>(&reinterpret_cast<Unk_158fd60_Arg1*>(&a1)->field_58);
    reinterpret_cast<Unk_158fd60_Arg1*>(&a1)->field_60 = reinterpret_cast<Unk_158fd60_Arg1*>(&a1)->field_58;
    if (v11 - (v10 + 4) <= 3) {
        stream->m_error = true;
    } else {
        Unk_158fd60_S1* p8 = reinterpret_cast<Unk_158fd60_S1*>(static_cast<u8*>(reinterpret_cast<void*>(p6->m_data + p6->m_offset)) + (v10 + 4));
        u32 v12 = ((static_cast<u64>(p8->field_0) & 0xffffffffffff00ff | static_cast<u64>(static_cast<u8>(static_cast<u64>(p8->field_1))) << 8) & 0xffffffffff00ffff | static_cast<u64>(static_cast<u8>(static_cast<u64>(p8->field_2))) << 0x10) & 0xffffffff00ffffff | static_cast<u64>(static_cast<u8>(static_cast<u64>(p8->field_3))) << 0x18;
        stream->m_pos = v10 + 8;
        u32 v13 = static_cast<u32>(v12);
        if (v13 != 0) {
            p7->__append(v12);
            if (!stream->Unk_15c8af0(reinterpret_cast<Unk_158fd60_Arg1*>(&a1)->field_58, v12)) {
                reinterpret_cast<Unk_158fd60_Arg1*>(&a1)->field_60 = reinterpret_cast<Unk_158fd60_Arg1*>(&a1)->field_58;
            }
        }
    }
    if ((stream->m_error | v0) != 0) {
        return;
    }
    nn::nex::EndStructure(stream, v2, v3);
}
