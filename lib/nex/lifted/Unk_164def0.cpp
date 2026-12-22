// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct String; } }
struct Unk_164def0_Return {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_164def0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_164def0_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_164def0_Return, field_20, 0x20);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_15bc1e0(nn::nex::String*, const char*, u64);

// 0x710164def0
Unk_164def0_Return Unk_164def0() {
    Unk_164def0_Return result;
    new (&result) Unk_23a2630;
    result.field_8 = false;
    result.field_18 = &result.field_8;
    result.field_20 = 0x10;
    Unk_15bc1e0(reinterpret_cast<nn::nex::String*>(&result), "ActivePlayerSubscriptionData", static_cast<u64>(-1));
    return result;
}
