// Scope: common
// A state's start (Unk_242ea28's app): once none of its views is busy, it
// shows their parts. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/framework.h"

struct Unk_769040;
struct Unk_12e2320_Entry {
    u32 field_0;  // the kind
    u8 _4[0x11];
    bool field_15;
};
PKMN_OFFSET_ASSERT(Unk_12e2320_Entry, field_15, 0x15);

struct Unk_12e2320_List {
    u8 _0[0x5e8];
    Unk_12e2320_Entry* field_5e8;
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
PKMN_OFFSET_ASSERT(Unk_12e2320_List, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12e2320_List, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_12e2320_List, field_650, 0x650);

struct Unk_12e2320_Buttons {
    u8 _0[0x5f8];
    void* field_5f8;
    void* field_600;
};
PKMN_OFFSET_ASSERT(Unk_12e2320_Buttons, field_5f8, 0x5f8);

struct Unk_12e2320_Self : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x8];
    u32 field_78;
    Unk_12e2320_List* field_80;
    Unk_12e2320_Buttons* field_88;
    void* field_90;
    void* field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_12e2320_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12e2320_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12e2320_Self, field_a0, 0xa0);

// The app.
class Unk_242ea28 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    void* field_60;
    u8 _68[0x8];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_242ea28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_242ea28, field_70, 0x70);

bool Unk_eb6530(void*);
void Unk_14e1a00(void*, bool);
void Unk_e80580(u64, bool, bool);
const Unk_769040* Unk_12d2130(void*);
bool Unk_769040_call(const Unk_769040*, u32);
bool Unk_12d3d90(void*);

namespace {

inline Unk_242ea28* Unk_12e2320_App(const Unk_12e2320_Self* self) {
    return Unk_DynamicCast<Unk_242ea28>(Unk_HandleObject(self->field_68));
}

inline bool Unk_12e2320_Busy(const Unk_12e2320_Self* self) {
    bool busy = Unk_eb6530(self->field_80);
    if (Unk_12e2320_App(self)->field_70 != 1) {
        busy |= Unk_eb6530(self->field_88);
        busy |= Unk_eb6530(self->field_98);
        busy |= Unk_eb6530(self->field_a0);
    }
    return busy;
}

inline void Unk_12e2320_Show(Unk_12e2320_List* list, bool more) {
    Unk_14e1a00(list->field_610, list->field_5e8->field_0 != 3);
    Unk_14e1a00(list->field_618, list->field_5e8->field_0 != 3);
    Unk_14e1a00(list->field_648, true);
    Unk_14e1a00(list->field_640, true);
    Unk_14e1a00(list->field_638, true);
    Unk_14e1a00(list->field_620, true);
    Unk_14e1a00(list->field_628, more);
}

inline void Unk_12e2320_ShowMore(Unk_12e2320_List* list) {
    bool shown;
    switch (list->field_650) {
        case 3:
            if (!list->field_5e8->field_15 || Unk_12d3d90(list->field_5e8)) {
                shown = false;
                break;
            }
            shown = list->field_5e8->field_0 != 1;
            break;
        case 2:
            shown = true;
            break;
        default:
            shown = false;
            break;
    }
    Unk_14e1a00(list->field_630, shown);
}

}  // namespace

// 0x71012e2320
// NON_MATCHING: the address of field_88 is kept in a register from the test on
// (GVN's PRE merges it from the two ways in), where the original computes it
// at each load; 24 bytes longer.
bool Unk_12e2320(void* a0) {
    Unk_12e2320_Self* self = static_cast<Unk_12e2320_Self*>(a0);
    if (Unk_12e2320_Busy(self))
        return false;
    Unk_12e2320_Buttons* buttons = self->field_88;
    Unk_14e1a00(buttons->field_5f8, true);
    Unk_14e1a00(buttons->field_600, true);
    self->field_78 = 1;
    Unk_12e2320_Show(self->field_80, false);
    Unk_e80580(reinterpret_cast<u64>(self->field_88), true, true);
    const Unk_769040* bag = Unk_12d2130(Unk_12e2320_App(self)->field_60);
    for (u32 i = 0; i < 0x62; ++i) {
        if (Unk_769040_call(bag, i)) {
            Unk_12e2320_ShowMore(self->field_80);
            break;
        }
    }
    return true;
}
