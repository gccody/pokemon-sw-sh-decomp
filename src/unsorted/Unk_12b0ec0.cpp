// Scope: common
//
// Unk_242be70's derived classes (Unk_12adc20.h): what they show in their
// layouts, by the names of their parts. Some of the numbered icons' parts,
// then a page's texts and a job's state. Unk_12b5db0 (the stars) isn't matched
// yet. Placeholder names: rename once the classes are known.
#include <algorithm>

#include "unsorted/Unk_1298270.h"
#include "unsorted/Unk_12adc20.h"
#include "unsorted/Unk_23d3240_Parts.h"
#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_e83430;
struct Unk_e83850;

// Placeholders: the signatures are what the calls pass.
void Unk_e83430_call(const Unk_e83430* self, void* key);
void Unk_e83850_call(const Unk_e83850* self, void* key);
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
void Unk_14e1a00(void* pane, bool visible);
void Unk_14ab040(u64 self, const u64& pane, bool visible);
void Unk_12aff60(void* self);
void Unk_14bbf30(void* self, void* pokemon, u32 arg2, u32 arg3, void* done);
void Unk_14bccd0(void* self, void* name, u32 arg2, void* done);

namespace {

// One of the icons a page has (the class of Unk_14bccd0).
struct Unk_Icon {
    u8 _0[0x3d0];
};

// One of the Pokemon a page shows (the class of Unk_14bbf30).
struct Unk_PokeIcon {
    u8 _0[0x3e0];
};

// The derived class whose page shows Pokemon.
struct Unk_PokeView {
    u8 _0[0x4c8];
    Unk_PokeIcon* field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_PokeView, field_4c8, 0x4c8);

// The derived class that counts up to six (the buttons at +0x770 and +0x778
// are for more and for less).
struct Unk_CountView {
    u8 _0[0x6e0];
    s32 field_6e0;
    u8 _6e4[0x8c];
    void* field_770;
    void* field_778;
};
PKMN_OFFSET_ASSERT(Unk_CountView, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_CountView, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_CountView, field_778, 0x778);

// What these functions read of the derived classes.
struct Unk_View : public Unk_242be70 {
    // Shows a text (the names' strings aren't in the executable) on a pane.
    void Unk_SetText(const u64& pane, const u64& text, u32 id) {
        Unk_12adfd0(reinterpret_cast<u64>(&pane), const_cast<u64*>(&text), id);
    }

    // The parts of the layout.
    Unk_239a418_Ref2<Unk_242be70_Parts> Unk_Parts() { return Body()->field_1b0; }

    void* field_6e0;
    Unk_Icon* field_6e8;
    u8 _6f0[0x140];
    Unk_1298270_Jobs* field_830;
    s32 field_838;
    u32 field_83c;
    bool field_840;
};
PKMN_OFFSET_ASSERT(Unk_View, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_View, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_View, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_View, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_View, field_840, 0x840);

inline void Unk_SetVisible(Unk_View* self, u64 pane, bool visible) {
    Unk_14ab040(reinterpret_cast<u64>(self->Unk_Parts().Get()), u64(pane), visible);
}

inline void Unk_Play(Unk_23f4760* player, const u64& anime) {
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(player), const_cast<u64*>(&anime));
}

inline void Unk_Stop(Unk_23f4760* player, const u64& anime) {
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(player), const_cast<u64*>(&anime));
}

// An object, passed by value.
template <class T>
inline void* Unk_ByValue(T value) {
    return &value;
}

// The frame of a job's state.
inline void Unk_PlayState(Unk_23f4760* player,
                          const u64& anime,
                          const Unk_13736e0_Entry* job,
                          Unk_View* self,
                          s32 id) {
    switch (job->field_0) {
        case 3:
            Unk_e83930(player, anime, 3.0f);
            break;
        case 2:
            Unk_e83930(player, anime, 2.0f);
            break;
        default:
            if (self->field_830->Unk_129e870(id) == 0) {
                Unk_e83930(player, anime, 0.0f);
            } else {
                Unk_e83930(player, anime, 1.0f);
            }
    }
}

inline void Unk_SetPokemon(Unk_PokeIcon* icon, void* pokemon, Unk_c6e010_Callable done) {
    Unk_14bbf30(icon, pokemon, 0, 0, Unk_ByValue(done));
}

}  // namespace

// 0x71012aff60
void Unk_12aff60(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    Unk_23d3240_Parts parts{};
    for (s32 i = 0; i < 30; ++i) {
        Unk_23d3240_Parts icon = Unk_23d3240_Sub(parts, Unk_23d3240_Numbered("L_icon_%02d", i));
        Unk_e83930(&self->field_100, icon.Anime("lvup"), 0.0f);
        Unk_Stop(&self->field_100, icon.Anime("lvup"));
        Unk_e83930(&self->field_100, icon.Anime("add"), 0.0f);
        Unk_Stop(&self->field_100, icon.Anime("add"));
        Unk_e83930(&self->field_100, icon.Anime("add_effort"), 0.0f);
        Unk_Stop(&self->field_100, icon.Anime("add_effort"));
        Unk_e83930(&self->field_100, icon.Anime("effort"), 0.0f);
        Unk_Stop(&self->field_100, icon.Anime("effort"));
        Unk_Stop(&self->field_100, icon.Anime("emotion"));
        Unk_Play(&self->field_100, icon.Anime("emotion_off"));
    }
}

