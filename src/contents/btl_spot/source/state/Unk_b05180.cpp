// Scope: common
// Eight functions of the battle spot's states that start a net request
// (src/unsorted/net_request/Unk_107beb0.cpp): each gives it two callables, one
// for the answer and one for the failure, that hold the state, the steps they
// lead to and the state's handle, and leaves the step to go on with in the
// state. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "unsorted/net_request/Unk_6ce3d0.h"

// The states: +0x88 or +0x98 is the step they go on with.
class Unk_b05180_State : public Unk_239a418 {
public:
    u8 _60[0x28];
    u32 field_88;
    u8 _8c[0xc];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b05180_State, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b05180_State, field_98, 0x98);

// Two that keep the request's value, and the flag that says it's there.
class Unk_b15520_State : public Unk_b05180_State {
public:
    u8 _9c[4];
    bool field_a0;
    u8 _a1[7];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_b15520_State, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b15520_State, field_a8, 0xa8);
class Unk_b20310_State : public Unk_b05180_State {
public:
    u8 _9c[0xc];
    bool field_a8;
    u8 _a9[7];
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_b20310_State, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b20310_State, field_b0, 0xb0);

// What the callables hold.
struct Unk_b05180_Done {
    Unk_b05180_State* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u64 field_18;
    Unk_239a418_Ref<Unk_239a418_Handle> field_20;
};
struct Unk_b05180_Failed {
    Unk_b05180_State* field_0;
    u32 field_8;
    Unk_239a418_Ref<Unk_239a418_Handle> field_10;
};
struct Unk_b053c0_Done {
    Unk_b05180_State* field_0;
    u64 field_8;
    u32 field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
};
struct Unk_b053c0_Failed {
    Unk_b05180_State* field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
};
struct Unk_b09580_Done {
    Unk_b05180_State* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
};
struct Unk_b114e0_Failed {
    Unk_b05180_State* field_0;
    u32 field_8;
    u32 field_c;
    Unk_239a418_Ref<Unk_239a418_Handle> field_10;
};

