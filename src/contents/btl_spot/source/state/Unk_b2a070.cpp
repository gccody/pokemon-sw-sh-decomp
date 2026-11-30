// Scope: common
//
// The battle spot's state Unk_23ce640 (src/contents/btl_spot/source/state/
// Unk_b2a070.h): its update (vf8), a helper of it, its destructor, and the
// callables vf8 makes (this TU's own functions in the original: their
// addresses are taken without the GOT). Placeholder names: rename once the
// classes are known.
#include <new>

#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "contents/btl_spot/source/state/Unk_b2a070.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"

// What the state's +0x98 leads to (0x7100afd680 looks it up): what it waits
// on, and a result (+0x70).
struct Unk_afd680_Object {
    u8 _0[0x70];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_afd680_Object, field_70, 0x70);
Unk_afd680_Object* Unk_afd680(void* weak);
bool Unk_ad32d0(Unk_afd680_Object* self, u32 arg);

// What 0x7100ac4880 looks up from the app state's reference: an object whose
// +0x64 says what the app does next.
struct Unk_abc650 {
    u8 _0[0x64];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_abc650, field_64, 0x64);
Unk_abc650* Unk_ac4880(void* ref);

// What the app's object leads to (vtable 0x71023c8938): its getters
// (src/unsorted/leaf/Unk_ab97a0.cpp, src/unsorted/unk_ab9140) take it as
// placeholder structs. Its type getter is out of line (0x7100b186f0).
class Unk_23c8928 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The same object, found through the app's state's handle (src/contents/
// btl_spot/source/state/Unk_b16c90.cpp). It reads only Unk_23f43c8's +0x68:
// it's shared by the states, though its placeholder name gives the first one
// it was found in.
Unk_23c8928* Unk_b16b50(Unk_23ce028* self);

static inline Unk_23c8928* Unk_b2a070_Data(Unk_23ce640* self) {
    return Unk_b16b50(reinterpret_cast<Unk_23ce028*>(self));
}

// A count, if there is one (Unk_23c8928's +0x1908).
struct Unk_b2a070_Count {
    u8 m_has;
    u32 m_value;
};
static_assert(sizeof(Unk_b2a070_Count) == 0x8, "Unk_b2a070_Count");

struct Unk_aba670;
struct Unk_aba700;
struct Unk_aba710;
struct Unk_aba720_T;
struct Unk_aba770;
Unk_b2a070_Count Unk_aba670_getField1908(const Unk_aba670* self);
u32 Unk_aba700_getField1904(const Unk_aba700* self);
void Unk_aba710_setField1908(Unk_aba710* self, u64 value);
// 0x7100aba720: sets the optional value at +0x1910.
void Unk_aba720(Unk_aba720_T* self, const Unk_b2a070_Optional<u64>& value);
Unk_b2a070_Optional<u64> Unk_aba770_get(const Unk_aba770* self);

// What the object's +0x1d0 holds (src/unsorted/unk_8bf520/Unk_8e0670.cpp).
struct Unk_ab95a0;
struct Unk_8e0670_Owner;
Unk_239a418_Ref<Unk_239a418> Unk_ab95a0_get(const Unk_ab95a0* self);
bool Unk_8e0730(Unk_8e0670_Owner* self, u8 kind);

// What 0x71010ebee0 does: fetches a block, then calls `done` with it and its
// size, or `failed` with why.
bool Unk_10ebee0(u32 arg,
                 const Unk_b16c90_Callable<void(const void*, u64)>& done,
                 const Unk_b16c90_Callable<void(u32)>& failed);

// What the app's state's third reference leads to.
static inline Unk_abc650* Unk_b2a070_Owner(Unk_23cd4a8* app) {
    Unk_239a418_Ref<Unk_239a418_Handle> ref = app->Unk_afb6e0();
    return Unk_ac4880(&ref);
}

// A flag, and a value if there is one (0 when there's none): what
// 0x7100b2a8b0 gives. Both are bytes vf8 tests whole, not bools.
struct Unk_b2a8b0_Result {
    u8 m_has;
    u8 m_value;
};

Unk_b2a8b0_Result Unk_b2a8b0(Unk_23ce640* self);

// The closures of vf8's four callables.
using Unk_b2ac30_Closure = Unk_b2a070_Capture<Unk_23ce640, 0>;
using Unk_b2ad90_Closure = Unk_b2a070_Capture<Unk_23ce640, 1>;
using Unk_b2ae70_Closure = Unk_b2a070_Capture<Unk_23ce640, 2>;
using Unk_b2afa0_Closure = Unk_b2a070_Capture<Unk_23ce640, 3>;

namespace {

// Hands the fetched block's values to the object: the value, then the count.
inline void Unk_b2a070_Store(Unk_23ce640* state) {
    Unk_aba720(reinterpret_cast<Unk_aba720_T*>(Unk_b2a070_Data(state)),
               Unk_b2a070_Optional<u64>(state->field_88.field_0));
    Unk_aba710_setField1908(reinterpret_cast<Unk_aba710*>(Unk_b2a070_Data(state)),
                            (static_cast<u64>(state->field_88.field_8) << 32) | 1);
}

// What disposes of each callable's storage, and what copies and moves it.
// 0x7100b2acf0
void Unk_b2acf0_call(Unk_b2ac30_Closure* self) {
    self->~Unk_b2ac30_Closure();
}

// 0x7100b2ad30
void Unk_b2ad30_call(const Unk_b2ac30_Closure* self, Unk_b2ac30_Closure* to) {
    ::new (static_cast<void*>(to)) Unk_b2ac30_Closure(*self);
}

// 0x7100b2ad60
void Unk_b2ad60_call(const Unk_b2ac30_Closure* self, Unk_b2ac30_Closure* to) {
    ::new (static_cast<void*>(to)) Unk_b2ac30_Closure(*self);
}

// 0x7100b2add0
void Unk_b2add0_call(Unk_b2ad90_Closure* self) {
    self->~Unk_b2ad90_Closure();
}

// 0x7100b2ae10
void Unk_b2ae10_call(const Unk_b2ad90_Closure* self, Unk_b2ad90_Closure* to) {
    ::new (static_cast<void*>(to)) Unk_b2ad90_Closure(*self);
}

// 0x7100b2ae40
void Unk_b2ae40_call(const Unk_b2ad90_Closure* self, Unk_b2ad90_Closure* to) {
    ::new (static_cast<void*>(to)) Unk_b2ad90_Closure(*self);
}

// 0x7100b2af00
void Unk_b2af00_call(Unk_b2ae70_Closure* self) {
    self->~Unk_b2ae70_Closure();
}

// 0x7100b2af40
void Unk_b2af40_call(const Unk_b2ae70_Closure* self, Unk_b2ae70_Closure* to) {
    ::new (static_cast<void*>(to)) Unk_b2ae70_Closure(*self);
}

// 0x7100b2af70
void Unk_b2af70_call(const Unk_b2ae70_Closure* self, Unk_b2ae70_Closure* to) {
    ::new (static_cast<void*>(to)) Unk_b2ae70_Closure(*self);
}

// 0x7100b2afd0
void Unk_b2afd0_call(Unk_b2afa0_Closure* self) {
    self->~Unk_b2afa0_Closure();
}

// 0x7100b2b010
void Unk_b2b010_call(const Unk_b2afa0_Closure* self, Unk_b2afa0_Closure* to) {
    ::new (static_cast<void*>(to)) Unk_b2afa0_Closure(*self);
}

// 0x7100b2b040
void Unk_b2b040_call(const Unk_b2afa0_Closure* self, Unk_b2afa0_Closure* to) {
    ::new (static_cast<void*>(to)) Unk_b2afa0_Closure(*self);
}

// The fetched block: kept and handed on when it's 16 bytes.
// 0x7100b2ac30
void Unk_b2ac30_call(const Unk_b2ac30_Closure* self, const void* const* arg1, const u64* arg2) {
    const void* data = *arg1;
    u64 size = *arg2;
    Unk_23ce640* state = self->m_state;
    if (!self->Alive())
        return;
    if (size != sizeof(Unk_23ce640_88)) {
        state->field_a8 = 7;
        state->field_a4 = true;
        return;
    }
    state->field_88 = *static_cast<const Unk_23ce640_88*>(data);
    Unk_b2a070_Store(state);
    state->field_a8 = 0xb;
    state->field_a4 = true;
}

// Why the fetch failed: 1 sends the block instead.
// 0x7100b2ad90
void Unk_b2ad90_call(const Unk_b2ad90_Closure* self, const u32* arg) {
    u32 error = *arg;
    Unk_23ce640* state = self->m_state;
    if (!self->Alive())
        return;
    if (error == 1) {
        state->field_a8 = 7;
        state->field_a4 = true;
        return;
    }
    state->field_a8 = 9;
    state->field_a4 = true;
}

// The block was sent: kept by the object too.
// 0x7100b2ae70
void Unk_b2ae70_call(const Unk_b2ae70_Closure* self) {
    Unk_23ce640* state = self->m_state;
    if (!self->Alive())
        return;
    state->field_a8 = 0xb;
    state->field_a4 = true;
    Unk_b2a070_Store(state);
}

// It couldn't be sent.
// 0x7100b2afa0
void Unk_b2afa0_call(const Unk_b2afa0_Closure* self) {
    Unk_23ce640* state = self->m_state;
    if (!self->Alive())
        return;
    state->field_a8 = 9;
    state->field_a4 = true;
}

}  // namespace

// The update: a state machine on +0xa0. Returns whether it moved the app to
// another state.
// 0x7100b2a070
u32 Unk_23ce640::vf8() {
    u32 step;
    if (field_a4) {
        step = field_a8;
        field_a4 = false;
    } else {
        step = field_a0;
    }
    field_a0 = step;

    Unk_afd680_Object* view = Unk_afd680(&field_98);
    switch (field_a0) {
        case 0: {
            // The value is false when there's none.
            Unk_b2a8b0_Result result = Unk_b2a8b0(this);
            u32 next = result.m_value != 0 ? 1 : 4;
            field_a0 = result.m_has ? next : 9;
            return 0;
        }
        case 1:
            if (Unk_ad32d0(view, 0xf)) {
                field_a0 = 2;
                return 0;
            }
            break;
        case 2:
            if (view->field_70 == 1) {
                field_a0 = 4;
                return 0;
            }
            break;
        case 3: {
            u32 kind = Unk_aba700_getField1904(reinterpret_cast<const Unk_aba700*>(
                Unk_b2a070_As<Unk_23c8928>(Unk_b2a070_App(this)->Unk_afb840().Get())));
            if (kind == 1)
                field_a0 = 5;
            else if (kind == 2)
                field_a0 = 4;
            else
                field_a0 = 0;
            return 0;
        }
        case 4: {
            Unk_abc650* owner = Unk_b2a070_Owner(Unk_b2a070_App(this));
            if (owner == nullptr) {
                field_a0 = 9;
                return 0;
            }
            owner->field_64 = 2;
            Unk_b2a070_App(this)->Unk_afb780("Close");
            return 1;
        }
        case 5:
            if (Unk_ad32d0(view, 7)) {
                field_78 = Unk_b2a070_Now();
                Unk_b2a070_Count count = Unk_aba670_getField1908(
                    reinterpret_cast<const Unk_aba670*>(Unk_b2a070_Data(this)));
                Unk_b2a070_Optional<u64> value =
                    Unk_aba770_get(reinterpret_cast<const Unk_aba770*>(Unk_b2a070_Data(this)));
                if (count.m_has && value.m_has) {
                    field_a8 = 0xb;
                    field_a4 = true;
                } else {
                    Unk_239a418_Ref<Unk_239a418_Handle> handle = vf2();
                    Unk_b2ac30_Closure done = {this, handle};
                    Unk_b2ad90_Closure failed = {this, handle};
                    bool ok = Unk_10ebee0(
                        0,
                        Unk_b16c90_Callable<void(const void*, u64)>(
                            done, Unk_b2ac30_call, Unk_b2acf0_call, Unk_b2ad30_call,
                            Unk_b2ad60_call),
                        Unk_b16c90_Callable<void(u32)>(failed, Unk_b2ad90_call, Unk_b2add0_call,
                                                       Unk_b2ae10_call, Unk_b2ae40_call));
                    field_a0 = ok ? 6 : 9;
                }
            }
            break;
        case 7: {
            Unk_10eb5b0_Data sent;
            sent.field_0 = 0;
            sent.field_10 = sizeof(field_88);
            sent.field_8 = &field_88;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = vf2();
            Unk_b2ae70_Closure done = {this, handle};
            Unk_b2afa0_Closure failed = {this, handle};
            bool ok =
                Unk_10eb5b0(0, sent,
                            Unk_b16c90_Callable<void()>(done, Unk_b2ae70_call, Unk_b2af00_call,
                                                        Unk_b2af40_call, Unk_b2af70_call),
                            Unk_b16c90_Callable<void()>(failed, Unk_b2afa0_call, Unk_b2afd0_call,
                                                        Unk_b2b010_call, Unk_b2b040_call));
            field_a0 = ok ? 8 : 9;
            break;
        }
        case 9: {
            field_80 = Unk_b2a070_Now() - field_78;
            f64 seconds = static_cast<f64>(static_cast<s64>(field_80)) / 1000000000.0;
            if (seconds >= 1.5 && Unk_ad32d0(view, 0x89)) {
                field_a0 = 10;
                return 0;
            }
            break;
        }
        case 10:
            if (view->field_70 == 1) {
                field_a0 = 0xc;
                return 0;
            }
            break;
        case 0xb:
            if (Unk_ad32d0(view, 8)) {
                Unk_b2a070_App(this)->Unk_afb780("StateBtlSpotCommonMatching");
                return 1;
            }
            break;
        case 0xc:
            Unk_b2a070_App(this)->Unk_afb780("StateBtlSpotCasualMatchEntrance");
            return 1;
        case 0xd:
            Unk_b2a070_App(this)->Unk_afb780("StateBtlSpotTop");
            return 1;
    }
    return 0;
}

// Whether the app's object has a value (and which): its +0x1d0's kind 4.
// NON_MATCHING: the original keeps the call's flag as it is until the
// reference is released and only then extends and shifts it into the result
// (and/lsl after the release); here that's done right after the call, so the
// registers differ. The rest is the same.
// 0x7100b2a8b0
Unk_b2a8b0_Result Unk_b2a8b0(Unk_23ce640* self) {
    Unk_239a418_Ref<Unk_239a418> owner = Unk_ab95a0_get(reinterpret_cast<const Unk_ab95a0*>(
        Unk_b2a070_As<Unk_23c8928>(Unk_b2a070_App(self)->Unk_afb840().Get())));
    if (owner.Get() == nullptr)
        return Unk_b2a8b0_Result{0, 0};
    return Unk_b2a8b0_Result{1, Unk_8e0730(reinterpret_cast<Unk_8e0670_Owner*>(owner.Get()), 4)};
}

// 0x7100b2a9f0, 0x7100b2aa50 (D0), thunks 0x7100b2aab0/0x7100b2ab10 (+0x48)
// and 0x7100b2ab70/0x7100b2abd0 (+0x50)
Unk_23ce640::~Unk_23ce640() {}
