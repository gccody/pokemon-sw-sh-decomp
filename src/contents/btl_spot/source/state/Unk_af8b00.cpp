// Scope: common
// Two states of the battle spot that ask for the round's start
// ("RequestStartRound", src/unsorted/net_request/Unk_107beb0.cpp) with what
// their session and the app's object say: with nobody to ask they go on with
// the step for a failure at once. Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "unsorted/net_request/Unk_6ce3d0.h"

const Unk_239a418_Type* Unk_afa5a0();
const Unk_239a418_Type* Unk_b00b20();

// The objects the app gives handles of, by their types.
struct Unk_af8b00_Object : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};
struct Unk_afe5e0_Object : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b00b20(); }
};

// What the object says of its entry: 0x850 bytes, the first is the round's.
struct Unk_ab97c0;
struct Unk_b077d0_Result {
    u32 field_0;
    u8 _4[0x84c];
};
Unk_b077d0_Result Unk_ab97d0_get(const Unk_ab97c0* self);

struct Unk_abb7d0;
struct Unk_ab97f0;
Unk_abb7d0* Unk_af7320(Unk_23f43c8* state);
Unk_ab97c0* Unk_afc380(Unk_23f43c8* state);
u64 Unk_ab97f0_getFielda38(const Unk_ab97f0* self);

class Unk_6a4d30;
struct Unk_6a4d30_Value {
    u8 _0[0x10];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6a4d30_Value, field_10, 0x10);
extern Unk_6a4d30* Unk_2778bf8;
Unk_6a4d30_Value* Unk_6a4d30_get(const Unk_6a4d30* self);

extern void* Unk_27d1048;
u32 Unk_10619d0_call(void* self);

bool Unk_10819e0(u64 arg0,
                 u32 arg1,
                 u64 arg2,
                 u64 arg3,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed);

struct Unk_11009c0;
void Unk_11009c0_clearField78(Unk_11009c0* self);
struct Unk_e71830_Object {
    u8 _0[0x80];
    Unk_11009c0* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e71830_Object, field_80, 0x80);
Unk_e71830_Object* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);

// The states: +0x88 or +0x90 is the step they go on with.
struct Unk_af8b00_State : Unk_23f43c8 {
    u8 _70[0x88 - sizeof(Unk_23f43c8)];
    u32 field_88;
    u8 _8c[4];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_af8b00_State, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_af8b00_State, field_90, 0x90);

// What the callables store: the state's handle, or the state, the step and
// the handle.
struct Unk_af8b00_Done {
    Unk_239a418_Ref2<Unk_239a418_Handle> field_0;
};
struct Unk_af8b00_Failed {
    Unk_af8b00_State* field_0;
    u32 field_8;
    Unk_239a418_Ref2<Unk_239a418_Handle> field_10;
};
PKMN_OFFSET_ASSERT(Unk_af8b00_Failed, field_10, 0x10);

struct Unk_afafc0;
struct Unk_afafe0;
struct Unk_afb020;
struct Unk_afb020_arg1;
struct Unk_afb040;
struct Unk_afb040_arg1;
struct Unk_afaef0;
struct Unk_afb090;
struct Unk_afb0d0;
struct Unk_afb0d0_arg1;
struct Unk_afb100;
struct Unk_afb100_arg1;
struct Unk_b014e0;
struct Unk_b01500;
struct Unk_b01540;
struct Unk_b01540_arg1;
struct Unk_b01560;
struct Unk_b01560_arg1;
struct Unk_b01410;
struct Unk_b015b0;
struct Unk_b015f0;
struct Unk_b015f0_arg1;
struct Unk_b01620;
struct Unk_b01620_arg1;
#pragma GCC visibility push(hidden)
void Unk_afafc0_call(const Unk_afafc0*);
void Unk_afafe0_call(Unk_afafe0*);
void Unk_afb020_call(const Unk_afb020*, Unk_afb020_arg1*);
void Unk_afb040_call(const Unk_afb040*, Unk_afb040_arg1*);
void Unk_afb060_call(const Unk_afaef0*);
void Unk_afb090_call(Unk_afb090*);
void Unk_afb0d0_call(const Unk_afb0d0*, Unk_afb0d0_arg1*);
void Unk_afb100_call(const Unk_afb100*, Unk_afb100_arg1*);
void Unk_b014e0_call(const Unk_b014e0*);
void Unk_b01500_call(Unk_b01500*);
void Unk_b01540_call(const Unk_b01540*, Unk_b01540_arg1*);
void Unk_b01560_call(const Unk_b01560*, Unk_b01560_arg1*);
void Unk_b01580_call(const Unk_b01410*);
void Unk_b015b0_call(Unk_b015b0*);
void Unk_b015f0_call(const Unk_b015f0*, Unk_b015f0_arg1*);
void Unk_b01620_call(const Unk_b01620*, Unk_b01620_arg1*);
#pragma GCC visibility pop

// The callable for the answer: Unk_6ce3d0_Callable as the file that makes it
// sees it, its four functions cleared together before a copy of what it stores
// is made.
class Unk_af8b00_OnDone {
public:
    using Dispose = void (*)(void* storage);
    using Copy = void (*)(const void* from, void* to);