// 0x71012b07a0
void Unk_12b07a0(void* a0, const Unk_239a418_Ref<Unk_239a418>* a1, s32 a2) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    Unk_12aff60(self);
    Unk_23d3240_Parts parts{};
    for (s32 i = 0; i < 30; ++i) {
        Unk_23d3240_Parts icon =
            Unk_23d3240_Sub(Unk_23d3240_Sub(parts, Unk_23d3240_Numbered("L_icon_%02d", i)),
                            Unk_23d3240_Literal("L_pokeicon_00"));
        if (i >= a2) {
            Unk_14ab040(reinterpret_cast<u64>(self->Unk_Parts().Get()), icon.Pane(), false);
        } else {
            Unk_239a418_Ref<Unk_239a418> pokemon = a1[i];
            Unk_14ab040(reinterpret_cast<u64>(self->Unk_Parts().Get()), icon.Pane(), true);
            Unk_SetPokemon(reinterpret_cast<Unk_PokeView*>(self)->field_4c8 + i, pokemon.m_ptr,
                           Unk_c6e010_Callable{});
        }
    }
    if (a2 > 1) {
        self->Unk_SetText(Unk_23d3240_Parts{}.Pane("T_title_00"), 0x633acbd76464d365, 0);
    } else {
        self->Unk_SetText(Unk_23d3240_Parts{}.Pane("T_title_00"), 0xc140e7cb6966b763, 0);
    }
}

// 0x71012b0ec0
void Unk_12b0ec0(u64 a0, u32 a1) {
    Unk_View* self = reinterpret_cast<Unk_View*>(a0);
    Unk_23d3240_Parts icon =
        Unk_23d3240_Sub(Unk_23d3240_Parts{}, Unk_23d3240_Numbered("L_icon_%02d", a1));
    Unk_Stop(&self->field_100, icon.Anime("emotion_off"));
    Unk_e83930(&self->field_100, icon.Anime("emotion"), 0.0f);
    Unk_Play(&self->field_100, icon.Anime("emotion"));
}

// 0x71012b1240
void Unk_12b1240(void* a0, u32 a1, s32 a2) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    s32 value = std::min(std::max(a2, 0), 999999);
    Unk_23d3240_Parts icon =
        Unk_23d3240_Sub(Unk_23d3240_Parts{}, Unk_23d3240_Numbered("L_icon_%02d", a1));
    self->Unk_12ae130(0, value, 6);
    self->Unk_SetText(icon.Pane("T_lv_add_00"), 0x0e2a4bea82af34d0, 0);
    Unk_Play(&self->field_100, icon.Anime("add"));
}

// 0x71012b1550
void Unk_12b1550(void* a0, u32 a1) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    Unk_23d3240_Parts icon =
        Unk_23d3240_Sub(Unk_23d3240_Parts{}, Unk_23d3240_Numbered("L_icon_%02d", a1));
    Unk_Play(&self->field_100, icon.Anime("lvup"));
}

// 0x71012b1770
void Unk_12b1770(void* a0, u32 a1, u32 a2) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    Unk_23d3240_Parts icon =
        Unk_23d3240_Sub(Unk_23d3240_Parts{}, Unk_23d3240_Numbered("L_icon_%02d", a1));
    self->Unk_12ae130(0, a2, 3);
    self->Unk_SetText(icon.Pane("T_effort_add_00"), 0x29a32f26a6474e4, 0);
    Unk_Play(&self->field_100, icon.Anime("add_effort"));
}

// 0x71012b1a70
void Unk_12b1a70(void* a0, u32 a1) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    Unk_23d3240_Parts icon =
        Unk_23d3240_Sub(Unk_23d3240_Parts{}, Unk_23d3240_Numbered("L_icon_%02d", a1));
    Unk_Play(&self->field_100, icon.Anime("effort"));
}

// 0x71012b1d50
void Unk_12b1d50(void* a0, void* a1, void* a2, void* a3) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    Unk_23d3240_Parts parts{};
    u64 anime = parts.Anime("text");
    Unk_e83930(&self->field_100, anime, 1.0f);
    self->Unk_SetText(parts.Pane("T_title_01"), *static_cast<const u64*>(a1), 1);
    self->Unk_SetText(parts.Pane("T_title_02"), *static_cast<const u64*>(a2), 0);
    Unk_14bccd0(self->field_6e0, Unk_ByValue(*static_cast<const Unk_5cfaf0_Name*>(a3)), 0,
                Unk_ByValue(Unk_c6e010_Callable{}));
}

