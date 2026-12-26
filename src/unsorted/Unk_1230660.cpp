// Scope: common
//
// The peers that wait for the camp's owner to answer them (0x7101230660, 0x7101230d80): two queues
// of the session's peers. Placeholder names: rename once the classes are known.
#include <types.h>
#include <algorithm>
#include <deque>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"

// A session's peer (src/unsorted/families/Unk_2771620_Deque.cpp's element).
struct Unk_1230ca0 {
    u64 _0;
};
inline bool operator==(const Unk_1230ca0& a, const Unk_1230ca0& b) {
    return a._0 == b._0;
}
using Unk_1230660_Peers = std::deque<Unk_1230ca0, Unk_2771620_Allocator<Unk_1230ca0>>;
extern template void Unk_1230660_Peers::push_back(const Unk_1230ca0&);
extern template Unk_1230660_Peers::iterator Unk_1230660_Peers::erase(const_iterator);
extern template Unk_1230660_Peers::iterator Unk_1230660_Peers::erase(const_iterator,
                                                                     const_iterator);

// The camp's object: its type getter is out of line (0x710117dca0).
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_1230660_Camp {
    u8 _0[0x358];
    Unk_239a418_Ref<Unk_239a418> field_358;
};
PKMN_OFFSET_ASSERT(Unk_1230660_Camp, field_358, 0x358);

// What it's in: an object of the framework's, by its +0x50 interface.
struct Unk_1230660_Owner {
    u8 _0[0x50];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1230660_Owner, field_50, 0x50);

// Those that asked, and those that have left.
struct Unk_1230660_Queues {
    Unk_1230660_Peers field_0;
    Unk_1230660_Peers field_60;
};
PKMN_OFFSET_ASSERT(Unk_1230660_Queues, field_60, 0x60);

struct Unk_1230660_Self {
    // The camp, null when what it's in isn't one.
    Unk_1230660_Camp* Unk_FindCamp() {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(&field_60->field_50);
        if (!Unk_61a530<Unk_241cb78>(object))
            return nullptr;
        return reinterpret_cast<Unk_1230660_Camp*>(static_cast<Unk_239a418*>(object));
    }

    u8 _0[0x60];
    Unk_1230660_Owner* field_60;
    u8 _68[0x220 - 0x68];
    Unk_1230660_Queues* field_220;
};
PKMN_OFFSET_ASSERT(Unk_1230660_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1230660_Self, field_220, 0x220);

struct Unk_1120d00;
s32 Unk_1120d00_getField908(const Unk_1120d00* self);
void* Unk_122f310(void* self);
bool Unk_111b4b0(u32 a0, u32 a1);
Unk_239a418_Ref<Unk_239a418> Unk_1230490(void* self, u64 a1, u64 a2, void* a3);
void Unk_1157ef0(void* owner, void* callable);
void Unk_1158830(void* owner, void* callable);
// A peer's place in the session, 0xfd when it's not in it.
u64 Unk_1061890(u64 session, u32 peer);
extern u64 Unk_27d1048;

// The functions of the callables.
void Unk_12330f0(void*, void*) __attribute__((visibility("hidden")));
void Unk_1233150_update() __attribute__((visibility("hidden")));
struct Unk_1233160;
struct Unk_1233160_arg1;
void Unk_1233160_set(const Unk_1233160*, Unk_1233160_arg1*) __attribute__((visibility("hidden")));
struct Unk_1233170;
struct Unk_1233170_arg1;
void Unk_1233170_set(const Unk_1233170*, Unk_1233170_arg1*) __attribute__((visibility("hidden")));
void Unk_1234540(void*, void*) __attribute__((visibility("hidden")));
void Unk_1234650_update() __attribute__((visibility("hidden")));
struct Unk_1234720;
void Unk_1234720_set(const Unk_1234720*, Unk_1234720*) __attribute__((visibility("hidden")));
struct Unk_1234730;
void Unk_1234730_set(const Unk_1234730*, Unk_1234730*) __attribute__((visibility("hidden")));
// Those of two that call another one.
void Unk_1123d10(void*, void*);
void Unk_1123ea0_update();
struct Unk_1124160;
struct Unk_1124160_arg1;
void Unk_1124160_set(const Unk_1124160*, Unk_1124160_arg1*);
struct Unk_1124170;
struct Unk_1124170_arg1;
void Unk_1124170_set(const Unk_1124170*, Unk_1124170_arg1*);
struct Unk_SceneRef;
void Unk_12342e0(void*, Unk_SceneRef*);
void Unk_1234490_update();
struct Unk_1234520;
struct Unk_1234520_arg1;
void Unk_1234520_set(const Unk_1234520*, Unk_1234520_arg1*);
struct Unk_1234530;
struct Unk_1234530_arg1;
void Unk_1234530_set(const Unk_1234530*, Unk_1234530_arg1*);

