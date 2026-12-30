// Scope: common
//
// The rental teams' view: makes its six Pokemon and shows a team, its name, player and code, and
// each Pokemon's picture, item, types, names and moves.
// Placeholder names: rename once the class is known.
#include "contents/common/framework.h"

#include <memory>

#include "contents/btl_spot/source/state/Unk_Timeouts.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_12b1550.h"
#include "unsorted/Unk_23d3240_Parts.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_24ba6f8_Queue.h"
#include "unsorted/Unk_e84250_Node.h"

struct Unk_14aaec0_Parts;
class Unk_762930;
class Unk_762d50;
class Unk_762d70;
class Unk_765dd0;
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
u32 Unk_7670a0_call(const Unk_762930* self);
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
    switch (Unk_7670a0_call(reinterpret_cast<const Unk_762930*>(pokemon.Get()))) {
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

// Placeholders: the signatures are what the calls pass.
class Unk_23f4760;
struct Unk_1339b40_Entry;
struct Unk_e7f7c0;
void* Unk_8f3180(void*, void*);
void Unk_14ba7b0(void* picture, u64 object, u64 pane, u32);
void Unk_14e1a00(void* list, bool active);
u64 Unk_e7f7c0_get(const Unk_e7f7c0* self);
void Unk_1339b40(Unk_1339b40_Entry* self, void* arg);
void Unk_133cf10(void* deleter, u64 items);

// A layout's archive, and what holds it.
class Unk_133b5d0_Archive : public Unk_239a418 {};
class Unk_133b5d0_Holder : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_133b5d0_Archive> field_60;
};
PKMN_OFFSET_ASSERT(Unk_133b5d0_Holder, field_60, 0x60);
Unk_239a418_Ref<Unk_133b5d0_Holder> Unk_e7eb10(u64 owner, u32 index);

class Unk_133b5d0_List : public Unk_239a418 {};
Unk_133b5d0_List* Unk_e83e60(Unk_23f4760* layout, const u64& key);

// Where the views' pictures are drawn.
class Unk_133b5d0_Drawer : public Unk_239a418 {
public:
    u8 _60[0x120];
    void* field_180;
};
PKMN_OFFSET_ASSERT(Unk_133b5d0_Drawer, field_180, 0x180);

// What a Pokemon of the view is given (src/unsorted/Unk_13396b0.cpp).
struct Unk_1339b40_Arg {
    u64 field_0;
    Unk_12b1550_Parts field_8{};
    void* field_70 = nullptr;
    void* field_78 = nullptr;
    Unk_239a418_Ref2<Unk_133b5d0_Archive> field_80;
    u64 field_88 = 0;
    u64 field_90 = 0;
    u64 field_98 = 0;
    u64 field_a0 = 0;
    u64 field_a8 = 0;

    void Unk_Set(u64 a,
                 u64 b,
                 u64 c,
                 u64 d,
                 u64 e,
                 const Unk_239a418_Ref<Unk_133b5d0_Archive>& archive) {
        Unk_239a418_Ref2<Unk_133b5d0_Archive>(archive.m_ptr).Swap(field_80);
        field_88 = b;
        field_90 = c;
        field_98 = d;
        field_a0 = e;
        field_a8 = a;
    }
};
PKMN_OFFSET_ASSERT(Unk_1339b40_Arg, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1339b40_Arg, field_a8, 0xa8);

struct Unk_133b5d0_Item {
    u8 _0[0x108];
};
struct Unk_133b5d0_Items {
    Unk_133b5d0_Item field_0[6];
};
struct Unk_133bb50_Freer {
    void operator()(Unk_133b5d0_Items* items) { Unk_133cf10(this, reinterpret_cast<u64>(items)); }

    void* allocator;
    u64 size;
    u64 align;
};
using Unk_133b5d0_Owned = std::unique_ptr<Unk_133b5d0_Items, Unk_133bb50_Freer>;
Unk_133b5d0_Owned Unk_133bb50(void* view);

struct Unk_133b5d0_Picture {
    u8 _0[0x3e0];
};
struct Unk_133b5d0_Text {
    u8 _0[0x3d0];
};

// The layout's parts, with the words and the text its messages are made with.
class Unk_133b5d0_Parts : public Unk_239a418 {
public:
    u8 _60[0x280];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_133b5d0_Parts, field_2e0, 0x2e0);

struct Unk_133bf30_Team;

class Unk_133b5d0_View {
public:
    void Unk_133b5d0();
    void Unk_133bf30(const Unk_133bf30_Team* team);

