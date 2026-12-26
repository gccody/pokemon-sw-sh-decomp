// Scope: common
#include <functional>

#include <types.h>

#include "contents/pokecamp/source/Unk_1149b50.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/net_request/Unk_10786c0.h"

// Walks the peers.
class Unk_1061830_Iterator {
public:
    explicit Unk_1061830_Iterator(u64* peer) : m_peer(peer) {}

    u64& operator*() const { return *m_peer; }
    Unk_1061830_Iterator& operator++() {
        ++m_peer;
        return *this;
    }
    bool operator==(const Unk_1061830_Iterator& other) const { return m_peer == other.m_peer; }
    bool operator!=(const Unk_1061830_Iterator& other) const { return m_peer != other.m_peer; }

    u64* m_peer;
};

template <class It, class Pred>
inline It Unk_FindIf(It first, It last, Pred pred) {
    for (It it = first; it != last; ++it) {
        if (pred(*it))
            return it;
    }
    return last;
}

// The peers (an array, copied out of line by 0x71006ba6a0).
class Unk_1061830_Peers {
public:
    Unk_1061830_Peers(const Unk_1061830_Peers& other);
    ~Unk_1061830_Peers() {
        if (m_capacity)
            m_allocator.deallocate(m_data, m_capacity);
    }

    Unk_1061830_Iterator begin() const { return Unk_1061830_Iterator(m_data); }
    Unk_1061830_Iterator end() const { return Unk_1061830_Iterator(m_data + m_size); }

    Unk_239a418_StdAllocator<u64> m_allocator;
    u64 field_8;
    std::function<void()> field_10;
    u64* m_data;
    u64 m_size;
    u64 m_capacity;
};
Unk_10786c0_Optional<Unk_1061830_Peers> Unk_1061830(void* self);
u8 Unk_1061800_call(void* self, u64 peer);
bool Unk_10617a0(u64 self);
extern void* Unk_27d1048;

// What the matching tells of what it receives.
class Unk_1210560_Listener {
public:
    virtual void vf0(const contents::pokecamp::pb::CookingMatchingData& data);
    virtual void vf1(const contents::pokecamp::pb::CookingMatchingData& data);
    virtual void vf2(bool answer, u64 peer);
    virtual void vf3(bool answer);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 peer);
};

// Who takes part: the peer, what it answered and an object of its.
struct Unk_2423640_Member {
    u64 field_0;
    u32 field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
};

// The matching for cooking together (vtable 0x7102423650).
class Unk_2423640 : public Unk_239a418, public Unk_241a360 {
public:
    ~Unk_2423640() override;
    const Unk_239a418_Type* vf_type() override;
    void vf1(const contents::pokecamp::pb::CookingMatchingData& data, u64 peer) override;

    // Sends what everyone answered to a peer.
    void Unk_1210560_Send(u64 peer) {
        contents::pokecamp::pb::CookingMatchingData data;
        data.set_message_type(contents::pokecamp::pb::CookingMatchingData_Type_RESPONSE);
        data.set_message_flg(true);
        data.set_status_p0(field_100.status_p0());
        data.set_status_p1(field_100.status_p1());
        data.set_status_p2(field_100.status_p2());
        data.set_status_p3(field_100.status_p3());
        if (field_70 != nullptr)
            field_68->Unk_120f9f0(data, peer);
    }

    Unk_241a398* field_68;
    Unk_1210560_Listener* field_70;
    u8 _78[0x8];
    Unk_23d4470_Callable field_80;
    contents::pokecamp::pb::CookingMatchingData field_100;
    u8 _130[0x8];
    u64 field_138;
    u32 field_140;
    Unk_2423640_Member field_148[4];
    u8 _1a8[0x8];
    Unk_23d4470_Callable field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_2423640, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2423640, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2423640, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2423640, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2423640, field_1b0, 0x1b0);

// Takes over the statuses of `data`.
void Unk_12108d0(Unk_2423640* self, const contents::pokecamp::pb::CookingMatchingData& data);

// What a member's status makes of it.
inline u32 Unk_12108d0_State(contents::pokecamp::pb::CookingMatchingData_Status status) {
    u32 state = 2;
    if (status == contents::pokecamp::pb::CookingMatchingData_Status_YES)
        state = 6;
    if (status == contents::pokecamp::pb::CookingMatchingData_Status_NO)
        state = 7;
    return state;
}

void Unk_1210f10(void* storage) __attribute__((visibility("hidden")));
void Unk_1210f50_update() __attribute__((visibility("hidden")));
struct Unk_1210f60;
struct Unk_1210f60_arg1;
void Unk_1210f60_set(const Unk_1210f60*, Unk_1210f60_arg1*) __attribute__((visibility("hidden")));
struct Unk_1210f70;
struct Unk_1210f70_arg1;
void Unk_1210f70_set(const Unk_1210f70*, Unk_1210f70_arg1*) __attribute__((visibility("hidden")));

