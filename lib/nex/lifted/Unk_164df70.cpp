// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct String; } }
struct Unk_164df70_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_164df70_Arg1, field_18, 0x18);
struct Unk_164dfd0_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_164dfd0_Arg1, field_18, 0x18);
bool Unk_15bc5d0(const char*, const char*);
bool Unk_16309f0(const void*, const nn::nex::String&);

// 0x710164df70
bool Unk_164df70(void* a0, void* a1) {
    Unk_164df70_Arg1* p1_ = static_cast<Unk_164df70_Arg1*>(a1);
    if (Unk_15bc5d0(static_cast<const char*>(p1_->field_18), "ActivePlayerSubscriptionData")) {
        return true;
    }
    if (Unk_15bc5d0(static_cast<const char*>(p1_->field_18), "SubscriptionData")) {
        return true;
    }
    return Unk_16309f0(static_cast<const void*>(a0), *reinterpret_cast<nn::nex::String*>(p1_));
}

// 0x710164dfd0
bool Unk_164dfd0(void* a0, void* a1) {
    Unk_164dfd0_Arg1* p1_ = static_cast<Unk_164dfd0_Arg1*>(a1);
    if (Unk_15bc5d0(static_cast<const char*>(p1_->field_18), "SubscriptionData")) {
        return true;
    }
    return Unk_16309f0(static_cast<const void*>(a0), *reinterpret_cast<nn::nex::String*>(p1_));
}
