// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_164e020;
namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
struct Unk_164d4e0_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_164d4e0_Self, field_20, 0x20);
struct Unk_164df30_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_164df30_Arg1, field_18, 0x18);
bool Unk_164d510(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_164e020&, const u32&, void*);
void Unk_15bc5d0(const char*, const char*);
void Unk_164d980(void*, void*);
void Unk_164db50(void*, void*);

// 0x710164d4e0
bool Unk_164d4e0(void* a0, void* a1, void* a2, u32 a3, u64 a4) {
    Unk_164d4e0_Self* self = static_cast<Unk_164d4e0_Self*>(a0);
    u32 l0;
    l0 = a3;
    return Unk_164d510(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_164e020*>(a2), *&l0, reinterpret_cast<void*>(a4));
}

// 0x710164df30
void Unk_164df30(void*, void* a1) {
    Unk_164df30_Arg1* p1_ = static_cast<Unk_164df30_Arg1*>(a1);
    Unk_15bc5d0(static_cast<const char*>(p1_->field_18), "ActivePlayerSubscriptionData");
}

// 0x710164df50
void Unk_164df50(void* a0, void* a1) {
    Unk_164d980(a1, a0);
}

// 0x710164df60
void Unk_164df60(void* a0, void* a1) {
    Unk_164db50(a1, a0);
}