// Their functions: run, dispose, copy and move.
class Unk_b083f0;
class Unk_b08530;
class Unk_b08530_arg1;
class Unk_b08560;
class Unk_b08560_arg1;
class Unk_b085c0;
class Unk_b08600;
class Unk_b08600_arg1;
class Unk_b08630;
class Unk_b08630_arg1;
class Unk_b086a0;
class Unk_b086e0;
class Unk_b086e0_arg1;
class Unk_b08710;
class Unk_b08710_arg1;
class Unk_b087a0;
class Unk_b087e0;
class Unk_b087e0_arg1;
class Unk_b08810;
class Unk_b08810_arg1;
class Unk_b0a510;
class Unk_b0a550;
class Unk_b0a550_arg1;
class Unk_b0a580;
class Unk_b0a580_arg1;
class Unk_b0a5e0;
class Unk_b0a620;
class Unk_b0a620_arg1;
class Unk_b0a650;
class Unk_b0a650_arg1;
class Unk_b13160;
class Unk_b131a0;
class Unk_b131a0_arg1;
class Unk_b131d0;
class Unk_b131d0_arg1;
class Unk_b13240;
class Unk_b13280;
class Unk_b13280_arg1;
class Unk_b132b0;
class Unk_b132b0_arg1;
class Unk_b13820;
class Unk_b13a90;
class Unk_b13a90_arg1;
class Unk_b13ac0;
class Unk_b13ac0_arg1;
class Unk_b13b20;
class Unk_b13b60;
class Unk_b13b60_arg1;
class Unk_b13b90;
class Unk_b13b90_arg1;
class Unk_b164f0;
class Unk_b164f0_Arg;
class Unk_b16560;
class Unk_b165a0;
class Unk_b165a0_arg1;
class Unk_b165d0;
class Unk_b165d0_arg1;
class Unk_b16630;
class Unk_b16670;
class Unk_b16670_arg1;
class Unk_b166a0;
class Unk_b166a0_arg1;
class Unk_b1e110;
class Unk_b1e110_Arg;
class Unk_b1e180;
class Unk_b1e1c0;
class Unk_b1e1c0_arg1;
class Unk_b1e1f0;
class Unk_b1e1f0_arg1;
class Unk_b1e220;
class Unk_b1e250;
class Unk_b1e290;
class Unk_b1e290_arg1;
class Unk_b1e2c0;
class Unk_b1e2c0_arg1;
class Unk_b22560;
class Unk_23a2b20;
class Unk_b227a0;
class Unk_b227e0;
class Unk_b227e0_arg1;
class Unk_b22810;
class Unk_b22810_arg1;
class Unk_b22840;
class Unk_b22870;
class Unk_b228b0;
class Unk_b228b0_arg1;
class Unk_b228e0;
class Unk_b228e0_arg1;
__attribute__((visibility("hidden"))) void Unk_b08380(void*, void*);
__attribute__((visibility("hidden"))) void Unk_b083f0_call(Unk_b083f0*);
__attribute__((visibility("hidden"))) void Unk_b08530_call(const Unk_b08530*, Unk_b08530_arg1*);
__attribute__((visibility("hidden"))) void Unk_b08560_call(const Unk_b08560*, Unk_b08560_arg1*);
__attribute__((visibility("hidden"))) void Unk_b08590(void*);
__attribute__((visibility("hidden"))) void Unk_b085c0_call(Unk_b085c0*);
__attribute__((visibility("hidden"))) void Unk_b08600_call(const Unk_b08600*, Unk_b08600_arg1*);
__attribute__((visibility("hidden"))) void Unk_b08630_call(const Unk_b08630*, Unk_b08630_arg1*);
__attribute__((visibility("hidden"))) void Unk_b08660(void*, void*);
__attribute__((visibility("hidden"))) void Unk_b086a0_call(Unk_b086a0*);
__attribute__((visibility("hidden"))) void Unk_b086e0_call(const Unk_b086e0*, Unk_b086e0_arg1*);
__attribute__((visibility("hidden"))) void Unk_b08710_call(const Unk_b08710*, Unk_b08710_arg1*);
__attribute__((visibility("hidden"))) void Unk_b08740(void*, void*);
__attribute__((visibility("hidden"))) void Unk_b087a0_call(Unk_b087a0*);
__attribute__((visibility("hidden"))) void Unk_b087e0_call(const Unk_b087e0*, Unk_b087e0_arg1*);
__attribute__((visibility("hidden"))) void Unk_b08810_call(const Unk_b08810*, Unk_b08810_arg1*);
__attribute__((visibility("hidden"))) void Unk_b0a4c0(void*, void*);
__attribute__((visibility("hidden"))) void Unk_b0a510_call(Unk_b0a510*);
__attribute__((visibility("hidden"))) void Unk_b0a550_call(const Unk_b0a550*, Unk_b0a550_arg1*);
__attribute__((visibility("hidden"))) void Unk_b0a580_call(const Unk_b0a580*, Unk_b0a580_arg1*);
__attribute__((visibility("hidden"))) void Unk_b0a5b0(void*);
__attribute__((visibility("hidden"))) void Unk_b0a5e0_call(Unk_b0a5e0*);
__attribute__((visibility("hidden"))) void Unk_b0a620_call(const Unk_b0a620*, Unk_b0a620_arg1*);
__attribute__((visibility("hidden"))) void Unk_b0a650_call(const Unk_b0a650*, Unk_b0a650_arg1*);
__attribute__((visibility("hidden"))) void Unk_b12fe0(void*, void*);
__attribute__((visibility("hidden"))) void Unk_b13160_call(Unk_b13160*);
__attribute__((visibility("hidden"))) void Unk_b131a0_call(const Unk_b131a0*, Unk_b131a0_arg1*);
__attribute__((visibility("hidden"))) void Unk_b131d0_call(const Unk_b131d0*, Unk_b131d0_arg1*);
__attribute__((visibility("hidden"))) void Unk_b13200(void*, void*);
__attribute__((visibility("hidden"))) void Unk_b13240_call(Unk_b13240*);
__attribute__((visibility("hidden"))) void Unk_b13280_call(const Unk_b13280*, Unk_b13280_arg1*);
__attribute__((visibility("hidden"))) void Unk_b132b0_call(const Unk_b132b0*, Unk_b132b0_arg1*);
__attribute__((visibility("hidden"))) void Unk_b13590(void*, void*);
__attribute__((visibility("hidden"))) void Unk_b13820_call(Unk_b13820*);
__attribute__((visibility("hidden"))) void Unk_b13a90_call(const Unk_b13a90*, Unk_b13a90_arg1*);
__attribute__((visibility("hidden"))) void Unk_b13ac0_call(const Unk_b13ac0*, Unk_b13ac0_arg1*);
__attribute__((visibility("hidden"))) void Unk_b13af0(void*);
__attribute__((visibility("hidden"))) void Unk_b13b20_call(Unk_b13b20*);
__attribute__((visibility("hidden"))) void Unk_b13b60_call(const Unk_b13b60*, Unk_b13b60_arg1*);
__attribute__((visibility("hidden"))) void Unk_b13b90_call(const Unk_b13b90*, Unk_b13b90_arg1*);
__attribute__((visibility("hidden"))) void Unk_b164f0_call(const Unk_b164f0*,
                                                           const Unk_b164f0_Arg*);
