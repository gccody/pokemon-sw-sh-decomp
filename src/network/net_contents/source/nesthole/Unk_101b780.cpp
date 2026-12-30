// Scope: common
//
// The Max Raid den's channel (prog/network/net_contents/source/nesthole): it sends and receives
// NestholeAsyncDataHolder messages, on gflnet3's p2p channel (src/gflnet3/src/p2p/Unk_23a3578.h).
// The segment 0x710101b780-0x7101021420 (one or more TUs). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "gflnet3/src/p2p/Unk_23a3578.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"
#include "nesthole_async_data_holder.pb.h"
#include "unsorted/Unk_136af10.h"
#include "unsorted/Unk_2771620.h"

namespace pb = net_contents::nesthole::protocol_buffers;

// What the den's channel hands the messages it receives to, with the
// peer they're from.
class Unk_24086a8 {
public:
    virtual void vf0(const pb::NestholeTimeLimit& nestholeTimeLimit, u64 peer);
    virtual void vf1(const pb::NestholePlayerInfo& nestholePlayerInfo, u64 peer);
    virtual void vf2(const pb::NestholeBattleReady& nestholeBattleReady, u64 peer);
    virtual void vf3(const pb::NestholeSelectPokemon& nestholeSelectPokemon, u64 peer);
    virtual void vf4(const pb::NestholeBattleStart& nestholeBattleStart, u64 peer);
    virtual void vf5(const pb::NestholeBossPokemon& nestholeBossPokemon, u64 peer);
    virtual void vf6(const pb::NestholeRewards& nestholeRewards, u64 peer);
    virtual void vf7(const pb::NestholeBattleSeed& nestholeBattleSeed, u64 peer);
};

// The den's channel (vtable 0x7102408708).
class Unk_24086f8 : public Unk_23a3578 {
public:
    using Message = Unk_6b8ad0_Message<pb::NestholeAsyncDataHolder>;

    explicit Unk_24086f8(u16 id) : Unk_23a3578(id), field_168(nullptr) {}

    void vf8(const void* data, int size, u64 peer) override;

    Message Unk_10202d0(const pb::NestholeTimeLimit& nestholeTimeLimit,
                        Unk_239a418_Allocator* heap);
    Message Unk_1020570(const pb::NestholePlayerInfo& nestholePlayerInfo,
                        Unk_239a418_Allocator* heap);
    Message Unk_10206a0(const pb::NestholeBattleReady& nestholeBattleReady,
                        Unk_239a418_Allocator* heap);
    Message Unk_10207d0(const pb::NestholeSelectPokemon& nestholeSelectPokemon,
                        Unk_239a418_Allocator* heap);
    Message Unk_1020900(const pb::NestholeBattleStart& nestholeBattleStart,
                        Unk_239a418_Allocator* heap);
    Message Unk_1020a30(const pb::NestholeBossPokemon& nestholeBossPokemon,
                        Unk_239a418_Allocator* heap);
    Message Unk_1020b60(const pb::NestholeRewards& nestholeRewards, Unk_239a418_Allocator* heap);
    Message Unk_1020c90(const pb::NestholeBattleSeed& nestholeBattleSeed,
                        Unk_239a418_Allocator* heap);

    Unk_24086a8* field_168;
};
PKMN_OFFSET_ASSERT(Unk_24086f8, field_168, 0x168);

class Unk_23a3a80;
extern Unk_23a3a80* Unk_2778c08;
// Adds a channel, by its handle, to the network's list.
struct Unk_6be8b0_Target {
    explicit Unk_6be8b0_Target(Unk_239a418_Ref<Unk_239a418_Handle>&& channel)
        : field_0(std::move(channel)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
};
void Unk_6be8b0(Unk_23a3a80* channels, const Unk_6be8b0_Target& channel, bool);

struct Unk_136b580;
struct Unk_136b590;
struct Unk_136b770;
u8 Unk_136b580_getField105(const Unk_136b580* self);
u8 Unk_136b590_getField107(const Unk_136b590* self);
u32 Unk_136b770_getField12c(const Unk_136b770* self);
struct Unk_101c750_Save {
    Unk_239a418_Ref<Unk_2432540> Unk_Player() const { return field_1e8; }

    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_2432540> field_1e8;
};

struct Unk_f9ee70_Entry {
    u32 field_0 = 0;
    void* field_8 = nullptr;
};
bool Unk_f9ee70(void* entry);
class Unk_23a7aa8;
void Unk_76f7d0(Unk_23a7aa8* self, void* entry);

// The peers' listener (Unk_1021420.cpp): on the net managers' lists from 0x7101021720 on.
class Unk_24087b8_Interface0 {
public:
    virtual void vf0(s32 kind, u64 peer) = 0;
};
class Unk_24087b8_Interface8 {
public:
    virtual void vf4() = 0;
};
class Unk_24087b8 : public Unk_24087b8_Interface0,
                    public Unk_24087b8_Interface8,
                    public Unk_239a418 {
public:
    Unk_24087b8();
    void vf0(s32 kind, u64 peer) override;
    void vf4() override;
};
static_assert(sizeof(Unk_24087b8) == 0x70, "Unk_24087b8");
void Unk_1021720(Unk_24087b8* listener);

namespace {
// The channel's id. The enum is this file's own: Create of the channel is inlined below.
enum Unk_101c750_ChannelId { Unk_101c750_Channel = 2000 };
}  // namespace

// The seconds a den waits.
constexpr u32 Unk_101c750_Seconds = 180;

using Unk_101c750_List = std::vector<u64, Unk_2771620_Allocator<u64>>;
static_assert(sizeof(Unk_101c750_List) == 0x30, "Unk_101c750_List");

// The den's state, destroyed by 0x710101cde0.
struct Unk_101c750_State {
    using ListPtr = std::unique_ptr<Unk_101c750_List, Unk_23f4660_Deleter>;

