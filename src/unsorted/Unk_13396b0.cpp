// Scope: common
//
// Gives an icon of the rental teams' view what it shows, and takes its panes, by names made at run
// time (Unk_12b1550.h); and shows a Pokemon of a team in its panel. Placeholder names: rename once
// the class is known.
#include <nn/os.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_12adc20.h"
#include "unsorted/Unk_12b1550.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_14aaec0_Parts;
// A pane.
struct Unk_14aad40_Result {
    u8 _0[0x58];
    bool field_58_0 : 1;
};
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void* Unk_8f3180(void*, void*);

struct Unk_13396b0_View {
    Unk_14aad40_Result* Unk_Find(u64 key) { return Unk_14aad40(field_1b0, key); }
    // No pane for no name.
    void* Unk_FindPicture(u64 key) {
        if (key == 0 || key == 0xcbf29ce484222645)
            return nullptr;
        return Unk_TakePicture(field_1b0, key);
    }
    static void* Unk_TakePicture(Unk_14aaec0_Parts* parts, u64 key) {
        return Unk_8f3180(parts, &key);
    }

    u8 _0[0x1b0];
    Unk_14aaec0_Parts* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_13396b0_View, field_1b0, 0x1b0);

struct Unk_13396b0_Arg {
    u64 field_0;
    Unk_12b1550_Parts field_8;
    Unk_239a418_Ref<Unk_239a418> field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_13396b0_Arg, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13396b0_Arg, field_70, 0x70);

struct Unk_13396b0_Icon {
    u64 _0[2];
    Unk_13396b0_View* field_10;
    Unk_13396b0_Arg field_18;
    void* field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_13396b0_Icon, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13396b0_Icon, field_98, 0x98);

// 0x71013396b0
void Unk_13396b0(void* a0, void* a1) {
    Unk_13396b0_Icon* self = static_cast<Unk_13396b0_Icon*>(a0);
    self->field_18 = *static_cast<const Unk_13396b0_Arg*>(a1);
    Unk_13396b0_View* view = self->field_10;
    self->field_98 = view->Unk_Find(self->field_18.field_8.Pane());
    if (!self->field_98)
        nn::diag::detail::AbortImpl("", "", "", 0);
    self->field_a0 = view->Unk_FindPicture(self->field_18.field_8.Pane("P_iconType_00"));
    if (!self->field_a0)
        nn::diag::detail::AbortImpl("", "", "", 0);
}

struct Unk_762930;
struct Unk_762d50;
struct Unk_762d70;
struct Unk_765dd0;
struct Unk_767160;
struct Unk_7670a0;
class Unk_23f4760;
u32 Unk_762930_call(const Unk_762930* pokemon);
bool Unk_762d50_call(const Unk_762d50* pokemon);
u16 Unk_762d70_call(const Unk_762d70* pokemon);
u32 Unk_764b40(Unk_239a418* pokemon);
u32 Unk_765dd0_call(const Unk_765dd0* pokemon, u8 index);
u32 Unk_767160_call(const Unk_767160* pokemon);
u32 Unk_7670a0_call(const Unk_7670a0* pokemon);
u8 Unk_768f00(void* pokemon);
u8 Unk_768fa0(void* pokemon);
void Unk_13398e0(void* a0, u32 move);
void Unk_133b3a0(void* view, u64 key, void* message, void* buffer, u32, u32 value);
void Unk_133b4c0(void* view, u64 key, void* message, void* buffer, u32, u32 value);
u64 Unk_14bb830(void* icon, u16 item, u32, void* callable);
void Unk_14bbf30(void* icon, void* pokemon, u32, u32, void* callable);
void Unk_14d6920(void* loader, u8 type, u32, void* pane, u32, u32);
void Unk_8d8330(void* view, u64 key, void* message, void* buffer, u32, u32 item, u32 count);
bool Unk_e83930(Unk_23f4760* view, const u64& key, f32 frame);
void Unk_e83c60(u64 view, void*);
void Unk_fb6890(void* view, u64 key, void* message, void* buffer, u32, u32 species);

// A callable that takes another's.
struct Unk_133ab30_Callable : Unk_242be70_Callable {
    explicit Unk_133ab30_Callable(Unk_242be70_Callable& other) {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = nullptr;
        if (other.field_10) {
            reinterpret_cast<void (*)(void*, void*)>(other.field_10)(other.field_20, field_20);
            field_0 = other.field_0;
            field_8 = other.field_8;
            field_10 = other.field_10;
            field_18 = other.field_18;
        }
    }
};
inline void Unk_ShowIcon(void* icon, Unk_239a418* pokemon, Unk_242be70_Callable callable) {
    Unk_133ab30_Callable taken(callable);
    Unk_14bbf30(icon, pokemon, 0, 0, &taken);
}
inline void Unk_ShowItem(void* icon, u16 item, Unk_242be70_Callable callable) {
    Unk_14bb830(icon, item, 0, &callable);
}

struct Unk_133ab30_View {
    u8 _0[0x1b0];
    Unk_14aaec0_Parts* field_1b0;
    u8 _1b8[0x280];
    Unk_239a418_Ref2<Unk_239a418> field_438;
};
PKMN_OFFSET_ASSERT(Unk_133ab30_View, field_438, 0x438);
struct Unk_133ab30_Item {
    u8 _0[0x18];
    Unk_14aad40_Result* field_18;
};
struct Unk_133ab30_Move {
    u8 _0[0xa8];
};

