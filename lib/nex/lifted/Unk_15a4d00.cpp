// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
struct Unk_15a4d00_Local48 {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x6];
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15a4d00_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15a4d00_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15a4d00_Local48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15a4d00_Local48, field_20, 0x20);
struct Unk_23a2a50 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2a50() {}
};
struct Unk_23a2a70 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2a70() {}
};
void* Unk_16340b0(nn::nex::ProtocolCallContext*, u32);
void Unk_15a2930(void*, void*);
void Unk_15b9390(void*);

// 0x71015a4d00
void Unk_15a4d00(void* a0, void* a1) {
    void* r0 = Unk_16340b0(reinterpret_cast<nn::nex::ProtocolCallContext*>(a1), 0);
    if (r0 != nullptr) {
        Unk_15a2930(reinterpret_cast<void*>(a0), r0);
        return;
    }
    Unk_15a4d00_Local48 l0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_20 = 0;
    new (&l0) Unk_23a2a50;
    l0.field_18 = 0;
    Unk_15a2930(reinterpret_cast<void*>(a0), &l0);
    new (&l0) Unk_23a2a70;
    u64 v0 = l0.field_10;
    if (v0 == 0) {
        return;
    }
    l0.field_18 = v0;
    Unk_15b9390(reinterpret_cast<void*>(v0));
}
