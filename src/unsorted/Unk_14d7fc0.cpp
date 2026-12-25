// Scope: common
//
// Shows a Pokemon in a layout: its icon, its name, its level, what marks it and what it holds.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_14abe00_Parts;
struct Unk_762d70;
struct Unk_765a90;
struct Unk_14d7fc0_Pane;
u16 Unk_762d70_call(const Unk_762d70* pokemon);
u32 Unk_764b40(Unk_239a418* pokemon);
u32 Unk_765520(void* pokemon);
bool Unk_765a90_call(const Unk_765a90* pokemon);
bool Unk_767950(void* pokemon, u32);
u32 Unk_12fa130(void* pokemon);
void Unk_67d450(Unk_239a418* message, u64* key, Unk_239a418* text);
void Unk_1313580(void* values, u32 index, void* pokemon);
void Unk_1315b90(void* values, u32 index, u32 value, u32 digits, u32, u32);
Unk_14d7fc0_Pane* Unk_8f3180(void* layout, void* key);
void Unk_14ab040(u64 layout, const u64& key, bool);
void Unk_14ab0c0(u64 layout, u64 key);
void Unk_14ab440(u64 layout, u64 key, f32 frame);
void Unk_14ac370(Unk_14abe00_Parts* layout, u64 key, u32);
void Unk_14bb830(void* icon, u16 item, u32, void* callable);
void Unk_14bbf30(void* icon, void* pokemon, u32, u32, void* callable);
bool Unk_14d5b10(void* marks, void* pokemon, void* pane, bool, u32, u32);

struct Unk_14d7fc0_Pane {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};

struct Unk_14d7fc0_Layout : Unk_239a418 {
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14d7fc0_Layout, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_14d7fc0_Layout, field_2e8, 0x2e8);

using Unk_14d7fc0_LayoutRef = Unk_239a418_Ref<Unk_14d7fc0_Layout>;
using Unk_14d7fc0_PokemonRef = Unk_239a418_Ref<Unk_239a418>;

// The layout, the panes' names in it, the icons, and two messages' names (field_60 on).
struct Unk_14d7fc0_Self {
    u64* Unk_Texts() { return &field_60; }

    void* _0;
    Unk_14d7fc0_LayoutRef field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
    u8 _20[0x8];
    u64 field_28;
    u64 field_30;
    u8 _38[0x8];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_14d7fc0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14d7fc0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14d7fc0_Self, field_80, 0x80);

// Neither none nor the hash of "".
inline bool Unk_IsName(u64 key) {
    return key != 0xcbf29ce484222645 && key != 0;
}

// What Unk_14d8650 gets the number it shows with. It's empty: the call passes nothing for it.
struct Unk_14d8650_Level {
    u32 operator()(Unk_239a418* pokemon) const { return Unk_764b40(pokemon); }
};

// These take their references by value. They don't keep the references' addresses, which their
// caller sees: they have to be in this file.
void Unk_14d8530(void* a0, Unk_14d7fc0_LayoutRef layout, u64 key, Unk_14d7fc0_PokemonRef pokemon);
void Unk_14d8650(Unk_14d7fc0_Self* self,
                 Unk_14d7fc0_LayoutRef layout,
                 u64 key,
                 Unk_14d8650_Level level,
                 Unk_14d7fc0_PokemonRef pokemon);
void Unk_14d87a0(void* a0,
                 Unk_14d7fc0_LayoutRef layout,
                 u64 key,
                 u64 other,
                 Unk_239a418_Ref<Unk_239a418> marks,
                 Unk_14d7fc0_PokemonRef pokemon,
                 bool all);

// A callable that can be copied.
struct Unk_14d7fc0_Callable : Unk_add740_Callable {
    Unk_14d7fc0_Callable() = default;
    Unk_14d7fc0_Callable(const Unk_14d7fc0_Callable& other) : Unk_add740_Callable(nullptr) {
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
};

// A reference to an object that's passed on by its address.
struct Unk_14d7fc0_Held {
    explicit Unk_14d7fc0_Held(void* object) : field_0(object) {
        if (object)
            static_cast<Unk_239a458*>(static_cast<Unk_239a418*>(object))->vf4();
    }
    ~Unk_14d7fc0_Held() {
        if (field_0)
            static_cast<Unk_239a458*>(static_cast<Unk_239a418*>(field_0))->vf5();
    }

