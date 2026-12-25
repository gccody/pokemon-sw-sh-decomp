// Scope: common
//
// Fills in a rental team's Pokemon: its picture, item, types, names and moves.
// Placeholder names: rename once the class is known.
#include "contents/common/framework.h"

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23d3240_Parts.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_14aaec0_Parts;
class Unk_762930;
class Unk_762d50;
class Unk_762d70;
class Unk_765dd0;
class Unk_7670a0;
class Unk_767160;

struct Unk_133ab30_Part {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
struct Unk_133ab30_Icon {
    u8 _0[0x18];
    Unk_133ab30_Part* field_18;
};
struct Unk_133ab30_Move {
    u8 _0[0xa8];
};
class Unk_133ab30_Pokemon : public Unk_239a418 {};
class Unk_133ab30_Icons : public Unk_239a418 {};
class Unk_133ab30_Message : public Unk_239a418 {};

struct Unk_133ab30_Layout {
    u8 _0[0x1b0];
    const Unk_14aaec0_Parts* field_1b0;
    u8 _1b8[0x438 - 0x1b8];
    Unk_239a418_Ref2<Unk_133ab30_Icons> field_438;
};
PKMN_OFFSET_ASSERT(Unk_133ab30_Layout, field_438, 0x438);

struct Unk_133ab30_Entry {
    u8 _0[0x10];
    Unk_133ab30_Layout* field_10;
    u8 _18[8];
    Unk_23d3240_Parts field_20;
    void* field_88;
    Unk_133ab30_Icon* field_90;
    Unk_239a418_Ref<Unk_133ab30_Message> field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 _c0[8];
    Unk_133ab30_Part* field_c8;
    Unk_133ab30_Part* field_d0;
    Unk_133ab30_Part* field_d8;
    void* field_e0;
    Unk_133ab30_Move* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_133ab30_Entry, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_133ab30_Entry, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_133ab30_Entry, field_e8, 0xe8);

// A callable, 0x80 bytes: an invoker (+0x0) run on the storage (+0x20), what
// disposes of it (+0x8) and what copies it (+0x10).
class Unk_133ab30_Callable {
public:
    Unk_133ab30_Callable() = default;
    Unk_133ab30_Callable(const Unk_133ab30_Callable& other) : field_0() {
        if (other.field_0[2] != nullptr) {
            reinterpret_cast<void (*)(const void*, void*)>(other.field_0[2])(other.field_20,
                                                                             field_20);
            field_0[0] = other.field_0[0];
            field_0[1] = other.field_0[1];
            field_0[2] = other.field_0[2];
            field_0[3] = other.field_0[3];
        }
    }
    ~Unk_133ab30_Callable() {
        if (void* dispose = field_0[1]) {
            field_0[3] = nullptr;
            field_0[2] = nullptr;
            field_0[1] = nullptr;
            field_0[0] = nullptr;
            reinterpret_cast<void (*)(void*)>(dispose)(field_20);
        }
    }

