// Scope: common
//
// gflnet3's block session (lib/gflnet3/src/p2p/session/block): its channel
// sends and receives gflnet::p2p::block::pb::BlockDataHolder messages, a
// Result or an ImReady, and hands what it receives to its listener.
// The segment 0x71006b6550-0x71006b9030 (one or more TUs, before the block
// messages' generated code). Placeholder names: rename once the classes are
// known.
#include <algorithm>
#include <memory>
#include <vector>

#include <types.h>

#include "block_data_holder.pb.h"
#include "gflib3/Unk_239a418.h"
#include "gflnet3/src/p2p/Unk_23a3578.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"
#include "gflnet3/src/p2p/sync/ping/Unk_23a3638.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

namespace pb = gflnet::p2p::block::pb;

// What the block channel hands the messages it receives to, with the peer
// they're from (the block session's interface at +0x68).
class Unk_23a34b8_Listener {
public:
    virtual void vf0(const pb::Result& result, u64 peer);
    virtual void vf1(const pb::ImReady& imReady, u64 peer);
};

// The block channel (vtable 0x71023a34c8).
// claims Unk_23a34b8
class Unk_23a34b8 : public Unk_23a3578 {
public:
    using Message = Unk_6b8ad0_Message<pb::BlockDataHolder>;

    void vf8(const void* data, int size, u64 peer) override;

    bool Unk_6b7820(const pb::Result& result, u64 peer);
    Message Unk_6b8ad0(const pb::Result& result, Unk_239a418_Allocator* heap);
    Message Unk_6b8e80(const pb::ImReady& imReady, Unk_239a418_Allocator* heap);

    Unk_23a34b8_Listener* field_168;
};
PKMN_OFFSET_ASSERT(Unk_23a34b8, field_168, 0x168);

// What the peer manager (Unk_24ba170) calls (vtable 0x71023b8fb8, its slot
// pure), the block session's interface at +0x60: a peer joined (0) or left
// (1).
class Unk_23b8fb8 {
public:
    virtual void vf0(s32 event, u64 peer) = 0;
};

// A weak reference: a reference to the object's handle, and the object.
template <class T>
struct Unk_fefcb0_Weak {
    Unk_fefcb0_Weak() : m_ptr(nullptr) {}
    Unk_fefcb0_Weak(const Unk_239a418_Ref<Unk_239a418_Handle>& handle, T* ptr)
        : m_handle(handle), m_ptr(ptr) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    T* m_ptr;
};

// The peer manager, and what takes a listener off its list.
extern u64 Unk_24ba170;
void Unk_6aeb70(u64 self, const Unk_fefcb0_Weak<Unk_23b8fb8>& listener);

// What the block session keeps for each peer. Its members are initialised
// (not a POD), so assigning one copies 0x1e bytes, not the tail padding.
struct Unk_23a33b8_Peer {
    u64 field_0 = 0;  // the peer
    u8 _8[0x10] = {};
    bool field_18 = false;
    bool field_19 = false;  // it was sent a Result
    bool field_1a = false;  // its ImReady's isReady
    bool field_1b = false;
    bool field_1c = false;  // a Result came
    bool field_1d = false;  // its Result's isBlocking
};
PKMN_SIZE_ASSERT(Unk_23a33b8_Peer, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a33b8_Peer, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_23a33b8_Peer, field_1d, 0x1d);

// The block session (vtable 0x71023a33c8): listens to its channel and to
// the peers coming and going.
class Unk_23a33b8 : public Unk_239a418, public Unk_23b8fb8, public Unk_23a34b8_Listener {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf0(const pb::Result& result, u64 peer) override;
    void vf1(const pb::ImReady& imReady, u64 peer) override;
    void vf0(s32 event, u64 peer) override;

    void Unk_6b6d70(const u64& peer, bool arg2);
    void Unk_6b7350();
    // Whether a peer keeps the session from sending its Results (inlined).
    bool Unk_AnyBlocked() const {
        for (const Unk_23a33b8_Peer& peer : field_130) {
            if (!peer.field_18 && peer.field_1c && peer.field_1d)
                return true;
        }
        return std::any_of(field_130.begin(), field_130.end(), [](const Unk_23a33b8_Peer& peer) {
            return !peer.field_18 && peer.field_1b;
        });
    }

    Unk_239a418_Allocator* field_70;
    s32 field_78;
    bool field_7c;
    Unk_23a34b8* field_80;  // the channel
    u8 _88[0x88];
    u8 _110[0x20];
    std::vector<Unk_23a33b8_Peer, Unk_2771620_Allocator<Unk_23a33b8_Peer>> field_130;
    u8 _160[0x8];
    std::unique_ptr<Unk_23a3638, Unk_23f4660_Deleter> field_168;  // the ping listener
};
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_168, 0x168);

