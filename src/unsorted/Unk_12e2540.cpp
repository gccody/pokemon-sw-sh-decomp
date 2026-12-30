// Scope: common
//
// What a page of a Pokemon's summary does with what was chosen on it (0x71012e2540). Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "contents/common/framework.h"

#include "unsorted/Unk_12e3f60.h"

struct Unk_769040;
struct Unk_12e3f20;

// The Pokemon the scene shows.
struct Unk_12e2540_List {
    u32 field_0;  // where they're from
    u8 _4[0x11];
    bool field_15;
};
PKMN_OFFSET_ASSERT(Unk_12e2540_List, field_15, 0x15);
PKMN_SIZE_ASSERT(Unk_12e2540_List, 0x18);

class Unk_242ea28 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_12e2540_List* field_60;
};
PKMN_OFFSET_ASSERT(Unk_242ea28, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_242ea28, 0x68);

bool Unk_12d3d90(void* list);

struct Unk_12e2540_View {
    // Whether the button for the ribbons can be used.
    bool Unk_CanShow() const {
        if (field_650 == 2)
            return true;
        if (field_650 == 3)
            return field_5e8->field_15 && !Unk_12d3d90(field_5e8) && field_5e8->field_0 != 1;
        return false;
    }

    u8 _0[0x5cc];
    u32 field_5cc;  // what was chosen
    u8 _5d0[0x18];
    Unk_12e2540_List* field_5e8;
    u8 _5f0[0x20];
    void* field_610;
    void* field_618;
    void* field_620;
    void* field_628;
    void* field_630;
    void* field_638;
    void* field_640;
    void* field_648;
    u32 field_650;
};
PKMN_OFFSET_ASSERT(Unk_12e2540_View, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_12e2540_View, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12e2540_View, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_12e2540_View, field_650, 0x650);
PKMN_SIZE_ASSERT(Unk_12e2540_View, 0x658);

struct Unk_12e2540_State {
    void Unk_Set(u32 state, u32 next) {
        field_0 = state;
        field_4 = next;
    }

    u32 field_0;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_12e2540_State, 0x8);

struct Unk_12e2540_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;  // the scene's handle
    u8 _70[0x8];
    Unk_12e2540_State field_78;
    Unk_12e2540_View* field_80;
    Unk_12e3f60* field_88;
};
PKMN_OFFSET_ASSERT(Unk_12e2540_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12e2540_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12e2540_Self, field_88, 0x88);
PKMN_SIZE_ASSERT(Unk_12e2540_Self, 0x90);

void* Unk_12d2130(void* list);  // the chosen Pokemon
bool Unk_769040_call(const Unk_769040* pokemon, u32 ribbon);
bool Unk_eb6530(void* view);
void Unk_e807f0_call(Unk_e807f0* view, bool value);
void Unk_14e1a00(void* pane, bool visible);
void Unk_12d1f00(void* view, u32, bool);
void Unk_12d2030(void* view, u32);
void Unk_12d4a20(void* view, bool);
void Unk_12e1e10(void* self);
void Unk_12e2db0(void* self, u64 key);
void Unk_12e3f20_set(const Unk_12e3f20* view, bool);
bool Unk_12e3f40(void* view);
bool Unk_12ef540(void* scene);
void Unk_12ef560(void* scene);
void Unk_12ef650(void* scene);

inline bool Unk_HasRibbon(void* pokemon) {
    for (u32 i = 0; i <= 97; ++i) {
        if (Unk_769040_call(static_cast<const Unk_769040*>(pokemon), i))
            return true;
    }
    return false;
}

inline Unk_242ea28& Unk_Scene(Unk_12e2540_Self* self) {
    return Unk_DynamicCastRef<Unk_242ea28>(reinterpret_cast<Unk_239a498*>(
        reinterpret_cast<Unk_239a418_Handle*>(self->field_68.m_ptr)->field_60));
}

inline void Unk_ShowRibbonButton(Unk_12e2540_View* view, bool has) {
    const bool visible = has & view->Unk_CanShow();
    Unk_14e1a00(view->field_630, visible);
}

// What follows a change of the Pokemon shown: the page's own list is made again.
inline void Unk_Follow(Unk_12e2540_Self* self, Unk_242ea28* scene) {
    if (Unk_12ef540(scene)) {
        Unk_12d2030(self->field_80, 3);
        Unk_12d1f00(self->field_80, 3, false);
        self->field_78.Unk_Set(6, 0);
    } else {
        self->field_88->Unk_12e3f60_Sort();
    }
}

// 0x71012e2540
void Unk_12e2540(void* a0) {
    Unk_12e2540_Self* self = static_cast<Unk_12e2540_Self*>(a0);
    if (self->field_80->field_5cc != 0) {
        Unk_242ea28* scene = Unk_DynamicCast<Unk_242ea28>(Unk_HandleObject(self->field_68));
        switch (self->field_80->field_5cc) {
            case 1:
                Unk_12ef560(scene);
                Unk_12e1e10(self);
                Unk_ShowRibbonButton(self->field_80,
                                     Unk_HasRibbon(Unk_12d2130(Unk_Scene(self).field_60)));
                Unk_Follow(self, scene);
                break;
            case 2:
                Unk_12ef560(scene);
                Unk_12e1e10(self);
                Unk_ShowRibbonButton(self->field_80,
                                     Unk_HasRibbon(Unk_12d2130(Unk_Scene(self).field_60)));
                Unk_Follow(self, scene);
                break;
            case 4:
                self->field_78.Unk_Set(6, 4);
                break;
            case 3:
                self->field_78.Unk_Set(6, 0);
                break;
            case 7: {
                self->field_78.field_0 = 2;
                self->field_88->Unk_Show(0x4b05a5fff917c398);
                Unk_12e3f20_set(reinterpret_cast<const Unk_12e3f20*>(self->field_88), true);
                Unk_12e3f60* ribbons = self->field_88;
                Unk_14e1a00(ribbons->field_5f8, true);
                Unk_14e1a00(ribbons->field_600, true);
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
                Unk_12d4a20(self->field_80, Unk_12e3f40(self->field_88));
                Unk_12e2540_View* view = self->field_80;
                Unk_14e1a00(view->field_610, false);
                Unk_14e1a00(view->field_618, false);
                Unk_14e1a00(view->field_648, false);
                Unk_14e1a00(view->field_640, false);
                Unk_14e1a00(view->field_638, false);
                Unk_14e1a00(view->field_620, false);
                Unk_14e1a00(view->field_628, false);
                Unk_12e2540_View* other = self->field_80;
                if (other->field_650 == 3 && other->field_5e8->field_15)
                    Unk_12d3d90(other->field_5e8);
                Unk_14e1a00(other->field_630, false);
                Unk_12e2540_List* list = Unk_Scene(self).field_60;
                if (list->field_15)
                    Unk_12d3d90(list);
                self->field_88->field_6710->field_58_0 = false;
                break;
            }
            case 8:
                Unk_12ef650(scene);
                break;
            case 9:
                if (scene->field_60->field_0 != 7) {
                    self->field_78.Unk_Set(6, 5);
                } else {
                    self->field_78.field_0 = 3;
                    Unk_12e2db0(self, 0x1c610abe15c6794b);
                }
                break;
        }
        self->field_80->field_5cc = 0;
    }
    if (Unk_eb6530(self->field_80))
        self->field_78.Unk_Set(6, 5);
}
