// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace net_contents {
namespace trade {
namespace box {
namespace box_sync_state {
namespace protocol_buffers {
struct BoxSyncStateCommand;
}
}  // namespace box_sync_state
}  // namespace box
}  // namespace trade
}  // namespace net_contents
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_1031080_Self_10;
struct Unk_2409760;
struct Unk_1031080_Self {
    u64 _0[0x2];
    Unk_1031080_Self_10* field_10;
    Unk_2409760* field_18;
    u8 _20[0x28];
    u32 field_48;
    u8 field_4c;
    u8 field_4d;
};
PKMN_OFFSET_ASSERT(Unk_1031080_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1031080_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1031080_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1031080_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1031080_Self, field_4d, 0x4d);
struct Unk_1031080_Self_10 {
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
struct net_contents::trade::box::box_sync_state::protocol_buffers::BoxSyncStateCommand {
    virtual void vf0();
    BoxSyncStateCommand();
    u8 _8[0xc];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(net_contents::trade::box::box_sync_state::protocol_buffers::BoxSyncStateCommand,
                   field_14,
                   0x14);
struct Unk_1031080_Local50 {
    net_contents::trade::box::box_sync_state::protocol_buffers::BoxSyncStateCommand* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1031080_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1031080_Local50, field_8, 0x8);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
    u64 _0[0x1];
};
struct Unk_2409760 {
    bool Unk_1031530(
        const net_contents::trade::box::box_sync_state::protocol_buffers::BoxSyncStateCommand&);
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7101031080
void Unk_1031080(void* a0, u32 a1) {
    Unk_1031080_Self* self = static_cast<Unk_1031080_Self*>(a0);
    u32 v0 = self->field_48;
    if (v0 == 0 || v0 == a1) {
        if (self->field_4c != 0) {
            Unk_1031080_Self_10* p0 = self->field_10;
            void* r0 = p0->vf2(0x20, 8);
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v1 = r1->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p0);
            ++r1->field_80;
            net_contents::trade::box::box_sync_state::protocol_buffers::BoxSyncStateCommand* r2 =
                new (r0) net_contents::trade::box::box_sync_state::protocol_buffers::
                    BoxSyncStateCommand();
            --r1->field_80;
            {
                Unk_1031080_Local50 l0;
                l0.field_0 = r2;
                new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
                    Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
                l0.field_0->field_14 = a1;
                reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
            }
            self->field_48 = self->field_18->Unk_1031530(*r2) ? 0 : a1;
            {
                Unk_65da00_Scope l1(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
                r2->vf0();
                p0->vf3(r2, 0x20, 8);
            }
            return;
        }
        self->field_48 = a1;
        return;
    }
    self->field_4d = 1;
}