class Unk_12330f0_Callable : public Unk_23d4470_Callable {
public:
    explicit Unk_12330f0_Callable(Unk_1230660_Camp* const& camp) {
        *reinterpret_cast<Unk_1230660_Camp* const**>(field_20) = &camp;
        field_0 = reinterpret_cast<u64>(&Unk_12330f0);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_1233150_update);
        field_10 = reinterpret_cast<u64>(&Unk_1233160_set);
        field_18 = reinterpret_cast<u64>(&Unk_1233170_set);
    }
};
class Unk_1123d10_Callable : public Unk_23d4470_Callable {
public:
    explicit Unk_1123d10_Callable(const Unk_23d4470_Callable& target) {
        *reinterpret_cast<const Unk_23d4470_Callable**>(field_20) = &target;
        field_0 = reinterpret_cast<u64>(&Unk_1123d10);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_1123ea0_update);
        field_10 = reinterpret_cast<u64>(&Unk_1124160_set);
        field_18 = reinterpret_cast<u64>(&Unk_1124170_set);
    }
};
class Unk_1234540_Callable : public Unk_23d4470_Callable {
public:
    struct Captures {
        const u64* peer;
        const Unk_239a418_Ref<Unk_239a418>* owner;
    };
    explicit Unk_1234540_Callable(Captures&& captures) {
        ::new (field_20) Captures(static_cast<Captures&&>(captures));
        field_0 = reinterpret_cast<u64>(&Unk_1234540);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_1234650_update);
        field_10 = reinterpret_cast<u64>(&Unk_1234720_set);
        field_18 = reinterpret_cast<u64>(&Unk_1234730_set);
    }
};
class Unk_12342e0_Callable : public Unk_23d4470_Callable {
public:
    explicit Unk_12342e0_Callable(const Unk_23d4470_Callable& target) {
        *reinterpret_cast<const Unk_23d4470_Callable**>(field_20) = &target;
        field_0 = reinterpret_cast<u64>(&Unk_12342e0);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_1234490_update);
        field_10 = reinterpret_cast<u64>(&Unk_1234520_set);
        field_18 = reinterpret_cast<u64>(&Unk_1234530_set);
    }
};
inline void Unk_1157ef0_Each(Unk_239a418* owner, const Unk_23d4470_Callable& callable) {
    Unk_1123d10_Callable each(callable);
    Unk_1157ef0(owner, &each);
}
inline void Unk_1158830_Each(Unk_239a418* owner, const Unk_23d4470_Callable& callable) {
    Unk_12342e0_Callable each(callable);
    Unk_1158830(owner, &each);
}

// 0x7101230660: a peer asks: answered now if there's room, else it waits its turn, and those that
// have left the session don't any more.
void Unk_1230660(void* object, u64 peer, u64 a2, u64 a3, void* a4) {
    Unk_1230660_Self* self = static_cast<Unk_1230660_Self*>(object);
    void* state = Unk_122f310(self);
    Unk_1230660_Camp* camp = self->Unk_FindCamp();
    const s32 count = Unk_1120d00_getField908(static_cast<const Unk_1120d00*>(state));
    const bool first = Unk_111b4b0(2, 4);
    const bool second = Unk_111b4b0(5, 0xd);
    if (count <= 1 && first && second) {
        Unk_1230490(self, a2, a3, a4);
        Unk_239a418_Ref<Unk_239a418> owner = camp->field_358;
        Unk_1157ef0_Each(owner.m_ptr, Unk_12330f0_Callable(camp));
        return;
    }
    Unk_1230660_Peers& peers = self->field_220->field_0;
    const u64 session = Unk_27d1048;
    for (Unk_1230660_Peers::iterator it = peers.begin(); it != peers.end();) {
        if (Unk_1061890(session, static_cast<u8>(it->_0)) == 0xfd)
            it = peers.erase(it);
        else
            ++it;
    }
    peers.push_back(reinterpret_cast<const Unk_1230ca0&>(peer));
}

// 0x7101230d80: a peer has left: it's not waited for any more.
void Unk_1230d80(void* object, u64 peer) {
    Unk_1230660_Self* self = static_cast<Unk_1230660_Self*>(object);
    void* state = Unk_122f310(self);
    Unk_1230660_Camp* camp = self->Unk_FindCamp();
    Unk_1230660_Queues& queues = *self->field_220;
    if (Unk_1120d00_getField908(static_cast<const Unk_1120d00*>(state)) <= 1) {
        Unk_239a418_Ref<Unk_239a418> owner = camp->field_358;
        Unk_1158830_Each(owner.m_ptr, Unk_1234540_Callable({&peer, &owner}));
        return;
    }
    const Unk_1230ca0& gone = reinterpret_cast<const Unk_1230ca0&>(peer);
    queues.field_0.erase(std::remove(queues.field_0.begin(), queues.field_0.end(), gone),
                         queues.field_0.end());
    if (!std::any_of(queues.field_60.begin(), queues.field_60.end(),
                     [&peer](const Unk_1230ca0& other) { return peer == other._0; }))
        queues.field_60.push_back(gone);
}
