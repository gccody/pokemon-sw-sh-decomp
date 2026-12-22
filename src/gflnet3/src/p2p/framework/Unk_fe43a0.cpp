// Scope: common
//
// gflnet3's framework object's update (src/gflnet3/src/p2p/framework/Unk_23b8128.h):
// one step of its state machine, then what the sequence number the sync data
// object has asks for, and the tasks to run again. A template of the ten
// sequences' files, here together: an instance's parameter stands for the
// one of its framework object (gen/), and gives the message type, what resets
// the object to a sequence number and what runs its tasks. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflnet3/src/p2p/framework/Unk_23b8128.h"

namespace btl {
namespace net {
namespace protocol_buffers {
class BtlDataHolder;
}
}  // namespace net
}  // namespace btl
namespace btl {
namespace net {
namespace watch {
namespace protocol_buffers {
class BtlwatchDataHolder;
}
}  // namespace watch
}  // namespace net
}  // namespace btl
namespace ontents {
namespace comp_organize {
namespace protocol_buffers {
class CompOrganizeDataHolder;
}
}  // namespace comp_organize
}  // namespace ontents
namespace net_contents {
namespace battle {
namespace live {
namespace protocol_buffers {
class NetLiveDataHolder;
}
}  // namespace live
}  // namespace battle
}  // namespace net_contents
namespace net_contents {
namespace battle {
namespace nbr {
namespace protocol_buffers {
class NbrDataHolder;
}
}  // namespace nbr
}  // namespace battle
}  // namespace net_contents
namespace net_contents {
namespace trade {
namespace box {
namespace box_sync_state {
namespace protocol_buffers {
class BoxSyncStateDataHolder;
}
}  // namespace box_sync_state
}  // namespace box
}  // namespace trade
}  // namespace net_contents
namespace net_contents {
namespace trade {
namespace common {
namespace pokemon_trade {
namespace protocol_buffers {
class PokemonTradeDataHolder;
}
}  // namespace pokemon_trade
}  // namespace common
}  // namespace trade
}  // namespace net_contents
namespace net_contents {
namespace trade {
namespace common {
namespace sync_save {
namespace protocol_buffers {
class SyncSaveDataHolder;
}
}  // namespace sync_save
}  // namespace common
}  // namespace trade
}  // namespace net_contents
namespace contents {
namespace pokecamp {
namespace pb {
class PokecampDataHolder;
}
}  // namespace pokecamp
}  // namespace contents

class Unk_27fc0a8_Type {
public:
    u8 _0[0xf8];
    u64 field_f8;  // the peer to send to
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Type, field_f8, 0xf8);
extern Unk_27fc0a8_Type* Unk_27fc0a8;

u32 Unk_172bd80(void*);
bool Unk_6d1070(void* sync);
void Unk_6d10c0(void* sync);
bool Unk_6d13b0(void* sync);
bool Unk_6d1450(void* sync);
bool Unk_6d1490(void* sync);
bool Unk_6d14f0(void* sync);
bool Unk_6cf5a0(void* a0, u16 seqNo);
bool Unk_6cfbd0(void* a0, u16 seqNo);

struct Unk_89cc20_Self;
void Unk_89cc20(Unk_89cc20_Self* self);
u64 Unk_89cff0(void* self, u16 seqNo);
struct Unk_8947d0 {
    using Data = btl::net::protocol_buffers::BtlDataHolder;
    static void Reset(void* self, u16 seqNo) { Unk_89cff0(self, seqNo); }
    static void RunTasks(void* self) { Unk_89cc20(static_cast<Unk_89cc20_Self*>(self)); }
};

struct Unk_8b39d0_Self;
void Unk_8b39d0(Unk_8b39d0_Self* self);
u64 Unk_8b3da0(void* self, u16 seqNo);
struct Unk_8aea70 {
    using Data = btl::net::watch::protocol_buffers::BtlwatchDataHolder;
    static void Reset(void* self, u16 seqNo) { Unk_8b3da0(self, seqNo); }
    static void RunTasks(void* self) { Unk_8b39d0(static_cast<Unk_8b39d0_Self*>(self)); }
};

struct Unk_bb4f60_Self;
void Unk_bb4f60(Unk_bb4f60_Self* self);
u64 Unk_bb5330(void* self, u16 seqNo);
struct Unk_bb2b10 {
    using Data = ontents::comp_organize::protocol_buffers::CompOrganizeDataHolder;
    static void Reset(void* self, u16 seqNo) { Unk_bb5330(self, seqNo); }
    static void RunTasks(void* self) { Unk_bb4f60(static_cast<Unk_bb4f60_Self*>(self)); }
};

