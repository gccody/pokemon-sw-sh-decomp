// Scope: common
//
// The start of the battle app's state that selects a move ("select_waza"): it finds the views, sets
// what the player's choices do and shows the moves of the Pokemon that acts.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/views.h"
#include "contents/comp_organize/source/state/Unk_f498d0.h"
#include "unsorted/Unk_c6e010_Callable.h"
#include "unsorted/battle_app/Unk_918c10.h"

struct Unk_7ee6b0;
struct Unk_7ee6c0;
struct Unk_7efe00;
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0* self);
u8 Unk_7efe00_getField33c(const Unk_7efe00* self);
u32 Unk_7efef0(void* self, u8 slot);
u16 Unk_7f0130(const Unk_7ee6b0* self, u8 slot);
u16 Unk_7f01d0(const Unk_7ee6b0* self, u8 slot);
void Unk_918980(void* view);
void Unk_925140(void* view, void* setup);
void Unk_925470_call(void* view);
void Unk_92b780(void* state);

// What the choices call, and what destroys, copies and moves what they hold.
struct Unk_92c2a0;
[[gnu::visibility("hidden")]] bool Unk_92c2a0_check(const Unk_92c2a0* self);
[[gnu::visibility("hidden")]] void Unk_92c2c0_update();
struct Unk_92c2d0;
struct Unk_92c2d0_arg1;
[[gnu::visibility("hidden")]] void Unk_92c2d0_set(const Unk_92c2d0* self, Unk_92c2d0_arg1* value);
struct Unk_92c2e0;
struct Unk_92c2e0_arg1;
[[gnu::visibility("hidden")]] void Unk_92c2e0_set(const Unk_92c2e0* self, Unk_92c2e0_arg1* value);
struct Unk_92c2f0;
[[gnu::visibility("hidden")]] void Unk_92c2f0_call(const Unk_92c2f0* self);
[[gnu::visibility("hidden")]] void Unk_92c300_update();
struct Unk_92c310;
struct Unk_92c310_arg1;
[[gnu::visibility("hidden")]] void Unk_92c310_set(const Unk_92c310* self, Unk_92c310_arg1* value);
struct Unk_92c320;
struct Unk_92c320_arg1;
[[gnu::visibility("hidden")]] void Unk_92c320_set(const Unk_92c320* self, Unk_92c320_arg1* value);
[[gnu::visibility("hidden")]] void Unk_92c330(void* self);
[[gnu::visibility("hidden")]] void Unk_92c370_update();
struct Unk_92c380;
struct Unk_92c380_arg1;
[[gnu::visibility("hidden")]] void Unk_92c380_set(const Unk_92c380* self, Unk_92c380_arg1* value);
struct Unk_92c390;
struct Unk_92c390_arg1;
[[gnu::visibility("hidden")]] void Unk_92c390_set(const Unk_92c390* self, Unk_92c390_arg1* value);
[[gnu::visibility("hidden")]] void Unk_92c3a0(void* self);
[[gnu::visibility("hidden")]] void Unk_92c590_update();
struct Unk_92c650;
struct Unk_92c650_arg1;
[[gnu::visibility("hidden")]] void Unk_92c650_set(const Unk_92c650* self, Unk_92c650_arg1* value);
struct Unk_92c660;
struct Unk_92c660_arg1;
[[gnu::visibility("hidden")]] void Unk_92c660_set(const Unk_92c660* self, Unk_92c660_arg1* value);
struct Unk_92c670;
[[gnu::visibility("hidden")]] bool Unk_92c670_check(const Unk_92c670* self);
[[gnu::visibility("hidden")]] void Unk_92c690_update();
struct Unk_92c6a0;
struct Unk_92c6a0_arg1;
[[gnu::visibility("hidden")]] void Unk_92c6a0_set(const Unk_92c6a0* self, Unk_92c6a0_arg1* value);
struct Unk_92c6b0;
struct Unk_92c6b0_arg1;
[[gnu::visibility("hidden")]] void Unk_92c6b0_set(const Unk_92c6b0* self, Unk_92c6b0_arg1* value);
[[gnu::visibility("hidden")]] bool Unk_92c6c0(void* self);
[[gnu::visibility("hidden")]] void Unk_92c760_update();
struct Unk_92c770;
struct Unk_92c770_arg1;
[[gnu::visibility("hidden")]] void Unk_92c770_set(const Unk_92c770* self, Unk_92c770_arg1* value);
struct Unk_92c780;
struct Unk_92c780_arg1;
[[gnu::visibility("hidden")]] void Unk_92c780_set(const Unk_92c780* self, Unk_92c780_arg1* value);
[[gnu::visibility("hidden")]] void Unk_92c790(void* self);
[[gnu::visibility("hidden")]] void Unk_92c7e0_update();
struct Unk_92c7f0;
struct Unk_92c7f0_arg1;
[[gnu::visibility("hidden")]] void Unk_92c7f0_set(const Unk_92c7f0* self, Unk_92c7f0_arg1* value);
struct Unk_92c800;
struct Unk_92c800_arg1;
[[gnu::visibility("hidden")]] void Unk_92c800_set(const Unk_92c800* self, Unk_92c800_arg1* value);
[[gnu::visibility("hidden")]] void Unk_92c810(void* self);
[[gnu::visibility("hidden")]] void Unk_92c980_update();
struct Unk_92c990;
struct Unk_92c990_arg1;
[[gnu::visibility("hidden")]] void Unk_92c990_set(const Unk_92c990* self, Unk_92c990_arg1* value);
struct Unk_92c9a0;
struct Unk_92c9a0_arg1;
[[gnu::visibility("hidden")]] void Unk_92c9a0_set(const Unk_92c9a0* self, Unk_92c9a0_arg1* value);

