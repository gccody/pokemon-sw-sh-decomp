// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15af0c0;
namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
struct Unk_15af8c0_Local38 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x3];
    u32 field_c;
    bool field_10;
    u8 _11[0x7];
};
PKMN_OFFSET_ASSERT(Unk_15af8c0_Local38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15af8c0_Local38, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15af8c0_Local38, field_10, 0x10);
struct Unk_23a2bc0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2bc0() {}
};
void* Unk_16340b0(nn::nex::ProtocolCallContext*, u32);
void Unk_15af0c0_read(nn::nex::ByteStream*, Unk_15af0c0&);

// 0x71015af8c0
void Unk_15af8c0(void* a0, void* a1) {
    void* r0 = Unk_16340b0(static_cast<nn::nex::ProtocolCallContext*>(a1), 0);
    if (r0 != nullptr) {
        Unk_15af0c0_read(static_cast<nn::nex::ByteStream*>(a0), *static_cast<Unk_15af0c0*>(r0));
        return;
    }
    Unk_15af8c0_Local38 l0;
    l0.field_8 = false;
    new (&l0) Unk_23a2bc0;
    l0.field_c = 0;
    l0.field_10 = false;
    Unk_15af0c0_read(static_cast<nn::nex::ByteStream*>(a0), *reinterpret_cast<Unk_15af0c0*>(&l0));
}