struct Unk_fe80e0_Self;
void Unk_fe80e0(Unk_fe80e0_Self* self);
u64 Unk_fe84b0(void* self, u16 seqNo);
struct Unk_fe43a0 {
    using Data = net_contents::battle::live::protocol_buffers::NetLiveDataHolder;
    static void Reset(void* self, u16 seqNo) { Unk_fe84b0(self, seqNo); }
    static void RunTasks(void* self) { Unk_fe80e0(static_cast<Unk_fe80e0_Self*>(self)); }
};

struct Unk_1009250_Self;
void Unk_1009250(Unk_1009250_Self* self);
u64 Unk_1009620(void* self, u16 seqNo);
struct Unk_ffc7b0 {
    using Data = net_contents::battle::nbr::protocol_buffers::NbrDataHolder;
    static void Reset(void* self, u16 seqNo) { Unk_1009620(self, seqNo); }
    static void RunTasks(void* self) { Unk_1009250(static_cast<Unk_1009250_Self*>(self)); }
};

struct Unk_1034fc0_Self;
void Unk_1034fc0(Unk_1034fc0_Self* self);
u64 Unk_1035390(void* self, u16 seqNo);
struct Unk_1030c20 {
    using Data = net_contents::trade::box::box_sync_state::protocol_buffers::BoxSyncStateDataHolder;
    static void Reset(void* self, u16 seqNo) { Unk_1035390(self, seqNo); }
    static void RunTasks(void* self) { Unk_1034fc0(static_cast<Unk_1034fc0_Self*>(self)); }
};

struct Unk_103bd70_Self;
void Unk_103bd70(Unk_103bd70_Self* self);
u64 Unk_103c140(void* self, u16 seqNo);
struct Unk_1038eb0 {
    using Data =
        net_contents::trade::common::pokemon_trade::protocol_buffers::PokemonTradeDataHolder;
    static void Reset(void* self, u16 seqNo) { Unk_103c140(self, seqNo); }
    static void RunTasks(void* self) { Unk_103bd70(static_cast<Unk_103bd70_Self*>(self)); }
};

struct Unk_1041550_Self;
void Unk_1041550(Unk_1041550_Self* self);
u64 Unk_1041920(void* self, u16 seqNo);
struct Unk_103e9f0 {
    using Data = net_contents::trade::common::sync_save::protocol_buffers::SyncSaveDataHolder;
    static void Reset(void* self, u16 seqNo) { Unk_1041920(self, seqNo); }
    static void RunTasks(void* self) { Unk_1041550(static_cast<Unk_1041550_Self*>(self)); }
};

struct Unk_11f6a80_Self;
void Unk_11f6a80(Unk_11f6a80_Self* self);
u64 Unk_11f6bc0(void* self, u16 seqNo);
struct Unk_11f6620 {
    using Data = contents::pokecamp::pb::PokecampDataHolder;
    static void Reset(void* self, u16 seqNo) { Unk_11f6bc0(self, seqNo); }
    static void RunTasks(void* self) { Unk_11f6a80(static_cast<Unk_11f6a80_Self*>(self)); }
};

struct Unk_120d680_Self;
void Unk_120d680(Unk_120d680_Self* self);
u64 Unk_120d7c0(void* self, u16 seqNo);
struct Unk_120d220 {
    using Data = contents::pokecamp::pb::PokecampDataHolder;
    static void Reset(void* self, u16 seqNo) { Unk_120d7c0(self, seqNo); }
    static void RunTasks(void* self) { Unk_120d680(static_cast<Unk_120d680_Self*>(self)); }
};

// Whether the sync data object is at a sequence number that is neither the
// object's nor the next one, or that is the next one.
template <class T>
inline bool IsBehind(const Unk_23b8128<T>* self) {
    u16 seqNo = self->field_d0.field_ac;
    return static_cast<u16>(self->field_84) != seqNo && self->field_86 != seqNo;
}
template <class T>
inline bool IsAhead(const Unk_23b8128<T>* self) {
    u16 seqNo = self->field_d0.field_ac;
    return static_cast<u16>(self->field_84) != seqNo && self->field_86 == seqNo;
}

// Sends the two messages it keeps.
template <class T>
inline bool Send(Unk_23b8128<T>* self) {
    u64 peer = Unk_27fc0a8->field_f8;
    return self->field_2a8.Get()->Unk_6b89b0(*self->field_88, peer);
}
template <class T>
inline bool SendSequence(Unk_23b8128<T>* self) {
    u64 peer = Unk_27fc0a8->field_f8;
    return self->field_2b8.Get()->Unk_6b89b0(
        reinterpret_cast<const Unk_23b8590::Message&>(*self->field_a8), peer);
}

