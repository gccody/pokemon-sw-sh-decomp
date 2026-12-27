// Scope: common
// A step of the camp (game/pokecamp): shows its messages one after another in
// the view (Unk_2427f68), and says whether the owner has let go of the last
// one's name. Placeholder names: rename once the classes are known.
#include "contents/common/framework.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_1127d00.h"

struct Unk_127b5c0;
[[gnu::visibility("hidden")]] void Unk_127b5c0_update(const Unk_127b5c0*);
[[gnu::visibility("hidden")]] void Unk_127b5e0_update();
struct Unk_127b5f0;
struct Unk_127b5f0_arg1;
[[gnu::visibility("hidden")]] void Unk_127b5f0_set(const Unk_127b5f0*, Unk_127b5f0_arg1*);
struct Unk_127b600;
struct Unk_127b600_arg1;
[[gnu::visibility("hidden")]] void Unk_127b600_set(const Unk_127b600*, Unk_127b600_arg1*);
[[gnu::visibility("hidden")]] void Unk_127b610(void*);
[[gnu::visibility("hidden")]] void Unk_127b650_update();
struct Unk_127b660;
[[gnu::visibility("hidden")]] void Unk_127b660_set(const Unk_127b660*, Unk_127b660*);
struct Unk_127b670;
[[gnu::visibility("hidden")]] void Unk_127b670_set(const Unk_127b670*, Unk_127b670*);
struct Unk_127b680;
[[gnu::visibility("hidden")]] void Unk_127b680_update(const Unk_127b680*);
[[gnu::visibility("hidden")]] void Unk_127b6a0_update();
struct Unk_127b6b0;
struct Unk_127b6b0_arg1;
[[gnu::visibility("hidden")]] void Unk_127b6b0_set(const Unk_127b6b0*, Unk_127b6b0_arg1*);
struct Unk_127b6c0;
struct Unk_127b6c0_arg1;
[[gnu::visibility("hidden")]] void Unk_127b6c0_set(const Unk_127b6c0*, Unk_127b6c0_arg1*);
[[gnu::visibility("hidden")]] void Unk_127b6d0(void*);
[[gnu::visibility("hidden")]] void Unk_127b7d0_update();
struct Unk_127b7e0;
struct Unk_127b7e0_arg1;
[[gnu::visibility("hidden")]] void Unk_127b7e0_set(const Unk_127b7e0*, Unk_127b7e0_arg1*);
struct Unk_127b7f0;
struct Unk_127b7f0_arg1;
[[gnu::visibility("hidden")]] void Unk_127b7f0_set(const Unk_127b7f0*, Unk_127b7f0_arg1*);
[[gnu::visibility("hidden")]] void Unk_127b800(void*);
[[gnu::visibility("hidden")]] void Unk_127b900_update();
struct Unk_127b910;
struct Unk_127b910_arg1;
[[gnu::visibility("hidden")]] void Unk_127b910_set(const Unk_127b910*, Unk_127b910_arg1*);
struct Unk_127b920;
struct Unk_127b920_arg1;
[[gnu::visibility("hidden")]] void Unk_127b920_set(const Unk_127b920*, Unk_127b920_arg1*);

class Unk_2427960 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType();
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_2427960, field_60, 0x60);

struct Unk_125a0f0;

// The camp's player (Unk_27ea718): its type, whose getter is inlined.
class Unk_27d8f98 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_241b428 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
};
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea718;
struct Unk_115b9f0;
Unk_239a418_Ref<Unk_239a418>* Unk_115b9f0_getField328Ptr(Unk_115b9f0*);

struct Unk_1179ec0;
bool Unk_1179ec0_getField58(const Unk_1179ec0*);
Unk_239a418_Ref<Unk_239a418> Unk_125b840(void*);
struct Unk_2427f68_30;
Unk_239a418_Ref<Unk_239a418> Unk_e7eb10(u64 owner, u32 id);
void Unk_13149a0(void*, u32, void*);

[[gnu::visibility("hidden")]] bool Unk_127c030(void*);
[[gnu::visibility("hidden")]] void Unk_127c160_update();
struct Unk_127c170;
[[gnu::visibility("hidden")]] void Unk_127c170_set(const Unk_127c170*, Unk_127c170*);
struct Unk_127c180;
[[gnu::visibility("hidden")]] void Unk_127c180_set(const Unk_127c180*, Unk_127c180*);

// A callable of the view: what it runs, and what it keeps.
class Unk_2427f68_Callable : public Unk_23d4470_Callable {
public:
    template <class Captured, class Call, class Dispose, class Copy, class Move>
    Unk_2427f68_Callable(const Captured& captured,
                         Call* call,
                         Dispose* dispose,
                         Copy* copy,
                         Move* move) {
        new (field_20) Captured(captured);
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
};

class Unk_2427f68 {
public:
    void Unk_1263070(const Unk_239a418_Ref<Unk_2427f68_30>& messages);
    void Unk_12630d0(const u64& message);
    void Unk_1263340(const u64& message);
    void* Unk_1263300();
    void Unk_12633f0(f32 x, f32 y);
    void Unk_12635b0(u32 kind);
    void Unk_1263640();
    void Unk_1263a40(const Unk_2427f68_Callable& callable);
};
Unk_2427f68* Unk_125a0f0_getField90(const Unk_125a0f0*);

namespace {

struct Unk_127ae40_Self : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x8];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_127ae40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_127ae40_Self, field_78, 0x78);