__attribute__((visibility("hidden"))) void Unk_b16560_call(Unk_b16560*);
__attribute__((visibility("hidden"))) void Unk_b165a0_call(const Unk_b165a0*, Unk_b165a0_arg1*);
__attribute__((visibility("hidden"))) void Unk_b165d0_call(const Unk_b165d0*, Unk_b165d0_arg1*);
__attribute__((visibility("hidden"))) void Unk_b16600(void*);
__attribute__((visibility("hidden"))) void Unk_b16630_call(Unk_b16630*);
__attribute__((visibility("hidden"))) void Unk_b16670_call(const Unk_b16670*, Unk_b16670_arg1*);
__attribute__((visibility("hidden"))) void Unk_b166a0_call(const Unk_b166a0*, Unk_b166a0_arg1*);
__attribute__((visibility("hidden"))) void Unk_b1e110_call(const Unk_b1e110*,
                                                           const Unk_b1e110_Arg*);
__attribute__((visibility("hidden"))) void Unk_b1e180_call(Unk_b1e180*);
__attribute__((visibility("hidden"))) void Unk_b1e1c0_call(const Unk_b1e1c0*, Unk_b1e1c0_arg1*);
__attribute__((visibility("hidden"))) void Unk_b1e1f0_call(const Unk_b1e1f0*, Unk_b1e1f0_arg1*);
__attribute__((visibility("hidden"))) void Unk_b1e220_call(const Unk_b1e220*);
__attribute__((visibility("hidden"))) void Unk_b1e250_call(Unk_b1e250*);
__attribute__((visibility("hidden"))) void Unk_b1e290_call(const Unk_b1e290*, Unk_b1e290_arg1*);
__attribute__((visibility("hidden"))) void Unk_b1e2c0_call(const Unk_b1e2c0*, Unk_b1e2c0_arg1*);
__attribute__((visibility("hidden"))) void Unk_b22560_call(const Unk_b22560*, const Unk_23a2b20*);
__attribute__((visibility("hidden"))) void Unk_b227a0_call(Unk_b227a0*);
__attribute__((visibility("hidden"))) void Unk_b227e0_call(const Unk_b227e0*, Unk_b227e0_arg1*);
__attribute__((visibility("hidden"))) void Unk_b22810_call(const Unk_b22810*, Unk_b22810_arg1*);
__attribute__((visibility("hidden"))) void Unk_b22840_call(const Unk_b22840*);
__attribute__((visibility("hidden"))) void Unk_b22870_call(Unk_b22870*);
__attribute__((visibility("hidden"))) void Unk_b228b0_call(const Unk_b228b0*, Unk_b228b0_arg1*);
__attribute__((visibility("hidden"))) void Unk_b228e0_call(const Unk_b228e0*, Unk_b228e0_arg1*);

// The callable as the request's declaration names it.
template <class T, class U>
inline T& Unk_b05180_As(const U& value) {
    return *reinterpret_cast<T*>(const_cast<U*>(&value));
}

struct Unk_11009c0;
void Unk_11009c0_clearField78(Unk_11009c0* self);
struct Unk_e71830_Object {
    u8 _0[0x80];
    Unk_11009c0* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e71830_Object, field_80, 0x80);
Unk_e71830_Object* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);

// A global object: the value of its +0x10 goes into a request.
class Unk_6a4d30;
struct Unk_6a4d30_Value {
    u8 _0[0x10];
    u64 field_10;
};
extern Unk_6a4d30* Unk_2778bf8;
Unk_6a4d30_Value* Unk_6a4d30_get(const Unk_6a4d30* self);

