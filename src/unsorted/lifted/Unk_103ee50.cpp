// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace net_contents {
namespace trade {
namespace common {
namespace sync_save {
namespace protocol_buffers {
struct SyncCommand;
}
}  // namespace sync_save
}  // namespace common
}  // namespace trade
}  // namespace net_contents
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_103ee50_Self_10 {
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
struct net_contents::trade::common::sync_save::protocol_buffers::SyncCommand {
    virtual void vf0();
    SyncCommand();
    u8 _8[0xc];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(net_contents::trade::common::sync_save::protocol_buffers::SyncCommand,
                   field_14,
                   0x14);
struct Unk_103ee50_Local50 {
    net_contents::trade::common::sync_save::protocol_buffers::SyncCommand* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_103ee50_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_103ee50_Local50, field_8, 0x8);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
    u64 _0[0x1];
};
struct Unk_103ee50_Self {
    u64 _0[0x2];
    Unk_103ee50_Self_10* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_103ee50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_103ee50_Self, field_18, 0x18);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_103f0c0(void*, void*, u16);
extern u32 Unk_2771620;

// 0x710103ee50
void Unk_103ee50(void* a0, u32 a1, u32 a2) {
    Unk_103ee50_Self* self = static_cast<Unk_103ee50_Self*>(a0);
    Unk_103ee50_Self_10* p0 = self->field_10;
    void* r0 = p0->vf2(0x20, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    net_contents::trade::common::sync_save::protocol_buffers::SyncCommand* r2 =
        new (r0) net_contents::trade::common::sync_save::protocol_buffers::SyncCommand();
    --r1->field_80;
    {
        Unk_103ee50_Local50 l0;
        l0.field_0 = r2;
        new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        l0.field_0->field_14 = a1;
        reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
    }
    Unk_103f0c0(self->field_18, r2, static_cast<u16>(a2));
    Unk_65da00_Scope l1(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
    r2->vf0();
    p0->vf3(r2, 0x20, 8);
}
