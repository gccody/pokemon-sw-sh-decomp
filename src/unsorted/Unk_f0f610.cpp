// Scope: common
//
// The view of a party's level gauges: makes the plate of each Pokemon (Unk_23fb4d0.h), hides the
// plates left over, and sets the names of the six parameters. Placeholder names: rename once the
// class is known.
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_12b1550.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23fb4d0.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_d0c0.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_7847d0;
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
void Unk_14ab040(u64 parts, const u64& pane, bool visible);
void Unk_f0fea0(void* self, u64 pane, void* text);

bool Unk_1502120(const Unk_5cfaf0_Name& name);
void Unk_e83540(Unk_23f4760* self, const u64& key, const Unk_23d4470_Callable& callable);

struct Unk_14aaec0_Parts;
void* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& key);
void Unk_e833a0(Unk_23f4760* self, const char* name);

// A pane of the layout.
struct Unk_f0f610_Pane {
    void Unk_Show() {
        if (!(field_58 & 1))
            field_58 |= 1;
    }

    u8 _0[0x58];
    u8 field_58;
};

// The party.
class Unk_f0f610_Party : public Unk_239a418 {
public:
    virtual void vf6b();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_239a418* vf10(u32 index);
};

struct Unk_f0f610_Icon {
    u8 _0[0x3e0];
};

class Unk_f0f610_View : public Unk_239a418 {
public:
    void Unk_f0f610();
    Unk_f0f610_Pane* Unk_FindPane(const u64& key) {
        return static_cast<Unk_f0f610_Pane*>(
            Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(field_2b0.m_ptr), key));
    }
    void Unk_SetText(u64 pane, u64 text) { Unk_f0fea0(this, reinterpret_cast<u64>(&pane), &text); }

    Unk_23f4760* Unk_Layout() { return reinterpret_cast<Unk_23f4760*>(field_100); }

    u8 _60[0xa0];
    u64 field_100[0x36];
    Unk_239a418_Ref<Unk_239a418> field_2b0;
    u8 _2b8[0x210];
    Unk_f0f610_Icon* field_4c8;
    u8 _4d0[0x100];
    Unk_f0f610_Party* field_5d0;
    Unk_239a418* field_5d8;
    u8 _5e0[0x90];
    bool field_670;
    u8 _671[0x27];
    Unk_239a418_Ref<Unk_23fb4d0> field_698[6];
};
PKMN_OFFSET_ASSERT(Unk_f0f610_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f0f610_View, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_f0f610_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_f0f610_View, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_f0f610_View, field_698, 0x698);

inline u32 Unk_Count(const Unk_f0f610_Party* party) {
    return Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party));
}

inline Unk_239a418_Ref<Unk_23fb4d0> Unk_MakePlate(Unk_239a418_Allocator* allocator,
                                                  u32 index,
                                                  const Unk_12b1550_Parts& parts,
                                                  Unk_239a418* pokemon,
                                                  Unk_f12ee0_View* view,
                                                  void* icon,
                                                  Unk_239a418* object) {
    return Unk_239a418_Ref<Unk_23fb4d0>(
        Unk_New().Create<Unk_23fb4d0>(allocator, index, parts, pokemon, view, icon, object));
}

// 0x7100f0f610
// NON_MATCHING: the first loop walks field_698 with a pointer; the original keeps the byte offset
// from this and adds it at each access. Everything else is the same.
void Unk_f0f610_View::Unk_f0f610() {
    u32 count = Unk_Count(field_5d0);
    Unk_12b1550_Parts root{};
    Unk_f0f610_Icon* icons = field_4c8;
    for (u32 i = 0; i < count; ++i) {
        Unk_239a418* pokemon = field_5d0->vf10(i);
        field_698[i] =
            Unk_MakePlate(field_8, i, root, pokemon, reinterpret_cast<Unk_f12ee0_View*>(this),
                          &icons[i], field_5d8);
    }
    for (s32 i = 6 - count; i > 0; --i) {
        Unk_12b1550_Parts parts = root.Sub3(Unk_12b1550_Name("L_pokeplate_%02d", 6 - i));
        Unk_14ab040(reinterpret_cast<u64>(Unk_239a418_Ref<Unk_239a418>(field_2b0).m_ptr),
                    parts.Pane(), false);
    }
    for (u32 i = 0, n = Unk_Count(field_5d0); i < n; ++i)
        field_698[i].m_ptr->Unk_f11a40();
    Unk_SetText(root.Pane("T_ParamName_00"), 0xb53597d09c76aa77);
    Unk_SetText(root.Pane("T_ParamName_01"), 0xb53594d09c76a55e);
    Unk_SetText(root.Pane("T_ParamName_02"), 0xb53595d09c76a711);
    Unk_SetText(root.Pane("T_ParamName_03"), 0xb53592d09c76a1f8);
    Unk_SetText(root.Pane("T_ParamName_04"), 0xb53593d09c76a3ab);
    Unk_SetText(root.Pane("T_ParamName_05"), 0xb53590d09c769e92);
}

// What's run once the levels' window is in: it stays. The four functions are this file's own.
#pragma GCC visibility push(hidden)
struct Unk_f102a0_Shown {
    Unk_f0f610_View* field_0;
};

// 0x7100f11390
bool Unk_f11390(Unk_f102a0_Shown* self) {
    Unk_e833a0(self->field_0->Unk_Layout(), "anime_add_in");
    return true;
}

// 0x7100f113c0
void Unk_f113c0_update() {}

// 0x7100f113d0
void Unk_f113d0_set(const Unk_f102a0_Shown* self, Unk_f102a0_Shown* value) {
    *value = *self;
}

// 0x7100f113e0
void Unk_f113e0_set(const Unk_f102a0_Shown* self, Unk_f102a0_Shown* value) {
    *value = *self;
}

#pragma GCC visibility pop

// Plays an animation; the callable is run at its end.
inline void Unk_PlayThen(Unk_23f4760* layout, const u64& key, Unk_add740_Callable callable) {
    Unk_e83540(layout, key, reinterpret_cast<const Unk_23d4470_Callable&>(callable));
}

// Shows the levels' window: plays its animation, and the sound.
// 0x7100f102a0
void Unk_f102a0(void* a0) {
    Unk_f0f610_View* self = static_cast<Unk_f0f610_View*>(a0);
    Unk_23f4760* layout = self->Unk_Layout();
    self->Unk_FindPane(0xae2ef70c0f9e873e)->Unk_Show();
    const Unk_add740_Callable shown = Unk_add740_Callable::Unk_Of(
        self, Unk_f11390, Unk_f113c0_update, Unk_f113d0_set, Unk_f113e0_set);
    Unk_PlayThen(layout, 0x87b70e51b082a953, shown);
    self->field_670 = true;
    Unk_1502120(Unk_5cfad0_Literal("Play_UI_common_lv_up_window").Unk_5cfad0());
}
