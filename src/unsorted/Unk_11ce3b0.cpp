// Scope: common
// The camp's cooking: how the fire goes a step up (0x71011ce670) or down (0x71011ce8d0), with what
// is seen and heard of each step, and how its smoke is shown (0x71011ce3b0). Placeholder names:
// rename once the class is known.
#include <arm_neon.h>
#include <algorithm>

#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

template <typename T>
struct Unk_59bee0_Tag {};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <typename T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

struct Unk_68da30;
struct Unk_241b710_Self;
// One part of an effect that's playing.
struct Unk_11ce3b0_Part {
    u8 _0[0x60];
    f32 field_60;
    f32 field_64;
};
struct Unk_17c1ba0_T {
    u8 _0[0x17c];
    s32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_17c1ba0_T, field_17c, 0x17c);
Unk_11ce3b0_Part* Unk_17c1ba0(Unk_17c1ba0_T* effect, u32 index);
Unk_17c1ba0_T* Unk_68da30_call(const Unk_68da30* effect);
void Unk_68d950(void* effect, bool on);
void Unk_68d9b0(u64 effect);
void Unk_1128e40(void* name);

struct Unk_11ce670_Vector {
    u64 field_0;
    u64 field_8;
};
const Unk_11ce670_Vector& Unk_112e660(Unk_241b710_Self* self);

// What makes the object bigger or smaller in a time.
class Unk_24206e8 {
public:
    struct Pair {
        f32 field_0;
        f32 field_4;
    };
    void Unk_Start(const Unk_11ce670_Vector& from, float32x4_t to, u32 kind) {
        field_84 = kind;
        field_90 = from;
        field_b0 = Pair{0.0f, 1.0f};
        field_a0 = to;
        field_80 = true;
    }

    u8 _0[0x80];
    bool field_80;
    u32 field_84;  // how it eases
    u8 _88[0x8];
    Unk_11ce670_Vector field_90;
    float32x4_t field_a0;
    Pair field_b0;
};
PKMN_OFFSET_ASSERT(Unk_24206e8, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_b0, 0xb0);

struct Unk_11ce670_Self {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0x10];
    void* field_80[5];
    void* field_a8;
    bool field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11ce670_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ce670_Self, field_b0, 0xb0);

// How big it is at each step.
extern const f32 Unk_1f2f150[] __attribute__((visibility("hidden")));

inline void Unk_Post(const Unk_5cfaf0_Name& name) {
    Unk_1128e40(const_cast<Unk_5cfaf0_Name*>(&name));
}
// The object's owner, if it's of the kind.
inline Unk_27771c8* Unk_OwnerOf(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}
inline Unk_17c1ba0_T* Unk_EffectOf(void* effect) {
    return Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(effect));
}
inline Unk_24206e8* Unk_PartOf(Unk_11ce670_Self* self) {
    return Unk_59bee0(Unk_OwnerOf(self->field_68), Unk_59bee0_Tag<Unk_24206e8>());
}

template <int N>
inline s64 Unk_CountOf(const s32 (&list)[N], s32 value) {
    return std::count(list, list + N, value);
}

// 0x71011ce3b0
void Unk_11ce3b0(void* a0, void* a1, f32 most, f32 least) {
    Unk_11ce670_Self* self = static_cast<Unk_11ce670_Self*>(a0);
    Unk_17c1ba0_T* effect = static_cast<Unk_17c1ba0_T*>(a1);
    if (effect == nullptr)
        return;
    most = most < 1.0f ? 1.0f : most;
    least = 1.0f < least ? 1.0f : least;
    constexpr s32 inner[] = {1, 2, 3, 4};
    constexpr s32 fixed[] = {0, 8};
    for (s32 i = 0; i < effect->field_17c; ++i) {
        const s64 in_fixed = Unk_CountOf(fixed, i);
        const s64 in_inner = Unk_CountOf(inner, i);
        if (in_inner != 0 && !self->field_b0) {
            Unk_17c1ba0(effect, i)->field_64 = 1.0f;
            Unk_17c1ba0(effect, i)->field_60 = 0.0f;
        } else if (in_fixed == 0) {
            Unk_17c1ba0(effect, i)->field_64 = most;
            Unk_17c1ba0(effect, i)->field_60 = least;
        }
    }
}

// 0x71011ce670
void Unk_11ce670(void* a0, u32 a1) {
    Unk_11ce670_Self* self = static_cast<Unk_11ce670_Self*>(a0);
    const s32 step = a1;
    const s32 last = step - 1;
    Unk_68d950(self->field_80[last], true);
    if (step == 4) {
        Unk_68d950(self->field_a8, true);
        Unk_11ce3b0(self, Unk_EffectOf(self->field_a8), 0.99f, 0.02f);
    } else if (step == 5) {
        Unk_11ce3b0(self, Unk_EffectOf(self->field_a8), 0.75f, 0.2f);
    }
    if (Unk_24206e8* part = Unk_PartOf(self)) {
        const f32 size = Unk_1f2f150[last];
        part->Unk_Start(Unk_112e660(reinterpret_cast<Unk_241b710_Self*>(self)),
                        float32x4_t{size, size, size, 0.0f}, 26);
    }
    if (step == 2)
        Unk_Post(Unk_5cfaf0_Name("Play_Camp_Cooking_Fire_lp"));
    else if (step == 3)
        Unk_Post(Unk_5cfaf0_Name("Play_Camp_Cooking_BonSizzle_lp"));
    else if (step == 5)
        Unk_Post(Unk_5cfaf0_Name("Play_Camp_Cooking_BurnUpSmoke_lp"));
}

// 0x71011ce8d0
void Unk_11ce8d0(void* a0, u32 a1) {
    Unk_11ce670_Self* self = static_cast<Unk_11ce670_Self*>(a0);
    const s32 step = a1;
    Unk_68d9b0(reinterpret_cast<u64>(self->field_80[step]));
    switch (step) {
        case 4:
            Unk_11ce3b0(self, Unk_EffectOf(self->field_a8), 0.99f, 0.01f);
            break;
        case 3:
            Unk_68d9b0(reinterpret_cast<u64>(self->field_a8));
            break;
    }
    if (Unk_24206e8* part = Unk_PartOf(self)) {
        const f32 size = Unk_1f2f150[step - 1];
        part->Unk_Start(Unk_112e660(reinterpret_cast<Unk_241b710_Self*>(self)),
                        float32x4_t{size, size, size, 0.0f}, 25);
    }
    if (step == 1)
        Unk_Post(Unk_5cfaf0_Name("Stop_Camp_Cooking_Fire_lp"));
    else if (step == 2)
        Unk_Post(Unk_5cfaf0_Name("Stop_Camp_Cooking_BonSizzle_lp"));
    else if (step == 4)
        Unk_Post(Unk_5cfaf0_Name("Stop_Camp_Cooking_BurnUpSmoke_lp"));
}