// Makes a callable hold `object`, with these functions for it.
template <class C, class D, class P, class M, class T>
static inline void Unk_92ad70_Set(Unk_c6e010_Callable& callable,
                                  C call,
                                  D dispose,
                                  P copy,
                                  M move,
                                  T object) {
    callable.Unk_Dispose();
    ::new (static_cast<void*>(callable.field_20)) T(object);
    callable.field_0.field_0 = reinterpret_cast<void*>(call);
    callable.field_0.field_8 = reinterpret_cast<void (*)(void*)>(dispose);
    callable.field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(copy);
    callable.field_0.field_18 = reinterpret_cast<void (*)(void*, void*)>(move);
}

// The views: the moves', the one beside it and a move's description.
class Unk_23be158 : public Unk_23f4660 {};
class Unk_23bee08 : public Unk_23f4660 {};
class Unk_23f6c80 : public Unk_23f4660 {};
template <>
bool Unk_61a530<Unk_23be158>(Unk_239a498* object);
template <>
Unk_23bee08* Unk_a7bb80_Views::Unk_a7bb80<Unk_23bee08>(const Unk_5cfaf0_Name& name);
template <>
Unk_23f6c80* Unk_a7bb80_Views::Unk_a7bb80<Unk_23f6c80>(const Unk_5cfaf0_Name& name);

// The battle app.
class Unk_23bdd98 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x310];
    u64 field_370;  // the battle
    u8 _378[0x340];
    void* field_6b8;  // the Pokemon that acts
    u8 field_6c0;
    bool field_6c1;
    u8 field_6c2;  // its HP, and the most it has
    u8 field_6c3;
};
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_6c3, 0x6c3);

// What the view beside the moves shows.
struct Unk_925140_Setup {
    u32 field_0 = 0;
    bool field_4 = false;
    u32 field_8 = 0;
    bool field_c = false;
    u32 field_10 = 0;
};
PKMN_SIZE_ASSERT(Unk_925140_Setup, 0x14);

// What the player's four choices do.
struct Unk_92ad70_Choices {
    Unk_c6e010_Callable field_0[4];

    Unk_c6e010_Callable& operator[](u32 index) { return field_0[index]; }
    const Unk_c6e010_Callable& operator[](u32 index) const { return field_0[index]; }
};
PKMN_SIZE_ASSERT(Unk_92ad70_Choices, 0x200);

// How much of `most` is left, in percent.
static inline u32 Unk_92ad70_Percent(u32 now, u32 most) {
    return std::min<u32>(now * 100 / std::max<u32>(most, 1), 100);
}