    u64 field_0;
    u64 field_8;
    u8 _10[0xf0];
    u8 field_100[0x1b0];
    Unk_239a418_Ref<Unk_133b5d0_Parts> field_2b0;
    u8 _2b8[0x210];
    Unk_133b5d0_Picture* field_4c8;
    u8 _4d0[0x18];
    Unk_133b5d0_Text* field_4e8;
    u8 _4f0[0x38];
    Unk_239a418_Ref<Unk_133b5d0_Drawer> field_528;
    u8 _530[0xa0];
    Unk_133b5d0_Owned field_5d0;
    Unk_239a418_Ref<Unk_133b5d0_Archive> field_5f0;
    u64 field_5f8;
    Unk_239a418_Ref2<Unk_133b5d0_List> field_600;
    u32 field_608;
    u64 field_610;
    u64 field_618;
    u64 field_620;
    u64 field_628;
    u64 field_630;
    u64 field_638;
    u64 field_640;
    u64 field_648;
    u64 field_650;
};
PKMN_OFFSET_ASSERT(Unk_133b5d0_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_133b5d0_View, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_133b5d0_View, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_133b5d0_View, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_133b5d0_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_133b5d0_View, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_133b5d0_View, field_650, 0x650);

// The parts of the layout that are its Pokemon.
struct Unk_133b5d0_Name : Unk_12b1550_Parts {
    explicit Unk_133b5d0_Name(const char* name) {
        memset(field_0.field_0, 0, sizeof(field_0.field_0));
        strcpy(field_0.field_0, name);
    }
};
const Unk_133b5d0_Name Unk_133b5d0_Names[6] = {
    Unk_133b5d0_Name("L_rental_poke_d_00"), Unk_133b5d0_Name("L_rental_poke_d_01"),
    Unk_133b5d0_Name("L_rental_poke_d_02"), Unk_133b5d0_Name("L_rental_poke_d_03"),
    Unk_133b5d0_Name("L_rental_poke_d_04"), Unk_133b5d0_Name("L_rental_poke_d_05"),
};

extern const u64 Unk_1f33ae0 UNK_LOCAL;

// Gives the drawer the view's list to draw.
inline void Unk_133b5d0_Show(Unk_239a418_Ref<Unk_133b5d0_Drawer> drawer,
                             Unk_14aaec0_Parts* parts,
                             u64 object) {
    u64 key = 0x38f5cbf4c3fda418;
    u64 pane = reinterpret_cast<u64>(Unk_8f3180(parts, &key));
    Unk_14ba7b0(drawer.m_ptr->field_180, object, pane, 0);
}