    u32 field_0 = Unk_101c750_Seconds;
    ListPtr field_8;
    ListPtr field_28;
    ListPtr field_48;
    bool field_68 = false;
    u8 _69[0x27];
    bool field_90 = false;
    u8 _91[0x16f];
    bool field_200 = false;
    u8 _201[0x7f];
    bool field_280 = false;
    u8 _281[0xf];
    u64 field_290 = 0;
    u64 field_298 = 0;
    u64 field_2a0 = Unk_101c750_Seconds;
    bool field_2a8 = false;
};
PKMN_OFFSET_ASSERT(Unk_101c750_State, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_101c750_State, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_101c750_State, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_101c750_State, field_2a8, 0x2a8);

// The den (vtable 0x71024085a8): it listens to its channel.
class Unk_2408598 : public Unk_24086a8, public Unk_239a418 {
public:
    Unk_2408598();
    ~Unk_2408598() override;
    const Unk_239a418_Type* vf_type() override;

    Unk_239a418_Ref<Unk_24086f8> field_68;
    u32 field_70 = Unk_101c750_Seconds;
    // The player: its id, name and two of its settings.
    u64 field_78 = 0;
    u32 field_80 = 0;
    u16 field_84[13] = {};
    u8 field_9e = 0;
    u8 field_9f = 0;
    u8 field_a0[0x18] = {};
    u8 field_b8[0x18b] = {};
    u32 field_244 = 0;
    u8 field_248[0x1cc] = {};
    u64 field_418 = 0;
    Unk_101c750_State field_420;
    Unk_239a418_Ref<Unk_24087b8> field_6d0;
};
PKMN_SIZE_ASSERT(Unk_2408598, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_2408598, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2408598, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_2408598, field_420, 0x420);

// 0x710101fb60
void Unk_24086f8::vf8(const void* data, int size, u64 peer) {
    if (field_168 == nullptr)
        return;
    Message message(field_8);
    message->ParseFromArray(data, size);
    switch (message->message_case()) {
        case pb::NestholeAsyncDataHolder::kNestholeTimeLimit:
            field_168->vf0(message.get()->nestholetimelimit(), peer);
            break;
        case pb::NestholeAsyncDataHolder::kNestholePlayerInfo:
            field_168->vf1(message.get()->nestholeplayerinfo(), peer);
            break;
        case pb::NestholeAsyncDataHolder::kNestholeBattleReady:
            field_168->vf2(message.get()->nestholebattleready(), peer);
            break;
        case pb::NestholeAsyncDataHolder::kNestholeSelectPokemon:
            field_168->vf3(message.get()->nestholeselectpokemon(), peer);
            break;
        case pb::NestholeAsyncDataHolder::kNestholeBattleStart:
            field_168->vf4(message.get()->nestholebattlestart(), peer);
            break;
        case pb::NestholeAsyncDataHolder::kNestholeBossPokemon:
            field_168->vf5(message.get()->nestholebosspokemon(), peer);
            break;
        case pb::NestholeAsyncDataHolder::kNestholeRewards:
            field_168->vf6(message.get()->nestholerewards(), peer);
            break;
        case pb::NestholeAsyncDataHolder::kNestholeBattleSeed:
            field_168->vf7(message.get()->nestholebattleseed(), peer);
            break;
        default:
            break;
    }
}

// 0x71010201c0
template bool Unk_23a3578::Unk_6b8d70(const Unk_24086f8::Message& message);

// 0x71010202d0
Unk_24086f8::Message Unk_24086f8::Unk_10202d0(const pb::NestholeTimeLimit& nestholeTimeLimit,
                                              Unk_239a418_Allocator* heap) {
    Message message(heap);
    message->mutable_nestholetimelimit()->CopyFrom(nestholeTimeLimit);
    return message;
}

// 0x7101020570
Unk_24086f8::Message Unk_24086f8::Unk_1020570(const pb::NestholePlayerInfo& nestholePlayerInfo,
                                              Unk_239a418_Allocator* heap) {
    Message message(heap);
    message->mutable_nestholeplayerinfo()->CopyFrom(nestholePlayerInfo);
    return message;
}

// 0x71010206a0
Unk_24086f8::Message Unk_24086f8::Unk_10206a0(const pb::NestholeBattleReady& nestholeBattleReady,
                                              Unk_239a418_Allocator* heap) {
    Message message(heap);
    message->mutable_nestholebattleready()->CopyFrom(nestholeBattleReady);
    return message;
}

// 0x71010207d0
Unk_24086f8::Message Unk_24086f8::Unk_10207d0(
    const pb::NestholeSelectPokemon& nestholeSelectPokemon,
    Unk_239a418_Allocator* heap) {
    Message message(heap);
    message->mutable_nestholeselectpokemon()->CopyFrom(nestholeSelectPokemon);
    return message;
}

// 0x7101020900
Unk_24086f8::Message Unk_24086f8::Unk_1020900(const pb::NestholeBattleStart& nestholeBattleStart,
                                              Unk_239a418_Allocator* heap) {
    Message message(heap);
    message->mutable_nestholebattlestart()->CopyFrom(nestholeBattleStart);
    return message;
}

// 0x7101020a30
Unk_24086f8::Message Unk_24086f8::Unk_1020a30(const pb::NestholeBossPokemon& nestholeBossPokemon,
                                              Unk_239a418_Allocator* heap) {
    Message message(heap);
    message->mutable_nestholebosspokemon()->CopyFrom(nestholeBossPokemon);
    return message;
}

// 0x7101020b60
Unk_24086f8::Message Unk_24086f8::Unk_1020b60(const pb::NestholeRewards& nestholeRewards,
                                              Unk_239a418_Allocator* heap) {
    Message message(heap);
    message->mutable_nestholerewards()->CopyFrom(nestholeRewards);
    return message;
}

// 0x7101020c90
Unk_24086f8::Message Unk_24086f8::Unk_1020c90(const pb::NestholeBattleSeed& nestholeBattleSeed,
                                              Unk_239a418_Allocator* heap) {
    Message message(heap);
    message->mutable_nestholebattleseed()->CopyFrom(nestholeBattleSeed);
    return message;
}

inline void Unk_101c750_Add(Unk_23a3a80* channels, Unk_24086f8* channel) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle = channel->vf2();
    Unk_6be8b0(channels, Unk_6be8b0_Target(std::move(handle)), false);
}