// The panel of a Pokemon of a rental team.
struct Unk_133ab30_Panel {
    u8 _0[0x10];
    Unk_133ab30_View* field_10;
    u8 _18[0x8];
    Unk_12b1550_Parts field_20;
    u8 _84[0x4];
    void* field_88;
    Unk_133ab30_Item* field_90;
    Unk_239a418_Ref2<Unk_239a418> field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    Unk_14aad40_Result* field_c8;
    Unk_14aad40_Result* field_d0;
    Unk_14aad40_Result* field_d8;
    void* field_e0;
    Unk_133ab30_Move* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_133ab30_Panel, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_133ab30_Panel, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_133ab30_Panel, field_e8, 0xe8);

// Set a text of the panel's: the pane's name, the text's buffer and what it says.
inline void Unk_SetSpecies(Unk_133ab30_View* view,
                           const u64& key,
                           Unk_239a418_Ref2<Unk_239a418> message,
                           u64* buffer,
                           u32 value) {
    Unk_fb6890(view, reinterpret_cast<u64>(&key), &message, buffer, 0, value);
}
inline void Unk_SetAbility(Unk_133ab30_View* view,
                           const u64& key,
                           Unk_239a418_Ref2<Unk_239a418> message,
                           u64* buffer,
                           u32 value) {
    Unk_133b3a0(view, reinterpret_cast<u64>(&key), &message, buffer, 0, value);
}
inline void Unk_SetNature(Unk_133ab30_View* view,
                          const u64& key,
                          Unk_239a418_Ref2<Unk_239a418> message,
                          u64* buffer,
                          u32 value) {
    Unk_133b4c0(view, reinterpret_cast<u64>(&key), &message, buffer, 0, value);
}
inline void Unk_SetItem(Unk_133ab30_View* view,
                        const u64& key,
                        Unk_239a418_Ref2<Unk_239a418> message,
                        u64* buffer,
                        u32 value) {
    Unk_8d8330(view, reinterpret_cast<u64>(&key), &message, buffer, 0, value, 1);
}

// 0x710133ab30: shows a Pokemon of the team, or nothing.
void Unk_133ab30(void* a0, void* a1) {
    Unk_133ab30_Panel* self = static_cast<Unk_133ab30_Panel*>(a0);
    Unk_239a418_Ref2<Unk_239a418>& pokemon = *static_cast<Unk_239a418_Ref2<Unk_239a418>*>(a1);
    if (self->field_98.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_133ab30_View* view = self->field_10;
    bool visible =
        pokemon.m_ptr != nullptr && !Unk_762d50_call(reinterpret_cast<Unk_762d50*>(pokemon.m_ptr));
    self->field_c8->field_58_0 = visible;
    if (!visible)
        return;
    Unk_ShowIcon(self->field_88, pokemon.m_ptr, Unk_242be70_Callable());
    u16 item = Unk_762d70_call(reinterpret_cast<Unk_762d70*>(pokemon.m_ptr));
    self->field_90->field_18->field_58_0 = item != 0;
    if (item != 0)
        Unk_ShowItem(self->field_90, item, Unk_242be70_Callable());
    u8 type = Unk_768f00(pokemon.m_ptr);
    u8 type2 = Unk_768fa0(pokemon.m_ptr);
    Unk_14d6920(Unk_239a418_Ref2<Unk_239a418>(view->field_438).m_ptr, type, 1, self->field_d0, 0,
                0);
    self->field_d8->field_58_0 = type != type2;
    if (type != type2)
        Unk_14d6920(Unk_239a418_Ref2<Unk_239a418>(view->field_438).m_ptr, type2, 1, self->field_d8,
                    0, 0);
    Unk_SetSpecies(view, self->field_20.Pane("T_rental_poke_00"),
                   Unk_239a418_Ref2<Unk_239a418>(self->field_98), &self->field_a0,
                   Unk_762930_call(reinterpret_cast<Unk_762930*>(pokemon.m_ptr)));
    u32 gender;
    Unk_e83930(
        reinterpret_cast<Unk_23f4760*>(view), self->field_20.Anime("L_rental_icon_01_switch"),
        (gender = Unk_7670a0_call(
             reinterpret_cast<Unk_7670a0*>(Unk_239a418_Ref2<Unk_239a418>(pokemon).m_ptr))) == 0
            ? 0.0f
        : gender == 1 ? 1.0f
                      : 2.0f);
    Unk_SetAbility(view, self->field_20.Pane("T_rental_poke_01"),
                   Unk_239a418_Ref2<Unk_239a418>(self->field_98), &self->field_a8,
                   Unk_764b40(pokemon.m_ptr));
    Unk_SetNature(view, self->field_20.Pane("T_rental_poke_02"),
                  Unk_239a418_Ref2<Unk_239a418>(self->field_98), &self->field_b0,
                  Unk_767160_call(reinterpret_cast<Unk_767160*>(pokemon.m_ptr)));
    u64 key = self->field_20.Pane("T_rental_poke_03");
    Unk_14aad40(view->field_1b0, key)->field_58_0 = item != 0;
    if (item != 0)
        Unk_SetItem(view, key, Unk_239a418_Ref2<Unk_239a418>(self->field_98), &self->field_b8,
                    Unk_762d70_call(reinterpret_cast<Unk_762d70*>(pokemon.m_ptr)));
    Unk_13398e0(&self->field_e8[0],
                Unk_765dd0_call(reinterpret_cast<Unk_765dd0*>(pokemon.m_ptr), 0));
    Unk_13398e0(&self->field_e8[1],
                Unk_765dd0_call(reinterpret_cast<Unk_765dd0*>(pokemon.m_ptr), 1));
    Unk_13398e0(&self->field_e8[2],
                Unk_765dd0_call(reinterpret_cast<Unk_765dd0*>(pokemon.m_ptr), 2));
    Unk_13398e0(&self->field_e8[3],
                Unk_765dd0_call(reinterpret_cast<Unk_765dd0*>(pokemon.m_ptr), 3));
    Unk_e83c60(reinterpret_cast<u64>(view), self->field_e0);
}