// 0x71012b2070
void Unk_12b2070(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    self->Unk_SetText(Unk_23d3240_Parts{}.Pane("T_title_00"), 0xc140e7cb6966b763, 0);
    Unk_23d3240_Parts parts{};
    for (u32 i = 0; i < 30; ++i) {
        Unk_23d3240_Parts icon = Unk_23d3240_Sub(parts, Unk_23d3240_Numbered("L_icon_%02d", i));
        self->Unk_SetText(icon.Pane("T_00"), 0x28629f26a53bc8f, 0);
        self->Unk_SetText(icon.Pane("T_effort_00"), 0x29a35f26a6479fd, 0);
    }
}

// 0x71012b32d0
void Unk_12b32d0(void* a0, u32 a1) {
    static constexpr u64 texts[] = {
        0x2892ef26a55fae5, 0x2892df26a55f932, 0x2892ff26a55fc98, 0x28930f26a55fe4b,
        0x28931f26a55fffe, 0x28932f26a5601b1, 0x28933f26a560364,
    };
    Unk_View* self = static_cast<Unk_View*>(a0);
    Unk_CountView* view = static_cast<Unk_CountView*>(a0);
    s32 count = a1;
    view->field_6e0 = std::min(std::max(count, 0), 6);
    if (view->field_6e0 == 0) {
        Unk_14e1a00(view->field_778, false);
        Unk_14e1a00(view->field_770, true);
    } else if (view->field_6e0 == 6) {
        Unk_14e1a00(view->field_778, true);
        Unk_14e1a00(view->field_770, false);
    } else {
        Unk_14e1a00(view->field_778, true);
        Unk_14e1a00(view->field_770, true);
    }
    Unk_SetVisible(self, 0xc0b802cc3afa6c58, std::max(count, 0) < 6);
    Unk_SetVisible(self, 0xc0b803cc3afa6e0b, count > 0);
    u64 text = 0;
    if (view->field_6e0 >= 0 && view->field_6e0 < 7)
        text = texts[view->field_6e0];
    self->Unk_SetText(Unk_23d3240_Parts{}.Pane("T_pw_counter_00"), text, 0);
}

// 0x71012b52e0
void Unk_12b52e0(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    Unk_23d3240_Parts parts{};
    self->Unk_SetText(parts.Pane("T_contents_00_00"), 0x27f2cf26a4da2fa, 0);
    self->Unk_SetText(parts.Pane("T_contents_01_00"), 0x282aff26a50b76a, 0);
    self->Unk_SetText(parts.Pane("T_contents_03_00"), 0x282a9f26a50ad38, 0);
}

// 0x71012b5790
void Unk_12b5790(u64 a0, u32 a1, u32 a2) {
    Unk_View* self = reinterpret_cast<Unk_View*>(a0);
    Unk_1298270_Jobs* list = self->field_830;
    s32 id = list->field_140[static_cast<s32>(a1)];
    Unk_239a418_Ref<Unk_13736e0_Owner> jobs = Unk_24ba4e0->field_268;
    const Unk_13736e0_Entry* job = Unk_13736e0(jobs.m_ptr, id);
    Unk_23d3240_Parts parts{};
    Unk_23d3240_Parts button =
        Unk_23d3240_Sub(parts, Unk_23d3240_Numbered("L_button_item_%02d", a2));
    if (!self->field_840) {
        Unk_11069b0_String title = list->Unk_129e550(id);
        self->Unk_SetText(button.Pane("T_com_msg_01"), u64(title.hash), 0);
        Unk_14ab040(reinterpret_cast<u64>(self->Unk_Parts().Get()), button.Pane("L_new_00"),
                    job->field_19);
        Unk_11069b0_String icon = self->field_830->Unk_129e740(id);
        Unk_14bccd0(self->field_6e8 + static_cast<s32>(a2),
                    Unk_ByValue(reinterpret_cast<const Unk_5cfaf0_Name&>(icon)), 0,
                    Unk_ByValue(Unk_c6e010_Callable{}));
    }
    u64 anime = button.Anime("change_icon");
    Unk_PlayState(&self->field_100, anime, job, self, id);
}

// 0x71012b6100
void Unk_12b6100(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    Unk_239a418_Ref<Unk_13736e0_Owner> jobs = Unk_24ba4e0->field_268;
    const Unk_13736e0_Entry* job = Unk_13736e0(jobs.m_ptr, self->field_838);
    Unk_23d3240_Parts parts{};
    u64 pane = parts.Pane("T_status_00");
    u64 anime = parts.Anime("change_icon");
    switch (job->field_0) {
        case 3:
            self->Unk_SetText(pane, 0x27f20f26a4d8e96, 0);
            Unk_e83930(&self->field_100, anime, 3.0f);
            break;
        case 2:
            self->Unk_SetText(pane, 0x27f23f26a4d93af, 0);
            Unk_e83930(&self->field_100, anime, 2.0f);
            break;
        default:
            if (self->field_830->Unk_129e870(self->field_838) == 0) {
                self->Unk_SetText(pane, 0x27f22f26a4d91fc, 0);
                Unk_e83930(&self->field_100, anime, 0.0f);
            } else {
                self->Unk_SetText(pane, 0x28631f26a53ca27, 0);
                Unk_e83930(&self->field_100, anime, 1.0f);
            }
    }
}
