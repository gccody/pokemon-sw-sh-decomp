// Scope: common
// Starts the demo a camp screen ends its cooking with: fades to white, then gives the demo its
// name, 20 texts and the game's flags. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "gflib3/Unk_23a0e68.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_678410.h"
#include "unsorted/unk_133d350/Unk_13a4f20.h"

// The fade.
extern u64 Unk_24ba638;
void Unk_c44410(u64 fade, u32 index, u32 kind, u64 from, u64 color, u32 frames, bool a6, bool a7);

void* Unk_1133c30_call(u32 kind);

struct Unk_bc80f0 {
    bool field_0;
};
// Fills the map of the game's flags.
void Unk_bc0b00(void* flags);

// The demo's player, and its constructor.
class Unk_c1b030_Object : public Unk_239a418 {
public:
    u8 _60[0x588 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_c1b030_Object, 0x588);
void Unk_c1b030(void* object, void* params, void* objects);

// The functions of the callable.
struct Unk_11f1a50;
struct Unk_11f1a50_arg1;
struct Unk_11f1a60;
struct Unk_11f1a60_arg1;
#pragma GCC visibility push(hidden)
void Unk_11f19c0(void*);
void Unk_11f1a40_update();
void Unk_11f1a50_set(const Unk_11f1a50*, Unk_11f1a50_arg1*);
void Unk_11f1a60_set(const Unk_11f1a60*, Unk_11f1a60_arg1*);
#pragma GCC visibility pop

namespace {

// A callable that is a member.
struct Unk_11f0370_Callable {
    struct Functions {
        u64 field_0;
        void (*field_8)(void*);
        u64 field_10;
        u64 field_18;
    };

    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    void Set(Call call, Destroy destroy, Copy copy, Move move, const T& captures) {
        if (void (*old)(void*) = field_0.field_8) {
            field_0 = Functions();
            old(field_20);
        }
        new (field_20) T(captures);
        field_0.field_0 = reinterpret_cast<u64>(call);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_0.field_10 = reinterpret_cast<u64>(copy);
        field_0.field_18 = reinterpret_cast<u64>(move);
    }

    Functions field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_11f0370_Callable, 0x80);

struct Unk_11f0370_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x80 - 0x10];
    u8 field_80[0x10];
    u8 _90[0x8e0 - 0x90];
    Unk_11f0370_Callable field_8e0;
    u8 _960[0xae0 - 0x960];
    Unk_13a4f20 field_ae0;
    Unk_239a418_Ref<Unk_c1b030_Object> field_f18;
};
PKMN_OFFSET_ASSERT(Unk_11f0370_Self, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_11f0370_Self, field_ae0, 0xae0);
PKMN_OFFSET_ASSERT(Unk_11f0370_Self, field_f18, 0xf18);

inline Unk_239a418_Ref<Unk_239a418> Unk_NewText(Unk_239a418_Allocator* allocator) {
    return Unk_239a418_Ref<Unk_239a418>(
        reinterpret_cast<Unk_239a418*>(Unk_New().Create<Unk_23a0e68>(allocator, 0x100)));
}

inline Unk_c1b030_Object* Unk_NewDemo(Unk_239a418_Allocator* allocator,
                                      void* params,
                                      void* objects) {
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_c1b030_Object), alignof(Unk_c1b030_Object));
    if (p == nullptr)
        allocator->vf23();
    Unk_c1b030(p, params, objects);
    Unk_c1b030_Object* object = static_cast<Unk_c1b030_Object*>(p);
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_c1b030_Object);
    object->field_20 = alignof(Unk_c1b030_Object);
    return object;
}

inline void Unk_SetValue(Unk_13a4f20_Value& value, s32 key, bool there) {
    value.field_0 = key;
    value.field_4 = there;
}

}  // namespace

// 0x71011f0370
void Unk_11f0370(void* a0) {
    Unk_11f0370_Self* self = static_cast<Unk_11f0370_Self*>(a0);
    const u64 from[2] = {};
    const float32x4_t color = {255.0f, 255.0f, 255.0f, 255.0f};
    Unk_c44410(Unk_24ba638, 0, 0, reinterpret_cast<u64>(from), reinterpret_cast<u64>(&color), 8,
               false, false);
    self->field_ae0.field_0.Unk_Set(Unk_5cfaf0_Name("sd8014_magocoro"));
    self->field_ae0.field_20 = Unk_1133c30_call(0x14);
    self->field_ae0.field_40c = true;
    for (Unk_239a418_Ref<Unk_239a418>& text : self->field_ae0.field_278)
        text = Unk_NewText(self->field_8);
    {
        Unk_2771620_Scope scope(self->field_8);
        Unk_2771620_AlignedMap<s32, Unk_bc80f0, 4> flags;
        Unk_bc0b00(&flags);
        s32 count = 0;
        for (const auto flag : flags) {
            Unk_SetValue(self->field_ae0.field_318[count], flag.first, flag.second.field_0);
            ++count;
        }
    }
    self->field_f18 = Unk_239a418_Ref<Unk_c1b030_Object>(
        Unk_NewDemo(static_cast<Unk_239a418_Allocator*>(Unk_1133c30_call(0x14)), &self->field_ae0,
                    self->field_80));
    self->field_8e0.Set(&Unk_11f19c0, &Unk_11f1a40_update, &Unk_11f1a50_set, &Unk_11f1a60_set,
                        Unk_Captures<Unk_11f0370_Self*>{self});
}