class Unk_23bf570 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    u64 field_78;
    Unk_23be158* field_80;
    Unk_23bee08* field_88;
    Unk_23f6c80* field_90;
    u64 field_98;
    Unk_92ad70_Choices field_a0;   // while the moves are shown
    Unk_92ad70_Choices field_2a0;  // and while the view beside them is
    Unk_92ad70_Choices field_4a0;  // the ones used now
};
PKMN_OFFSET_ASSERT(Unk_23bf570, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23bf570, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23bf570, field_4a0, 0x4a0);

// 0x710092ad70
void Unk_23bf570::vf7() {
    field_70 = Unk_d0c0_String("select_waza");
    field_80 = Unk_StateViews(this)->Unk_a7bb80<Unk_23be158>("View_SelectWaza");
    field_88 = Unk_StateView<Unk_23bee08>(this, "WazaSelectSubView");
    field_90 = Unk_StateView<Unk_23f6c80>(this, "WazaInfoView");
    UNK_CHECK(field_80 != nullptr);
    UNK_CHECK(field_88 != nullptr);
    UNK_CHECK(field_90 != nullptr);
    Unk_918980(field_80);
    Unk_92ad70_Set(field_a0[0], &Unk_92c2a0_check, &Unk_92c2c0_update, &Unk_92c2d0_set,
                   &Unk_92c2e0_set, this);
    Unk_92ad70_Set(field_a0[1], &Unk_92c2f0_call, &Unk_92c300_update, &Unk_92c310_set,
                   &Unk_92c320_set, this);
    Unk_92ad70_Set(field_a0[2], &Unk_92c330, &Unk_92c370_update, &Unk_92c380_set, &Unk_92c390_set,
                   this);
    Unk_92ad70_Set(field_a0[3], &Unk_92c3a0, &Unk_92c590_update, &Unk_92c650_set, &Unk_92c660_set,
                   this);
    Unk_92ad70_Set(field_2a0[0], &Unk_92c670_check, &Unk_92c690_update, &Unk_92c6a0_set,
                   &Unk_92c6b0_set, this);
    Unk_92ad70_Set(field_2a0[1], &Unk_92c6c0, &Unk_92c760_update, &Unk_92c770_set, &Unk_92c780_set,
                   this);
    Unk_92ad70_Set(field_2a0[2], &Unk_92c790, &Unk_92c7e0_update, &Unk_92c7f0_set, &Unk_92c800_set,
                   this);
    Unk_92ad70_Set(field_2a0[3], &Unk_92c810, &Unk_92c980_update, &Unk_92c990_set, &Unk_92c9a0_set,
                   this);
    for (u32 i = 0; i < 4; ++i)
        field_4a0[i] = field_a0[i];
    Unk_23bdd98* app = Unk_DynamicCast<Unk_23bdd98>(Unk_HandleObject(field_68));
    Unk_918c10_Moves moves;
    moves.field_44 = false;
    moves.field_45 = false;
    moves.field_48 = 0;
    void* pokemon = app->field_6b8;
    const u8 count = Unk_7efe00_getField33c(static_cast<const Unk_7efe00*>(pokemon));
    const bool shown = Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(pokemon));
    moves.field_0 = Unk_239a418_Ref<Unk_239a418>(
        Unk_e7eb10(Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(field_60))->field_b8, 0)
            .m_ptr->field_60);
    moves.field_8 = app->field_370;
    moves.field_10 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(pokemon));
    moves.field_44 = app->field_6c1;
    moves.field_48 = Unk_92ad70_Percent(app->field_6c2, app->field_6c3);
    moves.field_45 = shown;
    for (u8 i = 0; i < 4; ++i) {
        if (i < count) {
            moves.field_14[i].field_0 = Unk_7efef0(pokemon, i);
            moves.field_14[i].field_4 = Unk_7f0130(static_cast<const Unk_7ee6b0*>(pokemon), i);
            moves.field_14[i].field_8 = Unk_7f01d0(static_cast<const Unk_7ee6b0*>(pokemon), i);
        } else {
            moves.field_14[i].field_0 = 0;
            moves.field_14[i].field_4 = 0;
            moves.field_14[i].field_8 = 0;
        }
    }
    Unk_ViewE807f0(field_80, false);
    Unk_918c10(field_80, &moves);
    Unk_92b780(this);
    Unk_925140_Setup setup;
    setup.field_0 = 0;
    setup.field_8 = 3;
    Unk_925140(field_88, &setup);
    Unk_925470_call(field_88);
}
