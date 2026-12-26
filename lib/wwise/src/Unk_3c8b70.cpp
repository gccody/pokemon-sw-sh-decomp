// Scope: common
// The samples of one time around: what plays, from its source through its
// effects to the busses. Written from the executable. Placeholder names.
#include "Unk_2384980.h"
#include "Unk_2384a98.h"
#include "Unk_368a60.h"
#include "Unk_FastMath.h"
#include <nn/os.h>

struct Unk_23841b0_T;
struct Unk_3dc310;

// What the samples are made with.
struct Unk_3c8820_State : Unk_3dd7b0_Buffer {
    Unk_2384a98_T* field_38;  // what plays them

    Unk_3c8820_State() {
        field_34 = false;
        field_30 = 0x2b;
    }
};
PKMN_OFFSET_ASSERT(Unk_3c8820_State, field_38, 0x38);

struct Unk_3c8b70_Times {
    u8 _0[8];
    u32 field_8;
    u8 _c[0x34];
    nn::os::Tick field_40;
};

extern Unk_Array<Unk_24df148_Bus*, Unk_Pool2381488> Unk_24df148;
extern Unk_ListPolicy<Unk_368a60_T, Unk_ListCount, Unk_ListLast> Unk_24df158;
extern u32 Unk_2382e78;  // samples a time

void Unk_3686a0(u32 frames);
void Unk_3c0430();
void Unk_3c76e0(void* self, void* state);
void Unk_3c7810();
void Unk_3c7a20(Unk_24df148_Bus* bus);
void Unk_3c7da0();
void Unk_3c8820(Unk_3c8820_State* state);
void Unk_3c94c0();
void Unk_3cfb50(Unk_2384980_T* self, bool arg1);
void Unk_3d0050(Unk_23841b0_T* self);
void Unk_3d0150(Unk_2384980_T* self);
bool Unk_3dada0(Unk_2384a98_T* self, Unk_3dd7b0_Buffer* buffer);
void Unk_3db8a0(Unk_2384a98_T* self);
void Unk_3dc000(Unk_2384a98_T* self);
void Unk_3dc310_set(const Unk_3dc310* self, u64 state);

// Unk_ToDecibels without what keeps the level over zero.
static inline f32 Unk_ToDecibelsUnchecked(f32 level) {
    u32 bits = Unk_FloatToBits(level);
    f32 fraction = Unk_BitsToFloat((bits & 0x7fffff) | 0x3f800000);
    f32 exponent = static_cast<f32>((bits >> 23) & 0xff) - 127.0f;
    f32 y = (fraction - 1.0f) / (fraction + 1.0f);
    f32 y2 = y * y;
    f32 series = 2.0f * y * (y2 * 0.33333334f + 1.0f);
    f32 log = series + exponent * 0.6931472f;
    return log * 0.4342945f * 20.0f;
}

// 0x71003c7810: how loud everything is this time
void Unk_3c7810() {
    for (auto it = Unk_24df158.Begin(); it != Unk_24df158.End(); ++it) {
        if ((*it)->field_80 == 1)
            Unk_3dc000(reinterpret_cast<Unk_2384a98_T*>(*it));
    }
    Unk_3c94c0();
    u32 i = 0;
    while (i < Unk_24df148.Length()) {
        Unk_24df148_Bus* bus = Unk_24df148.field_0[i];
        Unk_2384980_T* base = reinterpret_cast<Unk_2384980_T*>(bus);
        if (base->field_20 != nullptr) {
            if (!base->field_20->field_154_5)
                base->field_20->vf10(nullptr);
            else if (base->field_20->field_154_9)
                base->field_20->vf11();
            Unk_3d0150(base);
        } else {
            base->field_38 = 1.0f;
        }
        if (base->field_20 != nullptr && base->field_48 != nullptr)
            Unk_3cfb50(base, false);
        else
            bus->field_3c = Unk_ToDecibelsUnchecked(base->field_38);
        i++;
    }
    for (auto it = Unk_24df158.Begin(); it != Unk_24df158.End(); ++it) {
        if ((*it)->field_80 == 1)
            Unk_3cfb50(reinterpret_cast<Unk_2384980_T*>(*it), true);
    }
    for (s32 n = Unk_24df148.Length() - 1; n >= 0; --n) {
        Unk_24df148_Bus* bus = Unk_24df148.field_0[static_cast<u32>(n)];
        if (bus->field_354_1)
            Unk_3c7a20(bus);
    }
    Unk_3c7da0();
    for (auto it = Unk_24df158.Begin(); it != Unk_24df158.End(); ++it) {
        if ((*it)->field_80 == 1)
            Unk_3d0050(reinterpret_cast<Unk_23841b0_T*>(*it));
    }
}

// 0x71003c8b70
void Unk_3c8b70(bool render) {
    Unk_3c8b70_Times* times = static_cast<Unk_3c8b70_Times*>(Unk_24bbc10);
    if (times->field_8 != 0)
        times->field_40 = nn::os::GetSystemTick();
    Unk_3686a0(static_cast<u16>(Unk_2382e78));
    Unk_3c7810();
    Unk_3c0430();
    auto it = Unk_24df158.BeginEx();
    while (it != Unk_24df158.End()) {
        Unk_368a60_T* item = *it;
        Unk_2384a98_T* play = reinterpret_cast<Unk_2384a98_T*>(item);
        Unk_3c8820_State state;
        state.field_10 = Unk_2382e78;
        if (item->field_80 == 1 && Unk_3dada0(play, &state) && render) {
            state.field_38 = play;
            state.field_12 = 0;
            state.field_14 = 0;
            state.field_18 = 0;
            state.field_20 = 0xffffffff;
            Unk_3c8820(&state);
            if (state.field_30 == 0x2e)
                Unk_3dc310_set(reinterpret_cast<Unk_3dc310*>(state.field_38), reinterpret_cast<u64>(&state));
            else
                Unk_3db8a0(state.field_38);
        }
        Unk_3c76e0(play, &state);
        if (item->field_80 == 2) {
            it = Unk_24df158.Erase(it);
            Unk_368a60(item, 0);
        } else {
            ++it;
        }
    }
}