struct Unk_107e910_Data;
bool Unk_107e910(const Unk_107e910_Data& data,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed);
bool Unk_107f210(u32 value, const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed);
bool Unk_1080830(u32 value, void* done, void* failed);
bool Unk_1082aa0(u64 arg0,
                 u64 arg1,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed);

// A reference of its own to the object's handle.
static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_b05180_Hold(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    Unk_239a418_Ref<Unk_239a418_Handle> copy(handle.Get());
    return Unk_239a418_Ref<Unk_239a418_Handle>(std::move(copy));
}

// Clears what waits in the system's object.
static inline void Unk_b05180_Reset() {
    Unk_11009c0_clearField78(
        Unk_e71830(Unk_b05180_Hold(Unk_24ba668->field_b8->field_58))->field_80);
}

typedef Unk_b16c90_Callable<void(void*)> Unk_b05180_OnDone;
typedef Unk_b16c90_Callable<void()> Unk_b05180_OnFailed;

// 0x7100b05180
void Unk_b05180(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u64 a5) {
    Unk_b05180_State* self = static_cast<Unk_b05180_State*>(a0);
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    Unk_b05180_Done done{self, a2, a3, a4, a5, handle};
    Unk_b05180_Failed failed{self, a3, handle};
    bool ok =
        Unk_1080830(a4,
                    &Unk_b05180_As<Unk_b05180_OnDone>(Unk_b05180_OnDone(
                        done, Unk_b08380, Unk_b083f0_call, Unk_b08530_call, Unk_b08560_call)),
                    &Unk_b05180_As<Unk_b05180_OnFailed>(Unk_b05180_OnFailed(
                        failed, Unk_b08590, Unk_b085c0_call, Unk_b08600_call, Unk_b08630_call)));
    Unk_b05180_Reset();
    self->field_98 = ok ? a1 : a3;
}

// 0x7100b053c0
void Unk_b053c0(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u64 a5) {
    Unk_b05180_State* self = static_cast<Unk_b05180_State*>(a0);
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    Unk_b053c0_Done done{self, a5, a2, handle};
    Unk_b053c0_Failed failed{self, a5, a2, a3, handle};
    bool ok = false;
    if (Unk_6a4d30_Value* value = Unk_6a4d30_get(Unk_2778bf8)) {
        ok = Unk_1082aa0(
            a4, value->field_10,
            Unk_b05180_As<Unk_6ce3d0_Callable>(Unk_b05180_OnDone(done, Unk_b08660, Unk_b086a0_call,
                                                                 Unk_b086e0_call, Unk_b08710_call)),
            Unk_b05180_As<Unk_6ce3d0_Callable>(Unk_b05180_OnDone(
                failed, Unk_b08740, Unk_b087a0_call, Unk_b087e0_call, Unk_b08810_call)));
        Unk_b05180_Reset();
    }
    if (ok)
        self->field_98 = a1;
    else
        self->field_98 = a3;
}

// 0x7100b09580
void Unk_b09580(void* a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    Unk_b05180_State* self = static_cast<Unk_b05180_State*>(a0);
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    Unk_b09580_Done done{self, a2, a3, a4, handle};
    Unk_b05180_Failed failed{self, a3, handle};
    bool ok =
        Unk_1080830(a4,
                    &Unk_b05180_As<Unk_b05180_OnDone>(Unk_b05180_OnDone(
                        done, Unk_b0a4c0, Unk_b0a510_call, Unk_b0a550_call, Unk_b0a580_call)),
                    &Unk_b05180_As<Unk_b05180_OnFailed>(Unk_b05180_OnFailed(
                        failed, Unk_b0a5b0, Unk_b0a5e0_call, Unk_b0a620_call, Unk_b0a650_call)));
    self->field_88 = ok ? a1 : a3;
}

// 0x7100b114e0
void Unk_b114e0(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5) {
    Unk_b05180_State* self = static_cast<Unk_b05180_State*>(a0);
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    Unk_b09580_Done done{self, a2, a4, a3, handle};
    Unk_b114e0_Failed failed{self, a4, a3, handle};
    bool ok =
        Unk_107f210(a5,
                    Unk_b05180_As<Unk_6ce3d0_Callable>(Unk_b05180_OnDone(
                        done, Unk_b12fe0, Unk_b13160_call, Unk_b131a0_call, Unk_b131d0_call)),
                    Unk_b05180_As<Unk_6ce3d0_Callable>(Unk_b05180_OnDone(
                        failed, Unk_b13200, Unk_b13240_call, Unk_b13280_call, Unk_b132b0_call)));
    self->field_88 = ok ? a1 : a4;
}