inline void Unk_1210b40_Dispose(Unk_23d4470_Callable& callable) {
    if (void (*manager)(void*) = callable.field_8) {
        callable.Clear();
        manager(callable.field_20);
    }
}

// Everyone's still to answer.
inline void Unk_120fb90_Ask(Unk_2423640_Member* members, const u64* peers, u64 count) {
    for (u64 i = 0; i < count; ++i) {
        members[i].field_0 = peers[i];
        members[i].field_8 = 2;
    }
}

// 0x710120fb90: asks the session's others, all of whom are still to answer but this one.
void Unk_120fb90(u64 object) {
    Unk_2423640* self = reinterpret_cast<Unk_2423640*>(object);
    Unk_1061830_Peers peers = Unk_1061830(Unk_27d1048).m_value;
    for (Unk_2423640_Member& member : self->field_148) {
        member.field_0 = 0;
        member.field_8 = 0;
        Unk_239a418_Ref<Unk_239a418> object(std::move(member.field_10));
    }
    Unk_120fb90_Ask(self->field_148, peers.m_data, peers.m_size);
    self->field_148[0].field_8 = 1;
    self->field_100.set_message_type(contents::pokecamp::pb::CookingMatchingData_Type_REQUEST);
    self->field_100.set_status_p0(contents::pokecamp::pb::CookingMatchingData_Status_YES);
    self->field_100.set_status_p1(contents::pokecamp::pb::CookingMatchingData_Status_WAIT);
    self->field_100.set_status_p2(contents::pokecamp::pb::CookingMatchingData_Status_WAIT);
    self->field_100.set_status_p3(contents::pokecamp::pb::CookingMatchingData_Status_WAIT);
    Unk_1210b40_Dispose(self->field_80);
    *reinterpret_cast<Unk_2423640**>(self->field_80.field_20) = self;
    self->field_80.field_0 = reinterpret_cast<u64>(&Unk_1210f10);
    self->field_80.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_1210f50_update);
    self->field_80.field_10 = reinterpret_cast<u64>(&Unk_1210f60_set);
    self->field_80.field_18 = reinterpret_cast<u64>(&Unk_1210f70_set);
    self->field_140 = 1;
}

// 0x7101210040: the peer it's told of, or the session's first (index 0).
u64 Unk_1210040(void* object) {
    Unk_2423640* self = static_cast<Unk_2423640*>(object);
    if (self->field_138 != 0)
        return self->field_138;
    Unk_1061830_Peers peers = Unk_1061830(Unk_27d1048).m_value;
    Unk_1061830_Iterator it = Unk_FindIf(peers.begin(), peers.end(), [](u64 peer) {
        return Unk_1061800_call(Unk_27d1048, peer) == 0;
    });
    return it == peers.end() ? 0 : *it;
}

// 0x71012108d0
void Unk_12108d0(Unk_2423640* self, const contents::pokecamp::pb::CookingMatchingData& data) {
    for (Unk_2423640_Member& member : self->field_148) {
        member.field_0 = 0;
        member.field_8 = 0;
        Unk_239a418_Ref<Unk_239a418> object(std::move(member.field_10));
    }
    Unk_1061830_Peers peers = Unk_1061830(Unk_27d1048).m_value;
    for (u64& peer : peers) {
        u8 index = Unk_1061800_call(Unk_27d1048, peer);
        if (index == 0xfd)
            continue;
        self->field_148[index].field_0 = peer;
        contents::pokecamp::pb::CookingMatchingData_Status status;
        switch (index) {
            case 0:
                status = data.status_p0();
                break;
            case 1:
                status = data.status_p1();
                break;
            case 2:
                status = data.status_p2();
                break;
            case 3:
                status = data.status_p3();
                break;
            default:
                continue;
        }
        self->field_148[index].field_8 = Unk_12108d0_State(status);
    }
}

// NON_MATCHING: the search counts the peers left here; the original compares the two pointers.
// 0x7101210b40: ends the matching, unless the peer's still in the session.
void Unk_1210b40(void* object) {
    Unk_2423640* self = static_cast<Unk_2423640*>(object);
    Unk_1061830_Peers peers = Unk_1061830(Unk_27d1048).m_value;
    if (Unk_10617a0(reinterpret_cast<u64>(Unk_27d1048))) {
        const Unk_1061830_Iterator end = peers.end();
        if (Unk_FindIf(peers.begin(), end,
                       [self](u64 peer) { return Unk_1210040(self) == peer; }) != end)
            return;
    }
    if (self->field_140 != 0)
        self->field_70->vf5();
    self->field_140 = 0;
    Unk_1210b40_Dispose(self->field_1b0);
}