// Unk_239a418::vf2, inlined: the handle's reference.
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_6b6930_Handle(const Unk_23a33b8* session) {
    return session->m_handle;
}

// A weak reference to `session` (none when it's null).
inline Unk_fefcb0_Weak<Unk_23b8fb8> Unk_6b6930_WeakOf(Unk_23a33b8* session) {
    if (session == nullptr)
        return Unk_fefcb0_Weak<Unk_23b8fb8>();
    return Unk_fefcb0_Weak<Unk_23b8fb8>(Unk_6b6930_Handle(session), session);
}

// 0x71006b6930
void Unk_6b6930(void* a0) {
    Unk_23a33b8* self = static_cast<Unk_23a33b8*>(a0);
    if (u64 peers = Unk_24ba170)
        Unk_6aeb70(peers, Unk_6b6930_WeakOf(self));
    self->field_78 = 0;
    self->field_7c = false;
    self->field_130.clear();
    if (self->field_168 != nullptr) {
        self->field_168->Unk_6b9260();
        self->field_168.reset();
    }
}

// Sends each peer a Result, once.
// 0x71006b7350
void Unk_23a33b8::Unk_6b7350() {
    if (field_80 == nullptr || Unk_AnyBlocked())
        return;
    for (Unk_23a33b8_Peer& peer : field_130) {
        if (peer.field_19)
            continue;
        Unk_6b8ad0_Message<pb::Result> message(field_70);
        message->set_isblocking(peer.field_1b);
        if (field_80->Unk_6b7820(*message.get(), peer.field_0))
            peer.field_19 = true;
    }
}

// 0x71006b7820
bool Unk_23a34b8::Unk_6b7820(const pb::Result& result, u64 peer) {
    return Unk_6b89b0(Unk_6b8ad0(result, field_8), peer);
}

// 0x71006b8010
u16 Unk_23a3578::vf7() {
    return field_160;
}

// 0x71006b8020
void Unk_23a34b8::vf8(const void* data, int size, u64 peer) {
    if (field_168 == nullptr)
        return;
    Message message(field_8);
    message->ParseFromArray(data, size);
    switch (message->message_case()) {
        case pb::BlockDataHolder::kResult:
            field_168->vf0(message.get()->result(), peer);
            break;
        case pb::BlockDataHolder::kImReady:
            field_168->vf1(message.get()->imready(), peer);
            break;
        default:
            break;
    }
}

// 0x71006b8ad0
Unk_23a34b8::Message Unk_23a34b8::Unk_6b8ad0(const pb::Result& result,
                                             Unk_239a418_Allocator* heap) {
    Message message(heap);
    message->mutable_result()->CopyFrom(result);
    return message;
}

// 0x71006b8d70
template bool Unk_23a3578::Unk_6b8d70(const Unk_23a34b8::Message& message);

// 0x71006b8e80
Unk_23a34b8::Message Unk_23a34b8::Unk_6b8e80(const pb::ImReady& imReady,
                                             Unk_239a418_Allocator* heap) {
    Message message(heap);
    message->mutable_imready()->CopyFrom(imReady);
    return message;
}

// 0x71006b79c0
void Unk_23a33b8::vf0(const pb::Result& result, u64 peer) {
    auto it = std::find_if(field_130.begin(), field_130.end(),
                           [peer](const Unk_23a33b8_Peer& p) { return p.field_0 == peer; });
    if (it == field_130.end())
        return;
    it->field_1d = result.isblocking();
    it->field_1c = true;
}

// 0x71006b7a60
void Unk_23a33b8::vf1(const pb::ImReady& imReady, u64 peer) {
    auto it = std::find_if(field_130.begin(), field_130.end(),
                           [peer](const Unk_23a33b8_Peer& p) { return p.field_0 == peer; });
    if (it == field_130.end())
        return;
    it->field_1a = imReady.isready();
}

// 0x71006b7b00
void Unk_23a33b8::vf0(s32 event, u64 peer) {
    switch (event) {
        case 0:
            Unk_6b6d70(peer, true);
            break;
        case 1:
            if (field_168 != nullptr)
                field_168->Unk_6b9f50(peer);
            field_130.erase(
                std::remove_if(field_130.begin(), field_130.end(),
                               [&](const Unk_23a33b8_Peer& p) { return p.field_0 == peer; }),
                field_130.end());
            break;
    }
}