    template <class F, class I, class D, class C, class M>
    Unk_af8b00_OnDone(const F& function, I invoke, D dispose, C copy, M move) {
        *reinterpret_cast<Unk_6ce3d0_Callable::Words*>(this) = Unk_6ce3d0_Callable::Words();
        ::new (static_cast<void*>(field_20)) F(function);
        field_0 = reinterpret_cast<u64>(invoke);
        field_8 = reinterpret_cast<Dispose>(dispose);
        field_10 = reinterpret_cast<Copy>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    ~Unk_af8b00_OnDone() {
        if (Dispose dispose = field_8) {
            field_18 = 0;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = 0;
            dispose(field_20);
        }
    }

    u64 field_0;
    Dispose field_8;
    Copy field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_af8b00_OnDone, 0x80);
// The one for the failure.
typedef Unk_b16c90_Callable<void()> Unk_af8b00_OnFailed;

// A callable as the request's declaration names it.
template <class T>
static inline const Unk_6ce3d0_Callable& Unk_af8b00_As(const T& callable) {
    return reinterpret_cast<const Unk_6ce3d0_Callable&>(callable);
}

// The round the object's entry says.
static inline u32 Unk_af8b00_Round(Unk_239a418* object) {
    return Unk_ab97d0_get(reinterpret_cast<const Unk_ab97c0*>(object)).field_0;
}

// 0x7100af8b00
void Unk_af8b00(void* a0, u32 a1, u32 a2) {
    Unk_af8b00_State* self = static_cast<Unk_af8b00_State*>(a0);
    Unk_abb7d0* session = Unk_af7320(self);
    if (session == nullptr) {
        self->field_88 = a2;
        return;
    }
    if (Unk_2778bf8 == nullptr) {
        self->field_88 = a2;
        return;
    }
    Unk_6a4d30_Value* value = Unk_6a4d30_get(Unk_2778bf8);
    if (value == nullptr) {
        self->field_88 = a2;
        return;
    }
    if (Unk_27d1048 == nullptr) {
        self->field_88 = a2;
        return;
    }
    u32 id = Unk_10619d0_call(Unk_27d1048);
    u64 own = value->field_10;
    u64 other = Unk_ab97f0_getFielda38(reinterpret_cast<const Unk_ab97f0*>(session));
    u32 round = Unk_af8b00_Round(
        Unk_b2a070_As<Unk_af8b00_Object>(Unk_b2a070_App(self)->Unk_afb8c0().Get()));
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    bool ok = Unk_10819e0(
        round, id, own, other,
        Unk_af8b00_As(Unk_af8b00_OnDone(Unk_af8b00_Done{handle}, Unk_afafc0_call, Unk_afafe0_call,
                                        Unk_afb020_call, Unk_afb040_call)),
        Unk_af8b00_As(Unk_af8b00_OnFailed(Unk_af8b00_Failed{self, a2, handle}, Unk_afb060_call,
                                          Unk_afb090_call, Unk_afb0d0_call, Unk_afb100_call)));
    self->field_88 = ok ? a1 : a2;
}

// A reference of its own to the object's handle, as Unk_b05180.cpp's.
static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_afe5e0_Hold(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    Unk_239a418_Ref<Unk_239a418_Handle> copy(handle);
    return Unk_239a418_Ref<Unk_239a418_Handle>(std::move(copy));
}

// 0x7100afe5e0
void Unk_afe5e0(void* a0, u32 a1, u32 a2) {
    Unk_af8b00_State* self = static_cast<Unk_af8b00_State*>(a0);
    Unk_ab97c0* session = Unk_afc380(self);
    if (session == nullptr) {
        self->field_90 = a2;
        return;
    }
    if (Unk_2778bf8 == nullptr) {
        self->field_90 = a2;
        return;
    }
    Unk_6a4d30_Value* value = Unk_6a4d30_get(Unk_2778bf8);
    if (value == nullptr) {
        self->field_90 = a2;
        return;
    }
    if (Unk_27d1048 == nullptr) {
        self->field_90 = a2;
        return;
    }
    u32 id = Unk_10619d0_call(Unk_27d1048);
    u64 own = value->field_10;
    u64 other = Unk_ab97f0_getFielda38(reinterpret_cast<const Unk_ab97f0*>(session));
    u32 round = Unk_af8b00_Round(
        Unk_b2a070_As<Unk_afe5e0_Object>(Unk_b2a070_App(self)->Unk_afb880().Get()));
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    bool ok = Unk_10819e0(
        round, id, own, other,
        Unk_af8b00_As(Unk_af8b00_OnDone(Unk_af8b00_Done{handle}, Unk_b014e0_call, Unk_b01500_call,
                                        Unk_b01540_call, Unk_b01560_call)),
        Unk_af8b00_As(Unk_af8b00_OnFailed(Unk_af8b00_Failed{self, a2, handle}, Unk_b01580_call,
                                          Unk_b015b0_call, Unk_b015f0_call, Unk_b01620_call)));
    Unk_11009c0_clearField78(
        Unk_e71830(Unk_afe5e0_Hold(Unk_24ba668->field_b8->field_58))->field_80);
    self->field_90 = ok ? a1 : a2;
}
