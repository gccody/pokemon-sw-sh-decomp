// Scope: common
// Whether an object is the one that has to do with the reference 0x710122f770 takes out of its
// list, and what's then done: both are given a key's value, and the object's motion is started
// with what's called at its end (0x7101232ae0).
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_d0c0.h"

class Unk_1158640_Owner : public Unk_239a418 {};
struct Unk_241b710_Self;

// What's called at the end of the motion.
struct Unk_12330a0;
struct Unk_12330a0_arg1;
[[gnu::visibility("hidden")]] void Unk_1232f40(void*);
[[gnu::visibility("hidden")]] void Unk_1232fc0(void*);
[[gnu::visibility("hidden")]] void Unk_1233030(void*, void*);
[[gnu::visibility("hidden")]] void Unk_12330a0_set(Unk_12330a0*, Unk_12330a0_arg1*);

extern const Unk_5cfad0_Literal Unk_2419118[];
Unk_239a418_Ref<Unk_27771c8> Unk_1136f20(const Unk_1139f10_Self* self);
const float32x4_t* Unk_112e660(Unk_241b710_Self* self);
void Unk_1131f60(Unk_2419ad0*, Unk_1132310_Key, f32);
void* Unk_11cdcf0(void*);

// The object's motion: from a value to another in a time, then a callable (as
// src/unsorted/Unk_11eaac0.cpp's tracks; src/unsorted/Unk_1232380.cpp starts one too).
struct Unk_1232ae0_Motion {
    u8 _0[0x80];
    bool field_80;
    u32 field_84;
    u8 _88[0x8];
    float32x4_t field_90;
    u64 field_a0;
    u64 field_a8;
    f32 field_b0;
    f32 field_b4;
    u8 _b8[0x8];
    Unk_add740_Callable field_c0;

    // Has another callable called once it's there.
    void Unk_Set(const Unk_add740_Callable& callable) {
        field_c0.Unk_Replace(field_c0.field_0.field_8, callable);
    }
};
PKMN_OFFSET_ASSERT(Unk_1232ae0_Motion, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_1232ae0_Motion, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1232ae0_Motion, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1232ae0_Motion, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_1232ae0_Motion, field_c0, 0xc0);

// What it captures: the object that's taken out, and the camp's objects.
struct Unk_1232ae0_Captures {
    const Unk_239a418_Ref<Unk_27771c8>* field_0;
    const Unk_239a418_Ref<Unk_1158640_Owner>* field_8;
};

// What that callable captures.
struct Unk_1232ae0_Turned {
    Unk_239a418_Ref2<Unk_27771c8> field_0;
    Unk_239a418_Ref2<Unk_27771c8> field_8;
    Unk_239a418_Ref<Unk_1158640_Owner> field_10;
};

// 0x7101232ae0
bool Unk_1232ae0(void* a0, void* a1) {
    const Unk_1232ae0_Captures* captures = static_cast<const Unk_1232ae0_Captures*>(a0);
    Unk_1139f10_Self* object = *static_cast<Unk_1139f10_Self**>(a1);
    if (Unk_1136f20(object).m_ptr != captures->field_0->m_ptr)
        return false;
    Unk_239a418_Ref<Unk_27771c8> owner = Unk_LockIf<Unk_27771c8>(object->field_68.m_ptr);
    {
        const Unk_1132310_Key key = Unk_1139900_Key(Unk_1306f20(Unk_2419118[2]));
        Unk_1131f60(
            Unk_59bee0<Unk_2419ad0>(Unk_239a418_Ref2<Unk_27771c8>(*captures->field_0).m_ptr, {}),
            key, 0.0f);
    }
    {
        const Unk_1132310_Key key = Unk_1139900_Key(Unk_1306f20(Unk_2419d80[15]));
        Unk_1131f60(Unk_59bee0<Unk_2419ad0>(Unk_239a418_Ref2<Unk_27771c8>(owner).m_ptr, {}), key,
                    0.0f);
    }
    Unk_1232ae0_Motion* motion = static_cast<Unk_1232ae0_Motion*>(Unk_11cdcf0(object));
    const float32x4_t to = *Unk_112e660(reinterpret_cast<Unk_241b710_Self*>(object));
    motion->field_84 = 7;
    motion->field_90 = to;
    motion->field_a0 = 0;
    motion->field_a8 = 0;
    motion->field_b0 = 0.0f;
    motion->field_b4 = 0.5f;
    motion->field_80 = true;
    motion->Unk_Set(Unk_add740_Callable::Unk_OfAll(
        Unk_1232ae0_Turned{*captures->field_0, owner, *captures->field_8}, &Unk_1232f40,
        &Unk_1232fc0, &Unk_1233030, &Unk_12330a0_set));
    return true;
}
