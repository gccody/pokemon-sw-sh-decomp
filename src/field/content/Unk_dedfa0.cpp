// Scope: common
// Unk_23f10b8 (vtable 0x71023f10b8, two slots: its destructors), on gflib3's root:
// it makes and holds a 0x2c0-byte object (constructed by 0x7100c947c0) that runs
// the symbol encounters' script (bin/field/param/symbol_encount/ai.blua).
// Placeholder names.
//
// Not written yet: the other functions that test its flag at +0x44 (0x7100dee1b0,
// 0x7100dee680, 0x7100dee710). The flag is a bool in the root's tail padding.
#include <types.h>

#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23e0710.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_c6e010_Callable.h"

// The object's sizes: each out-parameter may be null.
void Unk_c952b0(void* self, void* heap, u64* a, u64* b, u64* c, u64* d);
void Unk_c95200(void* self);

class Unk_23e7750;

class Unk_23f10b8 : public Unk_236d378 {
public:
    explicit Unk_23f10b8(void* heap);
    ~Unk_23f10b8() override;

    void Unk_dee300();
    void Unk_dee380();
    void Unk_dee3c0();
    void Unk_Run(Unk_23e7750* object);

    bool field_44;
    Unk_239a4c0_Ref<Unk_23e0710> field_48;
    u32 field_50;
    s32 field_54;
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_58, 0x58);
PKMN_SIZE_ASSERT(Unk_23f10b8, 0x60);

// 0x7100dedfa0
Unk_23f10b8::Unk_23f10b8(void* heap) : field_44(false), field_50(0), field_54(0), field_58(0) {
    field_48 = Unk_239a4c0_Ref<Unk_23e0710>(
        Unk_New().Create<Unk_23e0710>(field_8, static_cast<Unk_c94910_Arg1*>(heap), 0x3cf000u,
                                      static_cast<Unk_c94910_Arg1*>(heap), 0x19000u));
}

// 0x7100dee110, D0 0x7100dee160 (the root's operator delete is empty)
Unk_23f10b8::~Unk_23f10b8() {}

// 0x7100dee300
void Unk_23f10b8::Unk_dee300() {
    field_50 = 0;
    if (!field_44 || !field_48.Get()->field_2b0)
        return;
    u64 sizes[4] = {};
    Unk_c952b0(field_48.Get(), &field_48.Get()->field_210, &sizes[0], &sizes[1], &sizes[2],
               &sizes[3]);
    if ((sizes[3] >> 12) <= 0x4a)
        Unk_c95200(field_48.Get());
}

// The types of the objects it runs the script for: the last one's, whose parents these are
// (src/unsorted/types/Unk_d0c4c0.cpp).
struct Unk_23dd820 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e4758 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }
};
struct Unk_23ea898 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e4758::Unk_GetType());
        return &type;
    }
};

// What an object has for the step before the script: two vectors and their lengths.
struct Unk_23e7750_Move {
    u8 _0[0xa4];
    f32 field_a4;
    f32 field_a8;
    u8 _ac[0x150 - 0xac];
    float32x4_t field_150;
    float32x4_t field_160;
    u8 _170[0x10];
};
PKMN_SIZE_ASSERT(Unk_23e7750_Move, 0x180);

// What all the objects have (Unk_23dc940's flags).
class Unk_dee3c0_Object : public Unk_13f1360_Object {
public:
    u8 _1a8[0x238 - 0x1a8];
    bool field_238;
    u8 _239[0x378 - 0x239];
    u32 field_378;
};
PKMN_OFFSET_ASSERT(Unk_dee3c0_Object, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_dee3c0_Object, field_378, 0x378);

class Unk_23e7750 : public Unk_dee3c0_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ea898::Unk_GetType());
        return &type;
    }

    u8 _37c[0x890 - 0x37c];
    u32 field_890;
    u8 _894[0x8f0 - 0x894];
    Unk_23e7750_Move field_8f0;
    u8 _a70[0xb21 - 0xa70];
    bool field_b21;
};
PKMN_OFFSET_ASSERT(Unk_23e7750, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_b21, 0xb21);

void Unk_d09bb0(void* self, void* to, f32 length);
void Unk_d09940(void* self, void* to, f32 length);

// Calls the script's "SLNoy2O" with an object (src/field/content/Unk_df22f0.cpp).
struct Unk_dee870_Owner;
namespace sol {
template <bool>
struct basic_reference;
template <bool, typename>
struct basic_table_core;
}  // namespace sol
void Unk_dee870(Unk_dee870_Owner** const* owner,
                sol::basic_table_core<false, sol::basic_reference<false>>* const* scripts)
    __attribute__((visibility("hidden")));
void Unk_dee920_update() __attribute__((visibility("hidden")));
struct Unk_df20e0;
struct Unk_df20e0_arg1;
void Unk_df20e0_set(const Unk_df20e0* self, Unk_df20e0_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_df20f0;
struct Unk_df20f0_arg1;
void Unk_df20f0_set(const Unk_df20f0* self, Unk_df20f0_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_c95250(void* self, void* callable);

// 0x7100dee680 does this too.
inline void Unk_23f10b8::Unk_Run(Unk_23e7750* object) {
    if (!field_44 || !field_48.Get()->field_2b0)
        return;
    Unk_c6e010_Callable callable(
        Unk_c6e010_Words(Unk_dee870, Unk_dee920_update, Unk_df20e0_set, Unk_df20f0_set), &object);
    Unk_c95250(field_48.Get(), &callable);
}

// Moves an object, if it's one that the script runs for, and runs it.
static void Unk_dee3c0_Step(Unk_23f10b8* self, Unk_13f1360_Object*& entry) {
    if (!(static_cast<Unk_dee3c0_Object*>(entry)->field_378 & 0x80000) || entry->vf17())
        return;
    Unk_23e7750* object = entry->Unk_Cast<Unk_23e7750>();
    if (object == nullptr || !object->vf14() || object->field_890 != 1)
        return;
    Unk_23e7750_Move move = object->field_8f0;
    Unk_d09bb0(object, &move.field_160, move.field_a4);
    Unk_d09940(object, &move.field_150, move.field_a8);
    object->field_238 = false;
    object->field_b21 = true;
    self->Unk_Run(object);
    object->field_b21 = false;
}

// 0x7100dee3c0
void Unk_23f10b8::Unk_dee3c0() {
    if (!field_44 || !field_48.Get()->field_2b0)
        return;
    u64 sizes[4] = {};
    Unk_c952b0(field_48.Get(), &field_48.Get()->field_210, &sizes[0], &sizes[1], &sizes[2],
               &sizes[3]);
    if ((sizes[3] >> 13) > 0x18)
        return;
    Unk_13f1360_Manager* manager = Unk_27d6158;
    Unk_c95200(field_48.Get());
    for (Unk_13f1360_Object*& entry : manager->field_b0)
        Unk_dee3c0_Step(this, entry);
}

// Runs 0x7100dee3c0, then flips between its two phases.
// 0x7100dee380
void Unk_23f10b8::Unk_dee380() {
    Unk_dee3c0();
    field_54 = (field_54 + 1) % 2;
}
