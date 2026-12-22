// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace gflnet {
namespace p2p {
namespace block {
namespace pb {
struct ImReady;
}
}  // namespace block
}  // namespace p2p
}  // namespace gflnet
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_6b7520_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct gflnet::p2p::block::pb::ImReady {
    virtual void vf0();
    ImReady();
    u8 _8[0x9];
    bool field_11;
};
PKMN_OFFSET_ASSERT(gflnet::p2p::block::pb::ImReady, field_11, 0x11);
struct Unk_6b7520_Local50 {
    gflnet::p2p::block::pb::ImReady* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6b7520_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b7520_Local50, field_8, 0x8);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
    u64 _0[0x1];
};
struct Unk_6b7520_Self {
    u64 _0[0xe];
    Unk_6b7520_Self_70* field_70;
    u8 _78[0x8];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_6b7520_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6b7520_Self, field_80, 0x80);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
bool Unk_6b78f0(void*, void*);
extern u32 Unk_2771620;

// 0x71006b7520
bool Unk_6b7520(void* a0, bool a1) {
    Unk_6b7520_Self* self = static_cast<Unk_6b7520_Self*>(a0);
    Unk_6b7520_Self_70* p0 = self->field_70;
    void* r0 = p0->vf2(0x18, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    gflnet::p2p::block::pb::ImReady* r2 = new (r0) gflnet::p2p::block::pb::ImReady();
    --r1->field_80;
    {
        Unk_6b7520_Local50 l0;
        l0.field_0 = r2;
        new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        l0.field_0->field_11 = (a1 & 1) != 0;
        reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
    }
    bool r3 = Unk_6b78f0(self->field_80, r2);
    {
        Unk_65da00_Scope l1(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        r2->vf0();
        p0->vf3(r2, 0x18, 8);
    }
    return r3;
}
