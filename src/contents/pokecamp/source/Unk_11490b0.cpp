// Scope: common
// Unk_241a2a8 (vtable 0x710241a2b8), a gflib3 object that keeps the camp's
// PokecampDataHolder channel (src/contents/pokecamp/source/Unk_1149b50.h)
// and listens to it: the KwSyncData it receives go to its own listener (by
// whether they're a signal), and it sends KwSyncData to one peer, the other
// player (the first peer that isn't this one, kept once found), or to every
// peer. The D2 is its key function: its vtables, D0, type getter and thunks,
// and the listener's empty handlers, are this TU's. Placeholder names: rename
// once the classes are known.
#include <functional>

#include <types.h>

#include "contents/pokecamp/source/Unk_1149b50.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/net_request/Unk_10786c0.h"

namespace pb = contents::pokecamp::pb;

// What gets told of the KwSyncData the channel receives: that a signal came
// (vf0), or the others themselves, with their peer (vf1).
class Unk_241a2a8_Listener {
public:
    virtual void vf0();
    virtual void vf1(const pb::KwSyncData& kwSyncData, u64 peer);
};

// claims Unk_241a2a8
class Unk_241a2a8 : public Unk_239a418, public Unk_241a360 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    Unk_241a2a8();
    ~Unk_241a2a8() override;
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    using Unk_239a418::vf4;
    void vf4(const pb::KwSyncData& kwSyncData, u64 peer) override;

    void Unk_1149100();
    void Unk_11493a0(const pb::KwSyncData& kwSyncData);
    u64 Unk_11493f0();

    Unk_239a418_Ref<Unk_241a398> field_68;
    Unk_241a2a8_Listener* field_70;
    // The other player's peer, once found.
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_241a2a8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_241a2a8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_241a2a8, field_78, 0x78);
static_assert(sizeof(Unk_241a2a8) == 0x80, "Unk_241a2a8");

// What 0x71006be8b0 is given: an object's handle, taken over from the
// object's getter. The parameter's type isn't known; this one converts from
// the handle the way the original's call does (into a temporary of its own).
class Unk_6be8b0_Target {
public:
    Unk_6be8b0_Target(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) : m_handle(std::move(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// What the channel is registered with: gflnet3's object at Unk_2778c08
// (src/gflib3/families/Unk_7c20.cpp), and its function 0x71006be8b0.
class Unk_23a3a80;
void Unk_6be8b0(Unk_23a3a80* self, const Unk_6be8b0_Target& target, bool flag);
extern Unk_23a3a80* Unk_2778c08;

// The peers (an array like Unk_131fb20_Array<u64>, copied out of line by
// 0x71006ba6a0).
class Unk_1061830_Peers {
public:
    Unk_1061830_Peers(const Unk_1061830_Peers& other);
    ~Unk_1061830_Peers() {
        if (m_capacity)
            m_allocator.deallocate(m_data, m_capacity);
    }

    u64* begin() const { return m_data; }
    u64* end() const { return m_data + m_size; }

    Unk_239a418_StdAllocator<u64> m_allocator;
    u64 field_8;
    std::function<void()> field_10;
    u64* m_data;
    u64 m_size;
    u64 m_capacity;
};
static_assert(sizeof(Unk_1061830_Peers) == 0x60, "Unk_1061830_Peers");

// The session's peers, if there is one (0x7101061830), and whether a peer is
// this one (0x7101061800). Members of the stateless object at Unk_27d1048.
Unk_10786c0_Optional<Unk_1061830_Peers> Unk_1061830(void* self);
u8 Unk_1061800_call(void* self, u64 peer);
extern void* Unk_27d1048;

// 0x71011490b0
Unk_241a2a8::Unk_241a2a8() : field_70(nullptr), field_78(0) {}

// 0x71011496a0: the key function (D0 0x7101149730, vf_type 0x71011497c0,
// thunks 0x71011498b0-0x7101149a80)
Unk_241a2a8::~Unk_241a2a8() {}

// 0x7101149100: makes the channel, listens to it and registers it.
// NON_MATCHING: the original inlines Unk_New::Create<Unk_241a398>, with the
// channel's constructor (Unk_23a3578's: its callables cleared, field_160 =
// 1000, which src/gflnet3/src/p2p/Unk_23a3578.h doesn't declare yet) and a
// 16-byte alignment; here Create is called. What follows the creation matches.
void Unk_241a2a8::Unk_1149100() {
    field_68 = Unk_239a418_Ref<Unk_241a398>(Unk_New().Create<Unk_241a398>(field_8));
    field_68.Get()->field_168 = this;
    Unk_6be8b0(Unk_2778c08, field_68.Get()->vf2(), false);
}

// 0x7101149640, its thunk 0x7101149670 (+0x60)
void Unk_241a2a8::vf4(const pb::KwSyncData& kwSyncData, u64 peer) {
    if (field_70 == nullptr)
        return;
    if (kwSyncData.messagetype() == pb::KwSyncData::Signal)
        field_70->vf0();
    else
        field_70->vf1(kwSyncData, peer);
}

// 0x71011492d0: a KwSyncData sent to one peer.
bool Unk_11492d0(void* object, void* data, u64 peer) {
    Unk_241a398* channel = static_cast<Unk_241a398*>(object);
    const pb::KwSyncData& kwSyncData = *static_cast<const pb::KwSyncData*>(data);
    return channel->Unk_6b89b0(channel->Unk_114a200(kwSyncData, channel->field_8), peer);
}

// 0x71011493a0: a KwSyncData sent to the other player.
void Unk_241a2a8::Unk_11493a0(const pb::KwSyncData& kwSyncData) {
    u64 peer = Unk_11493f0();
    if (field_70 != nullptr)
        Unk_11492d0(field_68.Get(), const_cast<pb::KwSyncData*>(&kwSyncData), peer);
}

// 0x71011493f0: the other player's peer, the first that isn't this one.
u64 Unk_241a2a8::Unk_11493f0() {
    if (field_78 != 0)
        return field_78;
    Unk_1061830_Peers peers = Unk_1061830(Unk_27d1048).m_value;
    for (u64 peer : peers) {
        if (!Unk_1061800_call(Unk_27d1048, peer)) {
            field_78 = peer;
            return peer;
        }
    }
    return 0;
}

extern template bool Unk_23a3578::Unk_6b8d70(const Unk_241a398::Message& message);

// 0x7101149570: a KwSyncData sent to every peer.
bool Unk_1149570(void* object, void* data) {
    Unk_241a398* channel = static_cast<Unk_241a398*>(object);
    const pb::KwSyncData& kwSyncData = *static_cast<const pb::KwSyncData*>(data);
    return channel->Unk_6b8d70(channel->Unk_114a200(kwSyncData, channel->field_8));
}