    void* field_0;
};

inline void Unk_SetPicture(void* icon, Unk_239a418* pokemon, Unk_14d7fc0_Callable callable) {
    Unk_14d7fc0_Callable taken(callable);
    Unk_14bbf30(icon, pokemon, 0, 0, &taken);
}

inline void Unk_SetItem(void* icon, u16 item, Unk_14d7fc0_Callable callable) {
    Unk_14bb830(icon, item, 0, &callable);
}

inline void Unk_ShowIcon(void* icon, Unk_14d7fc0_PokemonRef pokemon) {
    if (icon)
        Unk_SetPicture(icon, pokemon.m_ptr, Unk_14d7fc0_Callable());
}

// Stops a pane's animation at the frame.
inline void Unk_ShowFrame(const Unk_14d7fc0_LayoutRef& layout, const u64& key, f32 frame) {
    Unk_14ab440(reinterpret_cast<u64>(layout.m_ptr), reinterpret_cast<u64>(&key), frame);
}

inline void Unk_ShowMark(Unk_14d7fc0_LayoutRef layout, u64 key, Unk_14d7fc0_Held, bool on) {
    if (Unk_IsName(key)) {
        Unk_14ab0c0(reinterpret_cast<u64>(layout.m_ptr), reinterpret_cast<u64>(&key));
        Unk_ShowFrame(layout, key, on);
    }
}

static const s32 Unk_1f362b0[] = {0, 1, 2};

inline void Unk_ShowKind(Unk_14d7fc0_LayoutRef layout, u64 key, Unk_14d7fc0_PokemonRef pokemon) {
    if (Unk_IsName(key)) {
        u32 kind = Unk_12fa130(pokemon.m_ptr);
        Unk_14ab0c0(reinterpret_cast<u64>(layout.m_ptr), reinterpret_cast<u64>(&key));
        Unk_ShowFrame(layout, key, Unk_1f362b0[kind]);
    }
}

inline void Unk_ShowItem(Unk_14d7fc0_LayoutRef layout,
                         u64 key,
                         void* icon,
                         Unk_14d7fc0_PokemonRef pokemon) {
    if (icon) {
        Unk_14d7fc0_Pane* pane = Unk_8f3180(layout.m_ptr, &key);
        const Unk_762d70* holder = reinterpret_cast<const Unk_762d70*>(pokemon.m_ptr);
        if (Unk_762d70_call(holder)) {
            pane->field_58_0 = true;
            Unk_SetItem(icon, Unk_762d70_call(holder), Unk_14d7fc0_Callable());
        } else if (Unk_IsName(key)) {
            pane->field_58_0 = false;
        }
    }
}

// 0x71014d7fc0
void Unk_14d7fc0(void* a0, void* a1, bool all) {
    Unk_14d7fc0_Self* self = static_cast<Unk_14d7fc0_Self*>(a0);
    const Unk_14d7fc0_PokemonRef& pokemon = *static_cast<const Unk_14d7fc0_PokemonRef*>(a1);
    Unk_ShowIcon(self->field_78, pokemon);
    Unk_14d8530(self, self->field_8, self->field_28, pokemon);
    Unk_14d8650(self, self->field_8, self->field_48, Unk_14d8650_Level(), pokemon);
    Unk_ShowMark(self->field_8, self->field_40, Unk_14d7fc0_Held(pokemon.m_ptr),
                 Unk_767950(pokemon.m_ptr, 2));
    Unk_ShowKind(self->field_8, self->field_30, pokemon);
    Unk_14d87a0(self, self->field_8, self->field_58, self->field_50, self->field_10, pokemon,
                all & 1);
    Unk_ShowItem(self->field_8, self->field_70, self->field_80, pokemon);
}

// 0x71014d8530: its name.
void Unk_14d8530(void* a0, Unk_14d7fc0_LayoutRef layout, u64 key, Unk_14d7fc0_PokemonRef pokemon) {
    Unk_14d7fc0_Self* self = static_cast<Unk_14d7fc0_Self*>(a0);
    if (!Unk_IsName(key))
        return;
    Unk_1313580(Unk_239a418_Ref<Unk_239a418>(layout.m_ptr->field_2e0.m_ptr).m_ptr, 0,
                pokemon.m_ptr);
    Unk_67d450(self->field_18.m_ptr, &self->Unk_Texts()[0],
               Unk_239a418_Ref<Unk_239a418>(layout.m_ptr->field_2e8.m_ptr).m_ptr);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(layout.m_ptr), reinterpret_cast<u64>(&key),
                10);
}

// 0x71014d8650: a number of its.
void Unk_14d8650(Unk_14d7fc0_Self* self,
                 Unk_14d7fc0_LayoutRef layout,
                 u64 key,
                 Unk_14d8650_Level level,
                 Unk_14d7fc0_PokemonRef pokemon) {
    if (!Unk_IsName(key) || !Unk_IsName(self->field_68))
        return;
    Unk_1315b90(Unk_239a418_Ref<Unk_239a418>(layout.m_ptr->field_2e0.m_ptr).m_ptr, 0,
                level(pokemon.m_ptr), 3, 0, 1);
    Unk_67d450(self->field_18.m_ptr, &self->Unk_Texts()[1],
               Unk_239a418_Ref<Unk_239a418>(layout.m_ptr->field_2e8.m_ptr).m_ptr);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(layout.m_ptr), reinterpret_cast<u64>(&key),
                10);
}

// 0x71014d87a0: what marks it.
void Unk_14d87a0(void* a0,
                 Unk_14d7fc0_LayoutRef layout,
                 u64 key,
                 u64 other,
                 Unk_239a418_Ref<Unk_239a418> marks,
                 Unk_14d7fc0_PokemonRef pokemon,
                 bool all) {
    if (marks.m_ptr == nullptr || !Unk_IsName(key))
        return;
    if (!Unk_765a90_call(reinterpret_cast<const Unk_765a90*>(pokemon.m_ptr)) && !all &&
        Unk_765520(pokemon.m_ptr) != 0) {
        if (Unk_IsName(other))
            Unk_14ab040(reinterpret_cast<u64>(layout.m_ptr), other, false);
    } else {
        Unk_14d7fc0_Pane* pane = Unk_8f3180(layout.m_ptr, &key);
        Unk_14d5b10(marks.m_ptr, pokemon.m_ptr, pane, all, 0, 0);
        if (Unk_IsName(other))
            Unk_14ab040(reinterpret_cast<u64>(layout.m_ptr), other, true);
    }
}
