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
#include <new>
#include <vector>

#include <types.h>

#include <pia/common/Unk_165e060.h>
#include "block_data_holder.pb.h"
#include "gflib3/Unk_239a418.h"
#include "gflnet3/src/p2p/Unk_16b0030.h"
#include "gflnet3/src/p2p/Unk_23a3578.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"
#include "gflnet3/src/p2p/sync/ping/Unk_23a3638.h"
#include "unsorted/Unk_23a2cd8.h"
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

    Unk_23a34b8() : Unk_23a3578(60000) {}
    void vf8(const void* data, int size, u64 peer) override;

    bool Unk_6b7820(const pb::Result& result, u64 peer);
    bool Unk_6b78f0(const pb::ImReady& imReady);
    Message Unk_6b8ad0(const pb::Result& result, Unk_239a418_Allocator* heap);
    Message Unk_6b8e80(const pb::ImReady& imReady, Unk_239a418_Allocator* heap);

    Unk_23a34b8_Listener* field_168 = nullptr;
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

struct Unk_6ae870;
// The peer manager, the peers it has, and what adds a listener to its list
// and takes one off.
extern u64 Unk_24ba170;
struct Unk_6ae890_Result {
    u8 _0[0x40];
    u64* field_40;  // the peers
    u64 field_48;
};
Unk_6ae890_Result* Unk_6ae890(void* self);
void Unk_6aea40(u64 self, const Unk_fefcb0_Weak<Unk_23b8fb8>& listener);
void Unk_6aeb70(u64 self, const Unk_fefcb0_Weak<Unk_23b8fb8>& listener);

// A player's 16-byte id.
struct Unk_23a33b8_Id {
    bool operator==(const Unk_23a33b8_Id& other) const {
        return field_0 == other.field_0 && field_8 == other.field_8;
    }

    u64 field_0;
    u64 field_8;
};

// Pia's stations: slot 7 finds one by its peer.
class Unk_174de50_Result {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7(u64 peer);
};
struct Unk_174de50;
extern Unk_174de50* Unk_27fc2d8;
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50* self);
struct Unk_27fc0a8_Type {
    u8 _0[0xf0];
    u64 field_f0;  // the own peer
    u8 _f8[0x6a];
    u8 field_162;
    u8 _163[0x1d];
    s32 field_180[1];
};
extern Unk_27fc0a8_Type* Unk_27fc0a8;
nn::pia::Unk_165e060 Unk_16b0030(u64 station, void* id);  // a station's id
void Unk_6b9da0(void* listener, void* peer);              // adds a peer to the ping listener

