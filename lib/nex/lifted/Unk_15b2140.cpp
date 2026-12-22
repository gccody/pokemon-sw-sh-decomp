// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct String; } }
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u64 _0[0x3];
};
struct Unk_15b2140_Self {
    u64 _0[0x16];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b2140_Self, field_b0, 0xb0);
struct Unk_15b21b0_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b21b0_Self, field_20, 0x20);
bool Unk_15b1f10(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, void*, const u32&, const nn::nex::String&);
bool Unk_15c9f20(void*, void*);
bool Unk_15b2230(void*, void*, u64, void*, void*);

// 0x71015b2140
bool Unk_15b2140(void* a0, void* a1, u32 a2, void* a3) {
    Unk_15b2140_Self* self = static_cast<Unk_15b2140_Self*>(a0);
    u32 l0;
    l0 = a2;
    bool v0;
    if (a2 != 0) {
        v0 = Unk_15b1f10(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_b0), static_cast<nn::nex::ProtocolCallContext*>(a1), nullptr, *&l0, *static_cast<nn::nex::String*>(a3));
    } else {
        Unk_15bbc10 l1(0x8001000a);
        v0 = Unk_15c9f20(a1, &l1);
    }
    return v0;
}

// 0x71015b21b0
bool Unk_15b21b0(void* a0, void* a1, u32 a2, void* a3) {
    Unk_15b21b0_Self* self = static_cast<Unk_15b21b0_Self*>(a0);
    u32 l0;
    l0 = a2;
    u8 l1;
    l1 = 1;
    bool v0;
    if (a2 != 0) {
        v0 = Unk_15b2230(self->field_20, a1, reinterpret_cast<u64>(&l0), a3, &l1);
    } else {
        Unk_15bbc10 l2(0x8001000a);
        v0 = Unk_15c9f20(a1, &l2);
    }
    return v0;
}
