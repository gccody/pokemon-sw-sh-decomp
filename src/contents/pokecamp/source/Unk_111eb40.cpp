// Scope: common
// Tells the network that a camp has begun: the kinds of the Pokemon that the player brought, and
// of the first one of the camp's other player (0x710111eb40). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "contents/common/framework.h"
#include "contents/pokedex/Unk_register.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23d4470.h"

class Unk_241ff00 {
public:
    void vf26();
};

// The types that the camp's objects are locked as.
struct Unk_27d8f98 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
class Unk_27771c8 : public Unk_239a418 {};
class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
};
// Weak references to the camp's object and to its player.
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea710;
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea718;

struct Unk_111ea30_Result {
    u8 _0[0x78];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_78, 0x78);
Unk_111ea30_Result* Unk_111ea30(void* app);

struct Unk_111eb40_Self {
    u8 _0[8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_111eb40_Self, field_8, 0x8);

// What the global holds, with the party.
struct Unk_111eb40_Save {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
};
PKMN_OFFSET_ASSERT(Unk_111eb40_Save, field_58, 0x58);

class Unk_115ba10;
struct Unk_115bb40;
struct Unk_1179f70;
struct Unk_762930;
Unk_239a418_Ref<Unk_239a418> Unk_117faf0(void* camp);
bool Unk_1179f70_check(const Unk_1179f70* player);
void** Unk_115ba10_getField338Ptr(Unk_115ba10* self);
bool Unk_115bb40_getField3b1(const Unk_115bb40* self);
bool Unk_7656d0(void* pokemon);
bool Unk_767950(void* pokemon, u32 arg1);
u32 Unk_762930_call(const Unk_762930* pokemon);

// A callable's functions: called, destroyed, copied, moved.
struct Unk_11250d0;
struct Unk_11250d0_arg1;
struct Unk_11250e0;
struct Unk_11250e0_arg1;
#pragma GCC visibility push(hidden)
bool Unk_1125050(void*, void*);
void Unk_11250c0_update();
void Unk_11250d0_set(const Unk_11250d0*, Unk_11250d0_arg1*);
void Unk_11250e0_set(const Unk_11250e0*, Unk_11250e0_arg1*);
#pragma GCC visibility pop
Unk_239a418_Ref<Unk_27771c8> Unk_115b4a0(Unk_27e9f48* self, Unk_23d4470_Callable callable);

inline Unk_23d4470_Callable Unk_1125050_Callable(bool* found) {
    Unk_23d4470_Callable callable;
    *reinterpret_cast<bool**>(callable.field_20) = found;
    callable.field_0 = reinterpret_cast<u64>(&Unk_1125050);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11250c0_update);
    callable.field_10 = reinterpret_cast<u64>(&Unk_11250d0_set);
    callable.field_18 = reinterpret_cast<u64>(&Unk_11250e0_set);
    return callable;
}

// The messages: a head with the allocator, then what they tell.
struct Unk_ebccd0_Self;
void Unk_ebccd0(Unk_ebccd0_Self*, void*);
void Unk_ebcfb0(void*);
void Unk_f9c860(void*);
struct Unk_23f66d8 {
    Unk_23f66d8(u64);
    virtual void vf0();
    u64 field_8;
};
struct Unk_111eb40_Event : Unk_23f66d8 {
    Unk_111eb40_Event(u64 allocator, u64 a, u64 b, u64 c, u64 d, u64 e, u64 f, u64 other)
        : Unk_23f66d8(allocator),
          field_10(a),
          field_18(b),
          field_20(c),
          field_28(d),
          field_30(e),
          field_38(f),
          field_40(other) {}
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_SIZE_ASSERT(Unk_111eb40_Event, 0x48);
struct Unk_23f7018 : Unk_111eb40_Event {
    using Unk_111eb40_Event::Unk_111eb40_Event;
    void vf0() override;
};
struct Unk_23f7040 : Unk_111eb40_Event {
    using Unk_111eb40_Event::Unk_111eb40_Event;
    void vf0() override;
};

namespace {

// What an event was sent with.
struct Sent {
    explicit Sent(const Unk_23f66d8& event) {
        Unk_ebccd0(reinterpret_cast<Unk_ebccd0_Self*>(this), const_cast<Unk_23f66d8*>(&event));
    }
    ~Sent() { Unk_f9c860(this); }
    void Post() { Unk_ebcfb0(this); }