// What 0x71006be8b0 is given: an object's handle, taken over from the
// object's getter (src/contents/pokecamp/source/Unk_11490b0.cpp).
class Unk_6be8b0_Target {
public:
    Unk_6be8b0_Target(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) : m_handle(std::move(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// What the channel is registered with.
class Unk_23a3a80;
void Unk_6be8b0(Unk_23a3a80* self, const Unk_6be8b0_Target& target, bool flag);
extern Unk_23a3a80* Unk_2778c08;

// What the block session keeps for each peer. It has a constructor (not a
// POD), so assigning one copies 0x1e bytes, not the tail padding.
struct Unk_6b87e0 {
    Unk_6b87e0(u64 peer, const Unk_23a33b8_Id& id, bool arg3, bool arg4)
        : field_0(peer),
          field_8(id),
          field_18(arg3),
          field_19(false),
          field_1a(false),
          field_1b(arg4),
          field_1c(false) {}

    u64 field_0;  // the peer
    Unk_23a33b8_Id field_8;
    bool field_18;
    bool field_19;  // it was sent a Result
    bool field_1a;  // its ImReady's isReady
    bool field_1b;
    bool field_1c;  // a Result came
    bool field_1d;  // its Result's isBlocking
};
PKMN_SIZE_ASSERT(Unk_6b87e0, 0x20);
PKMN_OFFSET_ASSERT(Unk_6b87e0, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_6b87e0, field_1d, 0x1d);

// The block session (vtable 0x71023a33c8): listens to its channel and to
// the peers coming and going.
class Unk_23a33b8 : public Unk_239a418, public Unk_23b8fb8, public Unk_23a34b8_Listener {
public:
    explicit Unk_23a33b8(Unk_239a418_Allocator* allocator);
    const Unk_239a418_Type* vf_type() override;
    void vf0(const pb::Result& result, u64 peer) override;
    void vf1(const pb::ImReady& imReady, u64 peer) override;
    void vf0(s32 event, u64 peer) override;

    void Unk_6b6d70(const u64& peer, bool arg2);
    void Unk_6b7350();
    bool Unk_6b7520(bool isReady);
    // Keeps a peer (inlined).
    void Unk_AddPeer(u64 peer, const Unk_23a33b8_Id& id, bool arg3, bool arg4) {
        field_130.push_back(Unk_6b87e0(peer, id, arg3, arg4));
    }
    // Whether a peer keeps the session from sending its Results (inlined).
    bool Unk_AnyBlocked() const {
        for (const Unk_6b87e0& peer : field_130) {
            if (!peer.field_18 && peer.field_1c && peer.field_1d)
                return true;
        }
        return std::any_of(field_130.begin(), field_130.end(),
                           [](const Unk_6b87e0& peer) { return !peer.field_18 && peer.field_1b; });
    }

    void Unk_6b6f50();
    void Unk_SetState(s32 state) {
        if (field_78 != 4)
            field_78 = state;
    }
    // Ends the session, keeping why (inlined).
    void Unk_Fail();
    // Whether every peer there should be is there and was sent its Result (inlined).
    bool Unk_AllSent() const {
        if (field_78 != 1 && field_78 != 2)
            return false;
        const size_t count = field_7c;
        return field_130.size() == count &&
               std::all_of(field_130.begin(), field_130.end(),
                           [](const Unk_6b87e0& peer) { return peer.field_19; });
    }
    // Whether it's the own player that has to leave (inlined).
    bool Unk_IsLeaving() const {
        const Unk_27fc0a8_Type* own = Unk_27fc0a8;
        if (own == nullptr)
            return true;
        for (const Unk_6b87e0& peer : field_130) {
            if (!peer.field_18 || !peer.field_1c)
                continue;
            const bool blocks = peer.field_1b;
            const bool blocked = peer.field_1d;
            if (blocks && !blocked)
                continue;
            if (!blocks && blocked)
                return true;
            if (blocks && blocked) {
                const u64 id = own->field_f0;
                return peer.field_0 >= id;
            }
        }
        return false;
    }

    Unk_239a418_Allocator* field_70;
    s32 field_78 = 0;
    u8 field_7c = 0;
    Unk_239a418_Ref<Unk_23a34b8> field_80;      // the channel
    Unk_23a2cd8_List<Unk_23a33b8_Id> field_90;  // the ids of the ones to block
    std::vector<Unk_6b87e0, Unk_2771620_Allocator<Unk_6b87e0>> field_130;
    s32 field_160 = 0;
    std::unique_ptr<Unk_23a3638, Unk_23f4660_Deleter> field_168;  // the ping listener
};
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_168, 0x168);

// Makes the channel, as Unk_New::Create does (src/gflib3/Unk_New.h).
static inline Unk_23a34b8* Unk_6b6550_Create(Unk_239a418_Allocator* allocator) {
    Unk_2771620_Scope scope(allocator);
    void* memory = allocator->vf2(sizeof(Unk_23a34b8), alignof(Unk_23a34b8));
    if (memory == nullptr)
        allocator->vf23();
    Unk_23a34b8* object = ::new (memory) Unk_23a34b8();
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_23a34b8);
    object->field_20 = alignof(Unk_23a34b8);
    return object;
}

// 0x71006b6550
Unk_23a33b8::Unk_23a33b8(Unk_239a418_Allocator* allocator)
    : field_70(allocator), field_90(allocator, 100) {
    field_80 = Unk_239a418_Ref<Unk_23a34b8>(Unk_6b6550_Create(field_70));
}

// Unk_239a418::vf2, inlined: the handle's reference.
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_6b6930_Handle(const Unk_23a33b8* session) {
    return session->m_handle;
}

// The id of the peer's player (zero when it has none).
inline Unk_23a33b8_Id Unk_6b6d70_IdOf(const u64& peer) {
    if (Unk_27fc2d8 == nullptr)
        return {};
    Unk_174de50_Result* stations = Unk_174de50_get(Unk_27fc2d8);
    if (stations == nullptr)
        return {};
    u64 station = stations->vf7(peer);
    if (station == 0)
        return {};
    using Record = Unk_16b0030_Record<Unk_23a33b8_Id>;
    PKMN_SIZE_ASSERT(Record, 0x20);
    PKMN_OFFSET_ASSERT(Record, field_10, 0x10);
    Record record;
    if (Unk_16b0030(station, &record).m_Value != 0)
        return {};
    return record.field_0;
}

// 0x71006b6d70
void Unk_23a33b8::Unk_6b6d70(const u64& peer, bool arg2) {
    Unk_27fc0a8_Type* own = Unk_27fc0a8;
    if (own == nullptr)
        return;
    Unk_23a33b8_Id id = Unk_6b6d70_IdOf(peer);
    if (id.field_0 == 0 && id.field_8 == 0)
        return;
    auto it = std::find_if(field_130.begin(), field_130.end(),
                           [&](const Unk_6b87e0& p) { return p.field_0 == peer; });
    if (it != field_130.end())
        return;
    if (field_168 != nullptr)
        Unk_6b9da0(field_168.get(), const_cast<u64*>(&peer));
    bool blocked = own->field_f0 != peer &&
                   std::find(field_90.field_40.begin(), field_90.field_40.end(), id) !=
                       field_90.field_40.end();
    Unk_AddPeer(peer, id, arg2, blocked);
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
    self->field_7c = 0;
    self->field_130.clear();
    if (self->field_168 != nullptr) {
        self->field_168->Unk_6b9260();
        self->field_168.reset();
    }
}

// Registers what `target` refers to. The target is taken by value: its stack
// slot is shared with no other temporary's in 0x71006b6a90.
inline void Unk_6b6a90_Register(Unk_23a3a80* channels, Unk_6be8b0_Target target) {
    Unk_6be8b0(channels, target, false);
}

// 0x71006b6a90: starts the session with the peers there are now.
bool Unk_6b6a90(void* a0, u8 a1) {
    Unk_23a33b8* self = static_cast<Unk_23a33b8*>(a0);
    u64 manager = Unk_24ba170;
    if (manager == 0)
        return false;
    Unk_6ae890_Result* list = Unk_6ae890(reinterpret_cast<void*>(manager));
    if (list->field_48 == 0)
        return false;
    Unk_6b6930(self);
    if (self->field_80.Get() != nullptr) {
        self->field_80.Get()->field_168 = self;
        if (Unk_23a3a80* channels = Unk_2778c08)
            Unk_6b6a90_Register(channels, self->field_80.Get()->vf2());
    }
    std::vector<u64, Unk_2771620_Allocator<u64>> peers{Unk_2771620_Allocator<u64>(self->field_70)};
    self->field_168 =
        Unk_2771620_MakeUnique<Unk_23a3638>(self->field_70, self->field_70, 0x61, peers);
    self->field_168->Unk_6b92c0();
    for (const u64 *peer = list->field_40, *end = peer + list->field_48; peer != end; ++peer)
        self->Unk_6b6d70(*peer, false);
    Unk_6aea40(manager, Unk_6b6930_WeakOf(self));
    self->field_7c = a1;
    if (self->field_78 != 4)
        self->field_78 = 1;
    return true;
}

bool Unk_6ae870_call(const Unk_6ae870* self);
bool Unk_6b9d40(u64 listener);

inline void Unk_23a33b8::Unk_Fail() {
    Unk_6b6930(this);
    if (field_78 != 4) {
        if (const Unk_27fc0a8_Type* own = Unk_27fc0a8)
            field_160 = own->field_180[own->field_162];
        field_78 = 4;
    }
}

// 0x71006b6f50: the session's update.
void Unk_23a33b8::Unk_6b6f50() {
    u64 manager = Unk_24ba170;
    if (manager != 0 && field_78 != 4 &&
        !Unk_6ae870_call(reinterpret_cast<const Unk_6ae870*>(manager)))
        Unk_Fail();
    if (field_168 != nullptr)
        field_168->Unk_6b9560();
    switch (field_78) {
        case 1:
            if (!Unk_6b9d40(reinterpret_cast<u64>(field_168.get())))
                break;
            if (Unk_AnyBlocked()) {
                Unk_Fail();
                break;
            }
            if (!Unk_AllSent())
                Unk_6b7350();
            if (Unk_IsLeaving()) {
                Unk_Fail();
                break;
            }
            if (Unk_AllSent() &&
                std::none_of(field_130.begin(), field_130.end(),
                             [](const Unk_6b87e0& peer) { return peer.field_1b; }) &&
                Unk_6b7520(true))
                Unk_SetState(2);
            break;
        case 2:
            if (Unk_IsLeaving()) {
                Unk_Fail();
                break;
            }
            if (!Unk_AllSent()) {
                if (Unk_6b7520(false))
                    Unk_SetState(1);
                break;
            }
            if (std::all_of(field_130.begin(), field_130.end(), [](const Unk_6b87e0& peer) {
                    return peer.field_1c && !peer.field_1d && !peer.field_1b && peer.field_1a;
                })) {
                Unk_6b6930(this);
                Unk_SetState(3);
            }
            break;
    }
}

// Sends each peer a Result, once.
// 0x71006b7350
void Unk_23a33b8::Unk_6b7350() {
    if (field_80.Get() == nullptr || Unk_AnyBlocked())
        return;
    for (Unk_6b87e0& peer : field_130) {
        if (peer.field_19)
            continue;
        Unk_6b8ad0_Message<pb::Result> message(field_70);
        message->set_isblocking(peer.field_1b);
        if (field_80.Get()->Unk_6b7820(*message.get(), peer.field_0))
            peer.field_19 = true;
    }
}

// 0x71006b7520: tells every peer whether it's ready.
bool Unk_23a33b8::Unk_6b7520(bool isReady) {
    Unk_6b8ad0_Message<pb::ImReady> message(field_70);
    message->set_isready(isReady);
    return field_80.Get()->Unk_6b78f0(*message.get());
}

// 0x71006b7820
bool Unk_23a34b8::Unk_6b7820(const pb::Result& result, u64 peer) {
    return Unk_6b89b0(Unk_6b8ad0(result, field_8), peer);
}

// 0x71006b78f0
bool Unk_23a34b8::Unk_6b78f0(const pb::ImReady& imReady) {
    return Unk_6b8d70(Unk_6b8e80(imReady, field_8));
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
                           [peer](const Unk_6b87e0& p) { return p.field_0 == peer; });
    if (it == field_130.end())
        return;
    it->field_1d = result.isblocking();
    it->field_1c = true;
}

// 0x71006b7a60
void Unk_23a33b8::vf1(const pb::ImReady& imReady, u64 peer) {
    auto it = std::find_if(field_130.begin(), field_130.end(),
                           [peer](const Unk_6b87e0& p) { return p.field_0 == peer; });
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
            field_130.erase(std::remove_if(field_130.begin(), field_130.end(),
                                           [&](const Unk_6b87e0& p) { return p.field_0 == peer; }),
                            field_130.end());
            break;
    }
}
