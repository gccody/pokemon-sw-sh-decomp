// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/ByteStream.h>

struct Unk_16320c0_Arg1_20;
struct Unk_16320c0_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    u64 field_10;
    u8 _18[0x8];
    Unk_16320c0_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_16320c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16320c0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16320c0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16320c0_Arg1, field_20, 0x20);
struct Unk_27f9750_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, void*);
};
struct Unk_16320c0_Arg1_20 {
    virtual void vf0();
    virtual void vf1();
};
extern Unk_27f9750_Data_0* Unk_27f9750;

// 0x71016320c0
void Unk_16320c0(void* a0, void* a1) {
    nn::nex::ByteStream* stream = static_cast<nn::nex::ByteStream*>(a0);
    Unk_16320c0_Arg1* p1_ = static_cast<Unk_16320c0_Arg1*>(a1);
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
    if (!nn::nex::ReadField(stream, p1_->field_c)) {
        return;
    }
    if (!nn::nex::ReadField(stream, p1_->field_10)) {
        return;
    }
    Unk_16320c0_Arg1_20* l0;
    Unk_27f9750->vf3(stream, &l0);
    Unk_16320c0_Arg1_20* p7 = l0;
    Unk_16320c0_Arg1_20* p8 = p1_->field_20;
    if (p8 != nullptr) {
        p8->vf1();
    }
    p1_->field_20 = p7;
    if ((stream->m_error | v0) != 0) {
        return;
    }
    nn::nex::EndStructure(stream, v2, v3);
}