// 0x710133b5d0
void Unk_133b5d0_View::Unk_133b5d0() {
    Unk_239a418_Ref<Unk_133b5d0_Holder> holder =
        Unk_e7eb10(Unk_e7f7c0_get(reinterpret_cast<const Unk_e7f7c0*>(this)), field_608);
    if (holder.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    field_5f0 = Unk_239a418_Ref<Unk_133b5d0_Archive>(holder.m_ptr->field_60);
    field_5d0 = Unk_133bb50(this);
    Unk_1339b40_Arg arg;
    arg.field_0 = field_8;
    void* layout = field_100;
    arg.Unk_Set(field_630, field_638, field_640, field_648, field_650, field_5f0);
    for (u32 i = 0; i < 6; ++i) {
        arg.field_8 = Unk_133b5d0_Names[i];
        arg.field_70 = &field_4c8[i];
        arg.field_78 = &field_4e8[i];
        Unk_1339b40(reinterpret_cast<Unk_1339b40_Entry*>(&field_5d0->field_0[i]), &arg);
    }
    Unk_133b5d0_Show(field_528, reinterpret_cast<Unk_14aaec0_Parts*>(field_2b0.m_ptr), field_8);
    Unk_239a418_Ref2<Unk_133b5d0_List>(Unk_e83e60(static_cast<Unk_23f4760*>(layout), Unk_1f33ae0))
        .Swap(field_600);
    if (field_600.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_14e1a00(field_600.m_ptr, false);
}

// The panes and labels of a team's texts.
extern const u64 Unk_1f33ae8 UNK_LOCAL;
extern const u64 Unk_1f33af0 UNK_LOCAL;
extern const u64 Unk_1f33af8 UNK_LOCAL;
extern const u64 Unk_1f33b00 UNK_LOCAL;
extern const u64 Unk_1f33b08[14] UNK_LOCAL;

class Unk_23a0e68;
struct Unk_67bea0_Buffer;
struct Unk_14abe00_Parts;
void Unk_785110(void* party, u64 data);
void Unk_14bd9b0(void* icon, u32, u32 kind, u32, void* callable);
u32 Unk_67be60_call(Unk_23a0e68* self, const u16* value);
void Unk_1314a80(void* words, u32 place, Unk_239a418& text, u8, u8);
u16 Unk_67d450(Unk_239a418* message, u64* label, Unk_239a418* text);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 pane, u32);
u32 Unk_7c2af0(u8 language, bool);
void Unk_1313430(Unk_239a418* words, u32 place, u64 text, u32 kind, u32, u32);
void Unk_8f19b0(void* panes,
                const u64& pane,
                Unk_239a418_Ref<Unk_239a418> message,
                const u64& label,
                u32);
void Unk_67bfa0(void* text);
bool Unk_67bf00(Unk_67bea0_Buffer* text, u16 unit);
void Unk_13133a0(void* words, u32 place, Unk_23a0e68& text, u32, u32);

// A rental team, as it's received.
struct Unk_133bf30_Team {
    u64 field_0;
    u16 field_8[14];
    u8 _24[0x2];
    u16 field_26[11];
    u16 field_3c[13];
    u8 field_56[0x814];
    u8 field_86a;
    u8 field_86b;
    u8 field_86c;
    u8 field_86d;
};
PKMN_OFFSET_ASSERT(Unk_133bf30_Team, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_133bf30_Team, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_133bf30_Team, field_56, 0x56);
PKMN_OFFSET_ASSERT(Unk_133bf30_Team, field_86d, 0x86d);

// The callee takes the Pokemon by value.
inline void Unk_SetPokemon(void* entry, Unk_239a418_Ref<Unk_239a418> pokemon) {
    Unk_133ab30(entry, &pokemon);
}

inline void Unk_SetIcon(void* icon, u8 kind, Unk_133ab30_Callable callable) {
    Unk_14bd9b0(icon, 0, kind, 0, &callable);
}

// The frame of the animation that shows which game a team is from.
inline f32 Unk_133bf30_Frame(u8 game) {
    switch (game) {
        case 44:
            return 0.0f;
        case 45:
            return 1.0f;
        default:
            return 0.0f;
    }
}

// 0x710133bf30
void Unk_133b5d0_View::Unk_133bf30(const Unk_133bf30_Team* team) {
    if (team == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Allocator* allocator = reinterpret_cast<Unk_239a418_Allocator*>(field_8);
    Unk_239a418_Ref<Unk_133b5d0_Parts> parts = field_2b0;
    Unk_239a4c0_Ref<Unk_23a7be8> party(Unk_New().Create<Unk_23a7be8>(allocator, allocator));
    Unk_785110(party.m_ptr, reinterpret_cast<u64>(team->field_56));
    for (u32 i = 0; i < 6; ++i) {
        Unk_SetPokemon(&field_5d0->field_0[i], Unk_239a418_Ref<Unk_239a418>(party.m_ptr->vf11(i)));
    }
    {
        Unk_239a418_Ref<Unk_133b5d0_Drawer> drawer = field_528;
        Unk_SetIcon(drawer.m_ptr, team->field_86d, Unk_133ab30_Callable{});
    }
    Unk_239a418_Ref<Unk_239a418> words = parts.m_ptr->field_2e0;
    void* layout = field_100;
    Unk_239a418_Ref<Unk_239a418> text = parts.m_ptr->field_2e8;
    Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(text.m_ptr), team->field_3c);
    Unk_1314a80(words.m_ptr, 0, *text.m_ptr, team->field_86c, team->field_86b);
    Unk_67d450(field_5f0.m_ptr, &field_610, text.m_ptr);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.m_ptr),
                reinterpret_cast<u64>(&Unk_1f33ae8), 10);
    Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(text.m_ptr), team->field_26);
    Unk_1313430(words.m_ptr, 0, reinterpret_cast<u64>(text.m_ptr),
                Unk_7c2af0(team->field_86b, false), 0, 0);
    Unk_67d450(field_5f0.m_ptr, &field_618, text.m_ptr);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.m_ptr),
                reinterpret_cast<u64>(&Unk_1f33af0), 10);
    Unk_8f19b0(layout, Unk_1f33af8, Unk_239a418_Ref<Unk_239a418>(field_5f0.m_ptr), field_620, 10);
    Unk_133ab30_Part* part =
        Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(parts.m_ptr), Unk_1f33b00);
    if (part == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    if (team->field_0 != 0) {
        part->field_58_0 = true;
        for (u32 i = 0; i < 14; ++i) {
            Unk_67bfa0(text.m_ptr);
            Unk_67bf00(reinterpret_cast<Unk_67bea0_Buffer*>(text.m_ptr), team->field_8[i]);
            Unk_13133a0(words.m_ptr, 0, *reinterpret_cast<Unk_23a0e68*>(text.m_ptr), 0, 0);
            Unk_67d450(field_5f0.m_ptr, &field_628, text.m_ptr);
            Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.m_ptr),
                        reinterpret_cast<u64>(&Unk_1f33b08[i]), 10);
        }
    } else {
        part->field_58_0 = false;
    }
    Unk_e83930(static_cast<Unk_23f4760*>(layout), 0xd239181af0c22507,
               Unk_133bf30_Frame(team->field_86a));
}
