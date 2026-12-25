// Scope: common
//
// The Poke Job app's views (Unk_12adc20.h) set the texts of their panes and play their animations,
// found by names made at run time (Unk_12b1550.h). The keys are hashed names whose strings aren't
// in the executable. Placeholder names: rename once the classes are known.
#include <algorithm>

#include "unsorted/Unk_1298270.h"
#include "unsorted/Unk_12adc20.h"
#include "unsorted/Unk_12b1550.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_e83430;
struct Unk_e83850;
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_e83850_call(const Unk_e83850*, void*);
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
void Unk_14ab040(u64, const u64&, bool);

inline void Unk_Play(Unk_23f4760* view, u64 key) {
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(view), &key);
}
inline void Unk_Stop(Unk_23f4760* view, u64 key) {
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(view), &key);
}

void Unk_14bccd0(void*, void*, u32, void*);
inline void Unk_Show(void* target, Unk_5cfaf0_Name name, Unk_242be70_Callable callable) {
    Unk_14bccd0(target, &name, 0, &callable);
}

class Unk_12b1d50_View : public Unk_242be70 {
public:
    void* field_6e0;
};
PKMN_OFFSET_ASSERT(Unk_12b1d50_View, field_6e0, 0x6e0);

// 0x71012b0ec0
void Unk_12b0ec0(u64 a0, u32 a1) {
    Unk_242be70* self = reinterpret_cast<Unk_242be70*>(a0);
    Unk_12b1550_Parts parts = Unk_12b1550_Parts{}.Sub(Unk_12b1550_Name("L_icon_%02d", a1));
    Unk_Stop(&self->field_100, parts.Anime("emotion_off"));
    Unk_e83930(&self->field_100, parts.Anime("emotion"), 0.0f);
    Unk_Play(&self->field_100, parts.Anime("emotion"));
}

// 0x71012b1240
void Unk_12b1240(void* a0, u32 a1, s32 a2) {
    Unk_242be70* self = static_cast<Unk_242be70*>(a0);
    s32 value = std::min(std::max(a2, 0), 999999);
    Unk_12b1550_Parts parts = Unk_12b1550_Parts{}.Sub(Unk_12b1550_Name("L_icon_%02d", a1));
    self->Unk_12ae130(0, value, 6);
    {
        u64 pane = parts.Pane("T_lv_add_00");
        u64 key = 0xe2a4bea82af34d0;
        self->Unk_12adfd0(reinterpret_cast<u64>(&pane), &key, 0);
    }
    Unk_Play(&self->field_100, parts.Anime("add"));
}

// 0x71012b1550
void Unk_12b1550(void* a0, u32 a1) {
    Unk_242be70* self = static_cast<Unk_242be70*>(a0);
    Unk_12b1550_Parts parts = Unk_12b1550_Parts{}.Sub(Unk_12b1550_Name("L_icon_%02d", a1));
    Unk_Play(&self->field_100, parts.Anime("lvup"));
}

// 0x71012b1770
void Unk_12b1770(void* a0, u32 a1, u32 a2) {
    Unk_242be70* self = static_cast<Unk_242be70*>(a0);
    Unk_12b1550_Parts parts = Unk_12b1550_Parts{}.Sub(Unk_12b1550_Name("L_icon_%02d", a1));
    self->Unk_12ae130(0, a2, 3);
    {
        u64 pane = parts.Pane("T_effort_add_00");
        u64 key = 0x29a32f26a6474e4;
        self->Unk_12adfd0(reinterpret_cast<u64>(&pane), &key, 0);
    }
    Unk_Play(&self->field_100, parts.Anime("add_effort"));
}

// 0x71012b1a70
void Unk_12b1a70(void* a0, u32 a1) {
    Unk_242be70* self = static_cast<Unk_242be70*>(a0);
    Unk_12b1550_Parts parts = Unk_12b1550_Parts{}.Sub(Unk_12b1550_Name("L_icon_%02d", a1));
    Unk_Play(&self->field_100, parts.Anime("effort"));
}

// 0x71012b1d50
void Unk_12b1d50(void* a0, void* a1, void* a2, void* a3) {
    Unk_12b1d50_View* self = static_cast<Unk_12b1d50_View*>(a0);
    Unk_12b1550_Parts parts{};
    u64 anime = parts.Anime("text");
    Unk_e83930(&self->field_100, anime, 1.0f);
    {
        u64 pane = parts.Pane("T_title_01");
        self->Unk_12adfd0(reinterpret_cast<u64>(&pane), static_cast<u64*>(a1), 1);
    }
    {
        u64 pane = parts.Pane("T_title_02");
        self->Unk_12adfd0(reinterpret_cast<u64>(&pane), static_cast<u64*>(a2), 0);
    }
    Unk_Show(self->field_6e0, *static_cast<const Unk_5cfaf0_Name*>(a3), Unk_242be70_Callable());
}

