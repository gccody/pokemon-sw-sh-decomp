// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct String; } }
struct Unk_1570d80_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1570d80_Arg1, field_18, 0x18);
bool Unk_15bc5d0(const char*, const char*);
bool Unk_16309f0(const void*, const nn::nex::String&);

// 0x7101570d80
bool Unk_1570d80(void* a0, void* a1) {
    Unk_1570d80_Arg1* p1_ = static_cast<Unk_1570d80_Arg1*>(a1);
    if (Unk_15bc5d0(static_cast<const char*>(p1_->field_18), "AuthenticationInfo")) {
        return true;
    }
    return Unk_16309f0(static_cast<const void*>(a0), *reinterpret_cast<nn::nex::String*>(p1_));
}