template <class T>
void Unk_fe43a0_Update(void* a0) {
    Unk_23b8128<T>* self = static_cast<Unk_23b8128<T>*>(a0);
    switch (self->field_80) {
        case 0:
            return;
        case 1:
            if (Unk_6d13b0(&self->field_d0)) {
                self->SetState(2);
                self->field_370 = 0;
                if (self->field_2c0)
                    self->field_2c0->vf1();
                if (self->field_2c0)
                    self->field_2c0->vf0(self->field_d0.field_ac);
            }
            break;
        case 2:
            if (self->field_88)
                self->SetState(3);
            break;
        case 3:
            if (self->field_2a8.Get() && self->field_88 && Unk_6d1450(&self->field_d0) &&
                Send(self))
                self->SetState(4);
            break;
        case 4:
            if (self->field_d0.field_f0 && Unk_6cfbd0(self->field_d0.field_f0, self->field_86))
                self->SetState(Unk_172bd80(Unk_27fc0a8) & 1 ? 8 : 7);
            break;
        case 5:
            if (self->field_2b8.Get() && self->field_a8 && Unk_6d1450(&self->field_d0)) {
                u32 state = self->field_80;
                self->SetState(6);
                if (!SendSequence(self))
                    self->SetState(state);
            }
            break;
        case 8:
            if (self->field_2a0.Get()->Unk_6d7e60())
                self->SetState(9);
            break;
        case 9:
            if (!Unk_6d14f0(&self->field_d0))
                self->SetState(0xa);
            break;
        case 0xa: {
            u16 seqNo = self->field_86;
            if (self->field_d0.Unk_6d12e0() && Unk_6cf5a0(self->field_d0.field_f0, seqNo) &&
                Unk_6d1490(&self->field_d0) && self->field_d0.field_f0 &&
                self->field_d0.field_f0->Unk_6cf8f0(seqNo))
                self->SetState(7);
            break;
        }
        case 0xb:
            self->field_2a0.Get()->Unk_6d7d80();
            self->SetState(self->field_374 ? 0xc : 2);
            break;
        case 0xd:
            if (Unk_6d13b0(&self->field_d0))
                self->SetState(0xe);
            break;
        case 0xe:
            if (IsAhead(self)) {
                T::Reset(self, self->field_d0.field_ac);
                if (self->field_2c0)
                    self->field_2c0->vf0(self->field_d0.field_ac);
                if (self->field_2c0)
                    self->field_2c0->vf5();
            } else {
                self->SetState(0xf);
            }
            break;
        case 0xf:
            if (!self->field_88) {
                self->SetState(2);
                if (self->field_2c0)
                    self->field_2c0->vf5();
            } else if (self->field_2a8.Get() && Unk_6d1450(&self->field_d0) && Send(self)) {
                self->SetState(4);
                if (self->field_2c0)
                    self->field_2c0->vf5();
            }
            break;
        case 0x10:
            if (!Unk_6d1070(&self->field_d0)) {
                self->SetState(0);
                return;
            }
            break;
    }
    if (IsBehind(self)) {
        T::Reset(self, self->field_d0.field_ac);
        if (self->field_2c0)
            self->field_2c0->vf7(self->field_d0.field_ac);
    }
    if (IsAhead(self)) {
        T::Reset(self, self->field_d0.field_ac);
        if (self->field_2c0)
            self->field_2c0->vf0(self->field_d0.field_ac);
    }
    T::RunTasks(self);
    Unk_6d10c0(&self->field_d0);
}

// 0x71008947d0
template void Unk_fe43a0_Update<Unk_8947d0>(void* a0);
// 0x71008aea70
template void Unk_fe43a0_Update<Unk_8aea70>(void* a0);
// 0x7100bb2b10
template void Unk_fe43a0_Update<Unk_bb2b10>(void* a0);
// 0x7100fe43a0
template void Unk_fe43a0_Update<Unk_fe43a0>(void* a0);
// 0x7100ffc7b0
template void Unk_fe43a0_Update<Unk_ffc7b0>(void* a0);
// 0x7101030c20
template void Unk_fe43a0_Update<Unk_1030c20>(void* a0);
// 0x7101038eb0
template void Unk_fe43a0_Update<Unk_1038eb0>(void* a0);
// 0x710103e9f0
template void Unk_fe43a0_Update<Unk_103e9f0>(void* a0);
// 0x71011f6620
template void Unk_fe43a0_Update<Unk_11f6620>(void* a0);
// 0x710120d220
template void Unk_fe43a0_Update<Unk_120d220>(void* a0);