// 0x71012b2070
void Unk_12b2070(void* a0) {
    Unk_242be70* self = static_cast<Unk_242be70*>(a0);
    {
        u64 pane = Unk_12b1550_Parts{}.Pane("T_title_00");
        u64 key = 0xc140e7cb6966b763;
        self->Unk_12adfd0(reinterpret_cast<u64>(&pane), &key, 0);
    }
    Unk_12b1550_Parts root{};
    for (u32 i = 0; i < 30; ++i) {
        Unk_12b1550_Parts parts = root.Sub(Unk_12b1550_Name("L_icon_%02d", i));
        {
            u64 pane = parts.Pane("T_00");
            u64 key = 0x28629f26a53bc8f;
            self->Unk_12adfd0(reinterpret_cast<u64>(&pane), &key, 0);
        }
        {
            u64 pane = parts.Pane("T_effort_00");
            u64 key = 0x29a35f26a6479fd;
            self->Unk_12adfd0(reinterpret_cast<u64>(&pane), &key, 0);
        }
    }
}

// 0x71012b52e0
void Unk_12b52e0(void* a0) {
    Unk_242be70* self = static_cast<Unk_242be70*>(a0);
    Unk_12b1550_Parts parts{};
    {
        u64 pane = parts.Pane("T_contents_00_00");
        u64 key = 0x27f2cf26a4da2fa;
        self->Unk_12adfd0(reinterpret_cast<u64>(&pane), &key, 0);
    }
    {
        u64 pane = parts.Pane("T_contents_01_00");
        u64 key = 0x282aff26a50b76a;
        self->Unk_12adfd0(reinterpret_cast<u64>(&pane), &key, 0);
    }
    {
        u64 pane = parts.Pane("T_contents_03_00");
        u64 key = 0x282a9f26a50ad38;
        self->Unk_12adfd0(reinterpret_cast<u64>(&pane), &key, 0);
    }
}

// 0x71012b5db0
void Unk_12b5db0(void* a0, u32 a1) {
    Unk_242be70* self = static_cast<Unk_242be70*>(a0);
    Unk_12b1550_Parts root{};
    for (s32 i = 0; i < 9; ++i) {
        Unk_12b1550_Parts parts = root.Sub2(Unk_12b1550_Name("P_star_%02d", i));
        if (i < static_cast<s32>(a1))
            Unk_14ab040(reinterpret_cast<u64>(
                            Unk_239a418_Ref<Unk_242be70_Parts>(self->Body()->field_1b0).m_ptr),
                        parts.Pane(), true);
        else
            Unk_14ab040(reinterpret_cast<u64>(
                            Unk_239a418_Ref<Unk_242be70_Parts>(self->Body()->field_1b0).m_ptr),
                        parts.Pane(), false);
    }
}

// The view of a job.
class Unk_12b6100_View : public Unk_242be70 {
public:
    u8 _6e0[0x150];
    Unk_1298270_Jobs* field_830;
    s32 field_838;
};
PKMN_OFFSET_ASSERT(Unk_12b6100_View, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_12b6100_View, field_838, 0x838);

// 0x71012b6100
void Unk_12b6100(void* a0) {
    Unk_12b6100_View* self = static_cast<Unk_12b6100_View*>(a0);
    Unk_239a418_Ref<Unk_13736e0_Owner> owner = Unk_24ba4e0->field_268;
    const Unk_13736e0_Entry* entry = Unk_13736e0(owner.m_ptr, self->field_838);
    Unk_12b1550_Parts parts{};
    u64 pane = parts.Pane("T_status_00");
    u64 anime = parts.Anime("change_icon");
    switch (entry->field_0) {
        case 3: {
            u64 key = 0x27f20f26a4d8e96;
            self->Unk_12adfd0(reinterpret_cast<u64>(&pane), &key, 0);
            Unk_e83930(&self->field_100, anime, 3.0f);
            break;
        }
        case 2: {
            u64 key = 0x27f23f26a4d93af;
            self->Unk_12adfd0(reinterpret_cast<u64>(&pane), &key, 0);
            Unk_e83930(&self->field_100, anime, 2.0f);
            break;
        }
        default:
            if (!self->field_830->Unk_129e870(self->field_838)) {
                u64 key = 0x27f22f26a4d91fc;
                self->Unk_12adfd0(reinterpret_cast<u64>(&pane), &key, 0);
                Unk_e83930(&self->field_100, anime, 0.0f);
            } else {
                u64 key = 0x28631f26a53ca27;
                self->Unk_12adfd0(reinterpret_cast<u64>(&pane), &key, 0);
                Unk_e83930(&self->field_100, anime, 1.0f);
            }
            break;
    }
}
