// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/ByteStream.h>

namespace nn { namespace nex { template <typename> struct MemAllocator; } }
namespace std { inline namespace __1 { template <typename, typename> struct vector; } }
struct Unk_15a2930_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 field_9[0x7];
    void* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15a2930_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15a2930_Arg1, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_15a2930_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15a2930_Arg1, field_18, 0x18);
template <> struct std::__1::vector<u8, nn::nex::MemAllocator<u8>> {
    void __append(u64);
};
void Unk_15c8ce0_read(nn::nex::ByteStream*, bool&);

// 0x71015a2930
void Unk_15a2930(void* a0, void* a1) {
    nn::nex::ByteStream* stream = static_cast<nn::nex::ByteStream*>(a0);
    Unk_15a2930_Arg1* p1_ = static_cast<Unk_15a2930_Arg1*>(a1);
    p1_->field_8 = 0;
    bool v0 = stream->m_noHeader;
    u32 v3 = 0;
    if (!v0) {
        nn::nex::ReadField(stream, p1_->field_8);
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
    Unk_15c8ce0_read(stream, *reinterpret_cast<bool*>(p1_->field_9));
    if (stream->m_error != 0) {
        return;
    }
    std::__1::vector<u8, nn::nex::MemAllocator<u8>>* p6 = reinterpret_cast<std::__1::vector<u8, nn::nex::MemAllocator<u8>>*>(&p1_->field_10);
    p1_->field_18 = p1_->field_10;
    u32 v15;
    if (nn::nex::ReadLength(stream, v15)) {
        if (v15 != 0) {
            p6->__append(v15);
            if (!stream->Unk_15c8af0(p1_->field_10, v15)) {
                p1_->field_18 = p1_->field_10;
            }
        }
    }
    if ((stream->m_error | v0) != 0) {
        return;
    }
    nn::nex::EndStructure(stream, v2, v3);
}