    u64 field_0[0xd];
};

template <class T>
inline Unk_239a418_Ref<T> Lock(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}

inline u32 Count(const Unk_239a418* party) {
    return Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party));
}
inline void* At(Unk_239a418* party, u32 slot) {
    return static_cast<Unk_24ba5a8_Party*>(static_cast<void*>(party))->vf10(slot);
}

// The kind of a party's Pokemon; an egg has none.
inline u64 KindAt(Unk_239a418* party, u32 slot) {
    if (slot >= Count(party))
        return 0;
    void* pokemon = At(party, slot);
    if (pokemon == nullptr || Unk_767950(pokemon, 2))
        return 0;
    return Unk_762930_call(static_cast<const Unk_762930*>(pokemon));
}

// The kind of the first one that the other player has out.
inline u32 KindOfOther() {
    Unk_239a418_Ref<Unk_27e9f48> player = Lock<Unk_27e9f48>(Unk_27ea718);
    if (Unk_115bb40_getField3b1(reinterpret_cast<const Unk_115bb40*>(player.m_ptr)))
        return 0;
    Unk_239a418_Ref<Unk_239a418> party(static_cast<Unk_239a418*>(
        *Unk_115ba10_getField338Ptr(reinterpret_cast<Unk_115ba10*>(player.m_ptr))));
    for (u32 i = 0; i < Count(party.m_ptr); ++i) {
        void* pokemon = At(party.m_ptr, i);
        if (!Unk_7656d0(pokemon))
            return Unk_762930_call(static_cast<const Unk_762930*>(pokemon));
    }
    return 0;
}

}  // namespace

// 0x710111eb40
void Unk_111eb40(void* a0) {
    Unk_111eb40_Self* app = static_cast<Unk_111eb40_Self*>(a0);
    Unk_111ea30_Result* camp = Unk_111ea30(app);
    static_cast<Unk_241ff00*>(a0)->vf26();
    bool found = false;
    Unk_115b4a0(Lock<Unk_27e9f48>(Unk_27ea710).m_ptr, Unk_1125050_Callable(&found));
    camp->field_78 = found ? 2 : 1;
    Unk_239a418_Ref<Unk_239a418> party(
        reinterpret_cast<Unk_111eb40_Save*>(
            Unk_239a418_Ref<Unk_239a418>(Unk_24ba5a8->field_90.m_ptr).m_ptr)
            ->field_58.m_ptr);
    u64 a = KindAt(party.m_ptr, 0);
    u64 b = KindAt(party.m_ptr, 1);
    u64 c = KindAt(party.m_ptr, 2);
    u64 d = KindAt(party.m_ptr, 3);
    u64 e = KindAt(party.m_ptr, 4);
    u64 f = KindAt(party.m_ptr, 5);
    u64 other = KindOfOther();
    if (Unk_1179f70_check(reinterpret_cast<const Unk_1179f70*>(Unk_117faf0(camp).m_ptr))) {
        const Unk_23f7018 event(app->field_8, a, b, c, d, e, f, other);
        Sent sent(event);
        sent.Post();
    }
    if (Unk_1179f70_check(reinterpret_cast<const Unk_1179f70*>(Unk_117faf0(camp).m_ptr))) {
        const Unk_23f7040 event(app->field_8, a, b, c, d, e, f, other);
        Sent sent(event);
        sent.Post();
    }
}
