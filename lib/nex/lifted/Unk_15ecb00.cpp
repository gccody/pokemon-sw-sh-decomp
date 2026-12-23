// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/String.h>

namespace nn { namespace nex { struct InetAddress; } }
struct nn::nex::InetAddress {
    InetAddress();
    ~InetAddress();
    u64 _0[0x12];
};
struct Unk_15ecb00_Locala0 {
    bool field_0;
    u8 _1[0x7f];
};
PKMN_OFFSET_ASSERT(Unk_15ecb00_Locala0, field_0, 0x0);
struct Unk_15ecb00_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_15ecb00_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15ecb00_Arg1, field_68, 0x68);
void Unk_15e9b40(void*);
u32 Unk_1618500(void*);
void Unk_1618510(void*, void*, u64);
void Unk_16182b0(void*, void*);

// 0x71015ecb00
u32 Unk_15ecb00(void*, void* a1) {
    Unk_15ecb00_Arg1* p1_ = static_cast<Unk_15ecb00_Arg1*>(a1);
    Unk_15ecb00_Locala0 l1;
    nn::nex::InetAddress l0;
    l1.field_0 = false;
    if (p1_->field_68 == 0) {
        Unk_15e9b40(p1_);
    }
    if (Unk_1618500(p1_->field_8) != 0) {
        Unk_1618510(p1_->field_8, &l1, 0x80);
    }
    {
        nn::nex::String l2(reinterpret_cast<const char*>(&l1));
        Unk_16182b0(&l0, l2.m_ptr);
    }
    u32 r0 = Unk_1618500(&l0);
    return r0;
}