struct Unk_127ae40_Choice {
    Unk_2427f68* field_0;
    Unk_127ae40_Self* field_8;
};
PKMN_OFFSET_ASSERT(Unk_127ae40_Choice, field_8, 0x8);

struct Unk_127b9b0_Choice {
    Unk_2427960* field_0;
    Unk_2427f68* field_8;
};
PKMN_OFFSET_ASSERT(Unk_127b9b0_Choice, field_8, 0x8);

// Lets go of the callable kept under `hash`: whether there was one.
inline bool Unk_127ae40_Take(Unk_1127d00_Owner* owner, u64 hash) {
    owner->field_60.Lock();
    Unk_1127d00_Entry* entry = owner->Unk_1127fc0(hash);
    bool found = false;
    if (entry != owner->field_80 + 16) {
        entry->field_10.~Unk_23d4470_Callable();
        found = true;
    }
    owner->field_60.Unlock();
    return found;
}

}  // namespace

// 0x710127ae40
bool Unk_127ae40(void* a0) {
    Unk_127ae40_Self* self = static_cast<Unk_127ae40_Self*>(a0);
    Unk_2427960* camp = Unk_DynamicCast<Unk_2427960>(Unk_HandleObject(self->field_68));
    Unk_2427f68* view = Unk_125a0f0_getField90(reinterpret_cast<const Unk_125a0f0*>(camp));
    switch (static_cast<u32>(self->field_78)) {
        case 0:
            if (Unk_127ae40_Take(camp->field_60, 0xf59c7a537bce72b0))
                self->field_78 = self->field_78 + 1;
            break;
        case 1:
            view->Unk_12630d0(0xb177c5a6798ef7c4);
            view->Unk_1263a40(Unk_2427f68_Callable(self, Unk_127b5c0_update, Unk_127b5e0_update,
                                                   Unk_127b5f0_set, Unk_127b600_set));
            view->Unk_1263640();
            self->field_78 = 6;
            break;
        case 2:
            view->Unk_12630d0(0xb177c6a6798ef977);
            view->Unk_1263340(0x61378d59fd0dec00);
            view->Unk_1263340(0x61378e59fd0dedb3);
            view->Unk_1263a40(Unk_2427f68_Callable(Unk_127ae40_Choice{view, self}, Unk_127b610,
                                                   Unk_127b650_update, Unk_127b660_set,
                                                   Unk_127b670_set));
            view->Unk_1263640();
            self->field_78 = 6;
            break;
        case 3:
            view->Unk_12630d0(0xb177c7a6798efb2a);
            view->Unk_1263a40(Unk_2427f68_Callable(self, Unk_127b680_update, Unk_127b6a0_update,
                                                   Unk_127b6b0_set, Unk_127b6c0_set));
            view->Unk_1263640();
            self->field_78 = 6;
            break;
        case 4:
            view->Unk_12630d0(0xb177c8a6798efcdd);
            view->Unk_1263a40(Unk_2427f68_Callable(camp, Unk_127b6d0, Unk_127b7d0_update,
                                                   Unk_127b7e0_set, Unk_127b7f0_set));
            view->Unk_1263640();
            self->field_78 = 6;
            break;
        case 5:
            view->Unk_12630d0(0xb177c1a6798ef0f8);
            view->Unk_1263a40(Unk_2427f68_Callable(camp, Unk_127b800, Unk_127b900_update,
                                                   Unk_127b910_set, Unk_127b920_set));
            view->Unk_1263640();
            self->field_78 = 6;
            break;
        default:
            break;
    }
    return Unk_127ae40_Take(camp->field_60, 0x86b9cd40be33023d);
}

// 0x710127b9b0
// The camp's last message, about the player's own partner.
void Unk_127b9b0(void* a0) {
    Unk_127ae40_Self* self = static_cast<Unk_127ae40_Self*>(a0);
    Unk_2427960* camp = Unk_DynamicCast<Unk_2427960>(Unk_HandleObject(self->field_68));
    Unk_2427f68* view = Unk_125a0f0_getField90(reinterpret_cast<const Unk_125a0f0*>(camp));
    Unk_239a418_Ref<Unk_239a418> messages =
        Unk_e7eb10(Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(self->field_60))->field_b8, 0);
    view->Unk_1263070(reinterpret_cast<const Unk_239a418_Ref<Unk_2427f68_30>&>(messages));
    Unk_239a418_Ref<Unk_239a418> partner = *Unk_115b9f0_getField328Ptr(
        reinterpret_cast<Unk_115b9f0*>(Unk_LockHandle<Unk_27e9f48>(Unk_27ea718.m_ptr).m_ptr));
    Unk_13149a0(view->Unk_1263300(), 0, partner.m_ptr);
    view->Unk_12630d0(Unk_1127d00_Hash(
        Unk_1179ec0_getField58(reinterpret_cast<const Unk_1179ec0*>(Unk_125b840(camp).m_ptr))
            ? "msg_pokecamp_end_00"
            : "msg_pokecamp_end_01"));
    view->Unk_1263340(0x61378d59fd0dec00);
    view->Unk_1263340(0x61378e59fd0dedb3);
    view->Unk_12635b0(1);
    view->Unk_12633f0(320.0f, -59.76f);
    view->Unk_1263a40(Unk_2427f68_Callable(Unk_127b9b0_Choice{camp, view}, Unk_127c030,
                                           Unk_127c160_update, Unk_127c170_set, Unk_127c180_set));
    view->Unk_1263640();
}