// 0x710101c750
Unk_2408598::Unk_2408598() {
    field_68 =
        Unk_239a418_Ref<Unk_24086f8>(Unk_New().Create<Unk_24086f8>(field_8, Unk_101c750_Channel));
    field_68.m_ptr->field_168 = this;
    Unk_101c750_Add(Unk_2778c08, field_68.m_ptr);
    field_420.field_8 =
        Unk_2771620_MakeUnique<Unk_101c750_List>(field_8, Unk_2771620_Allocator<u64>(field_8));
    field_420.field_28 =
        Unk_2771620_MakeUnique<Unk_101c750_List>(field_8, Unk_2771620_Allocator<u64>(field_8));
    field_420.field_48 =
        Unk_2771620_MakeUnique<Unk_101c750_List>(field_8, Unk_2771620_Allocator<u64>(field_8));
    const Unk_101c750_Save* save = reinterpret_cast<const Unk_101c750_Save*>(Unk_24ba4e0);
    Unk_239a418_Ref<Unk_2432540> player = save->Unk_Player();
    player.m_ptr->Unk_136b530(field_84);
    field_80 =
        Unk_136b770_getField12c(reinterpret_cast<const Unk_136b770*>(save->Unk_Player().m_ptr));
    field_9e = Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(player.m_ptr));
    field_9f = Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(player.m_ptr));
    {
        Unk_f9ee70_Entry entry;
        if (Unk_f9ee70(&entry) && entry.field_8 != nullptr)
            Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(entry.field_8), field_b8);
    }
    player.Reset();
    field_6d0 = Unk_239a418_Ref<Unk_24087b8>(Unk_New().Create<Unk_24087b8>(field_8));
    Unk_1021720(field_6d0.m_ptr);
}