// 0x7100b11ef0
void Unk_b11ef0(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, void* a5) {
    Unk_b05180_State* self = static_cast<Unk_b05180_State*>(a0);
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    Unk_b09580_Done done{self, a2, a3, a4, handle};
    Unk_b05180_Failed failed{self, a4, handle};
    bool ok =
        Unk_107e910(*static_cast<const Unk_107e910_Data*>(a5),
                    Unk_b05180_As<Unk_6ce3d0_Callable>(Unk_b05180_OnDone(
                        done, Unk_b13590, Unk_b13820_call, Unk_b13a90_call, Unk_b13ac0_call)),
                    Unk_b05180_As<Unk_6ce3d0_Callable>(Unk_b05180_OnFailed(
                        failed, Unk_b13af0, Unk_b13b20_call, Unk_b13b60_call, Unk_b13b90_call)));
    self->field_88 = ok ? a1 : a4;
}

// 0x7100b15520
void Unk_b15520(void* a0, u32 a1, u32 a2, u32 a3, u64 a4) {
    Unk_b15520_State* self = static_cast<Unk_b15520_State*>(a0);
    if (!self->field_a0) {
        self->field_88 = a3;
        return;
    }
    u32 value = self->field_a8;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    Unk_b05180_Done done{self, a2, a3, value, a4, handle};
    Unk_b05180_Failed failed{self, a3, handle};
    bool ok =
        Unk_1080830(value,
                    &Unk_b05180_As<Unk_b05180_OnDone>(Unk_b05180_OnDone(
                        done, Unk_b164f0_call, Unk_b16560_call, Unk_b165a0_call, Unk_b165d0_call)),
                    &Unk_b05180_As<Unk_b05180_OnFailed>(Unk_b05180_OnFailed(
                        failed, Unk_b16600, Unk_b16630_call, Unk_b16670_call, Unk_b166a0_call)));
    Unk_b05180_Reset();
    self->field_88 = ok ? a1 : a3;
}

// 0x7100b1bca0
void Unk_b1bca0(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u64 a5) {
    Unk_b05180_State* self = static_cast<Unk_b05180_State*>(a0);
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    Unk_b05180_Done done{self, a2, a3, a4, a5, handle};
    Unk_b05180_Failed failed{self, a3, handle};
    bool ok = Unk_1080830(
        a4,
        &Unk_b05180_As<Unk_b05180_OnDone>(Unk_b05180_OnDone(done, Unk_b1e110_call, Unk_b1e180_call,
                                                            Unk_b1e1c0_call, Unk_b1e1f0_call)),
        &Unk_b05180_As<Unk_b05180_OnFailed>(Unk_b05180_OnFailed(
            failed, Unk_b1e220_call, Unk_b1e250_call, Unk_b1e290_call, Unk_b1e2c0_call)));
    Unk_b05180_Reset();
    self->field_98 = ok ? a1 : a3;
}

// 0x7100b20310
void Unk_b20310(void* a0, u32 a1, u32 a2, u32 a3, u64 a4) {
    Unk_b20310_State* self = static_cast<Unk_b20310_State*>(a0);
    if (!self->field_a8) {
        self->field_88 = a3;
        return;
    }
    u32 value = self->field_b0;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    Unk_b05180_Done done{self, a2, a3, value, a4, handle};
    Unk_b05180_Failed failed{self, a3, handle};
    bool ok = Unk_1080830(
        value,
        &Unk_b05180_As<Unk_b05180_OnDone>(Unk_b05180_OnDone(done, Unk_b22560_call, Unk_b227a0_call,
                                                            Unk_b227e0_call, Unk_b22810_call)),
        &Unk_b05180_As<Unk_b05180_OnFailed>(Unk_b05180_OnFailed(
            failed, Unk_b22840_call, Unk_b22870_call, Unk_b228b0_call, Unk_b228e0_call)));
    self->field_88 = ok ? a1 : a3;
}
