// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
struct Unk_164e8f0_Local38_0;
struct Unk_164e8f0_Local38 {
    Unk_164e8f0_Local38_0* field_0;
    Unk_164e8f0_Local38_0* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_164e8f0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_164e8f0_Local38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_164e8f0_Local38, field_10, 0x10);
struct Unk_164e8f0_Local38_0 {
    virtual void vf0();
};
struct Unk_164ea40_Local38_0;
struct Unk_164ea40_Local38 {
    Unk_164ea40_Local38_0* field_0;
    Unk_164ea40_Local38_0* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_164ea40_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_164ea40_Local38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_164ea40_Local38, field_10, 0x10);
struct Unk_164ea40_Local38_0 {
    virtual void vf0();
};
void* Unk_16340b0(nn::nex::ProtocolCallContext*, u32);
void Unk_164f2e0(void*, void*);
void Unk_15b9390(u64);
void Unk_164f8d0(void*, void*);

// 0x710164e8f0
void Unk_164e8f0(nn::nex::ByteStream* a0, nn::nex::ProtocolCallContext* a1) {
    void* r0 = Unk_16340b0(a1, 0);
    if (r0 != nullptr) {
        Unk_164f2e0(a0, r0);
        return;
    }
    Unk_164e8f0_Local38 l0;
    l0.field_0 = nullptr;
    l0.field_10 = 0;
    l0.field_8 = nullptr;
    Unk_164f2e0(a0, &l0);
    Unk_164e8f0_Local38_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_164e8f0_Local38_0* p1 = l0.field_8;
    if (p1 != p0) {
        Unk_164e8f0_Local38_0* p2 = p1;
        do {
            Unk_164e8f0_Local38_0* p3 = reinterpret_cast<Unk_164e8f0_Local38_0*>(reinterpret_cast<u8*>(p2) - 0x58);
            p3->vf0();
            p2 = p3;
        } while (p0 != p2);
    }
    l0.field_8 = p0;
    Unk_15b9390(reinterpret_cast<u64>(l0.field_0));
}

// 0x710164ea40
void Unk_164ea40(nn::nex::ByteStream* a0, nn::nex::ProtocolCallContext* a1) {
    void* r0 = Unk_16340b0(a1, 0);
    if (r0 != nullptr) {
        Unk_164f8d0(a0, r0);
        return;
    }
    Unk_164ea40_Local38 l0;
    l0.field_0 = nullptr;
    l0.field_10 = 0;
    l0.field_8 = nullptr;
    Unk_164f8d0(a0, &l0);
    Unk_164ea40_Local38_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_164ea40_Local38_0* p1 = l0.field_8;
    if (p1 != p0) {
        Unk_164ea40_Local38_0* p2 = p1;
        do {
            Unk_164ea40_Local38_0* p3 = reinterpret_cast<Unk_164ea40_Local38_0*>(reinterpret_cast<u8*>(p2) - 0x60);
            p3->vf0();
            p2 = p3;
        } while (p0 != p2);
    }
    l0.field_8 = p0;
    Unk_15b9390(reinterpret_cast<u64>(l0.field_0));
}