    void* field_0[4];
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_133ab30_Callable, 0x80);

bool Unk_762d50_call(const Unk_762d50* self);
u16 Unk_762d70_call(const Unk_762d70* self);
u8 Unk_768f00(void* self);
u8 Unk_768fa0(void* self);
u32 Unk_762930_call(const Unk_762930* self);
u32 Unk_7670a0_call(const Unk_7670a0* self);
u32 Unk_764b40(Unk_239a418* self);
u32 Unk_767160_call(const Unk_767160* self);
u32 Unk_765dd0_call(const Unk_765dd0* self, u8 index);
void Unk_14bbf30(void* icon, void* pokemon, u32, u32, void* callable);
void Unk_14bb830(void* icon, u16 item, u32, void* callable);
void Unk_14d6920(void* icons, u8 type, u32, void* part, u32, u32);
void Unk_fb6890(void* layout, u64 pane, void* message, void* text, u32, u32 value);
void Unk_133b3a0(void* layout, u64 pane, void* message, void* text, u32, u32 value);
void Unk_133b4c0(void* layout, u64 pane, void* message, void* text, u32, u32 value);
void Unk_8d8330(void* layout, u64 pane, void* message, void* text, u32, u32 value, u32);
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
Unk_133ab30_Part* Unk_14aad40(const Unk_14aaec0_Parts* self, const u64& key);
void Unk_13398e0(void* self, u32 move);
void Unk_e83c60(u64 layout, void* view);

// A temporary where the callee takes its address.
template <class T>
inline T& Unk_Temporary(T&& value) {
    return static_cast<T&>(value);
}

inline void Unk_SetPicture(void* icon,
                           Unk_133ab30_Pokemon* pokemon,
                           Unk_133ab30_Callable callable) {
    Unk_14bbf30(icon, pokemon, 0, 0, &Unk_Temporary(Unk_133ab30_Callable(callable)));
}

inline void Unk_SetItem(void* icon, u16 item, Unk_133ab30_Callable callable) {
    Unk_14bb830(icon, item, 0, &callable);
}

// The callees take the message by value.
inline void Unk_SetText_fb6890(void* layout,
                               const u64& pane,
                               Unk_239a418_Ref<Unk_133ab30_Message> message,
                               u64& text,
                               u32 value) {
    Unk_fb6890(layout, reinterpret_cast<u64>(&pane), &message, &text, 0, value);
}
inline void Unk_SetText_133b3a0(void* layout,
                                const u64& pane,
                                Unk_239a418_Ref<Unk_133ab30_Message> message,
                                u64& text,
                                u32 value) {
    Unk_133b3a0(layout, reinterpret_cast<u64>(&pane), &message, &text, 0, value);
}
inline void Unk_SetText_133b4c0(void* layout,
                                const u64& pane,
                                Unk_239a418_Ref<Unk_133ab30_Message> message,
                                u64& text,
                                u32 value) {
    Unk_133b4c0(layout, reinterpret_cast<u64>(&pane), &message, &text, 0, value);
}
inline void Unk_SetText_8d8330(void* layout,
                               const u64& pane,
                               Unk_239a418_Ref<Unk_133ab30_Message> message,
                               u64& text,
                               u32 value) {
    Unk_8d8330(layout, reinterpret_cast<u64>(&pane), &message, &text, 0, value, 1);
}

template <class T, class U>
inline const T* Unk_As(const Unk_239a418_Ref<U>& pokemon) {
    return reinterpret_cast<const T*>(pokemon.m_ptr);
}

// The frame that shows a Pokemon's gender.
inline f32 Unk_GenderFrame(Unk_239a418_Ref2<Unk_133ab30_Pokemon> pokemon) {
    switch (Unk_7670a0_call(reinterpret_cast<const Unk_7670a0*>(pokemon.Get()))) {
        case 0:
            return 0.0f;
        case 1:
            return 1.0f;
        default:
            return 2.0f;
    }
}

// 0x710133ab30
void Unk_133ab30(void* a0, void* a1) {
    Unk_133ab30_Entry* self = static_cast<Unk_133ab30_Entry*>(a0);
    const Unk_239a418_Ref<Unk_133ab30_Pokemon>& pokemon =
        *static_cast<const Unk_239a418_Ref<Unk_133ab30_Pokemon>*>(a1);
    UNK_CHECK(self->field_98.m_ptr != nullptr);
    Unk_133ab30_Layout* layout = self->field_10;
    bool shown = pokemon.m_ptr != nullptr ? !Unk_762d50_call(Unk_As<Unk_762d50>(pokemon)) : false;
    self->field_c8->field_58_0 = shown;
    if (!shown)
        return;
    Unk_SetPicture(self->field_88, pokemon.m_ptr, Unk_133ab30_Callable{});
    u16 item = Unk_762d70_call(Unk_As<Unk_762d70>(pokemon));
    self->field_90->field_18->field_58_0 = item != 0;
    if (item != 0)
        Unk_SetItem(self->field_90, item, Unk_133ab30_Callable{});
    u8 type1 = Unk_768f00(pokemon.m_ptr);
    u8 type2 = Unk_768fa0(pokemon.m_ptr);
    Unk_14d6920(Unk_239a418_Ref2<Unk_133ab30_Icons>(layout->field_438).Get(), type1, 1,
                self->field_d0, 0, 0);
    self->field_d8->field_58_0 = type1 != type2;
    if (type1 != type2)
        Unk_14d6920(Unk_239a418_Ref2<Unk_133ab30_Icons>(layout->field_438).Get(), type2, 1,
                    self->field_d8, 0, 0);
    Unk_SetText_fb6890(layout, self->field_20.Pane("T_rental_poke_00"), self->field_98,
                       self->field_a0, Unk_762930_call(Unk_As<Unk_762930>(pokemon)));
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(layout),
               self->field_20.Anime("L_rental_icon_01_switch"), Unk_GenderFrame(pokemon));
    Unk_SetText_133b3a0(layout, self->field_20.Pane("T_rental_poke_01"), self->field_98,
                        self->field_a8, Unk_764b40(pokemon.m_ptr));
    Unk_SetText_133b4c0(layout, self->field_20.Pane("T_rental_poke_02"), self->field_98,
                        self->field_b0, Unk_767160_call(Unk_As<Unk_767160>(pokemon)));
    u64 pane = self->field_20.Pane("T_rental_poke_03");
    Unk_14aad40(layout->field_1b0, pane)->field_58_0 = item != 0;
    if (item != 0)
        Unk_SetText_8d8330(layout, pane, self->field_98, self->field_b8,
                           Unk_762d70_call(Unk_As<Unk_762d70>(pokemon)));
    Unk_13398e0(&self->field_e8[0], Unk_765dd0_call(Unk_As<Unk_765dd0>(pokemon), 0));
    Unk_13398e0(&self->field_e8[1], Unk_765dd0_call(Unk_As<Unk_765dd0>(pokemon), 1));
    Unk_13398e0(&self->field_e8[2], Unk_765dd0_call(Unk_As<Unk_765dd0>(pokemon), 2));
    Unk_13398e0(&self->field_e8[3], Unk_765dd0_call(Unk_As<Unk_765dd0>(pokemon), 3));
    Unk_e83c60(reinterpret_cast<u64>(layout), self->field_e0);
}
