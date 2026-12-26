// Scope: common
//
// The step of the battle app's "levelup" state (vtable 0x71023be7a8): once its view is done, the
// party's levels and stats are handed to what shows them, and the state ends when that's done.
// Placeholder names: rename once the classes are known.
#include <atomic>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f43c8.h"

struct Unk_7847d0;
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
bool Unk_eb6530(void* view);

// What a member of the party gained: 0x1c bytes.
struct Unk_23bdd98_Gain {
    u32 field_0;
    u32 field_4[6];
};
static_assert(sizeof(Unk_23bdd98_Gain) == 0x1c, "Unk_23bdd98_Gain");

// What is shown of them.
struct Unk_23bdd98_Shown {
    struct Lines {
        u32 field_0[6] = {};
        u8 field_18[6][6] = {};
    };

    void Clear() {
        field_0 = Lines();
        field_40 = Unk_239a418_Ref<Unk_239a418>();
        field_48 = 1;
        field_4c = 0;
        field_50 = false;
        field_51 = false;
        field_58 = 0;
        field_5c = false;
        field_5d = false;
        field_5e = false;
    }

    Lines field_0;
    Unk_239a418_Ref<Unk_239a418> field_40;
    u32 field_48;
    u32 field_4c;
    bool field_50;
    bool field_51;
    u32 field_54;
    u32 field_58;
    bool field_5c;
    bool field_5d;
    bool field_5e;
};
PKMN_OFFSET_ASSERT(Unk_23bdd98_Shown, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23bdd98_Shown, field_58, 0x58);

struct Unk_23bdd98_Shower {
    u8 _0[0x54];
    std::atomic<s32> field_54;
};

// What the app's handle holds (its type 0x7100967370).
class Unk_23bdd98 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x300 - 0x60];
    Unk_23bdd98_Shown field_300;
    Unk_23bdd98_Shower* field_360;
    bool field_368;
    u8 _369[0xaf8 - 0x369];
    Unk_239a418_Ref<Unk_239a418> field_af8;
    Unk_23bdd98_Gain field_b00[6];
};
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_af8, 0xaf8);

struct Unk_23be798_View {
    struct Part {
        u8 _0[0x60];
        s32 field_60;
    };
    u8 _0[0x5d0];
    Part* field_5d0;
};

inline Unk_239a498* Unk_23be798_Object(const Unk_239a418_Ref<Unk_239a418>& handle) {
    Unk_239a418* p = handle.m_ptr;
    if (p == nullptr)
        return nullptr;
    return reinterpret_cast<Unk_239a498*>(reinterpret_cast<Unk_239a418_Handle*>(p)->field_60);
}

class Unk_23be798 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    s32 field_78;
    Unk_23be798_View* field_80;
};
PKMN_OFFSET_ASSERT(Unk_23be798, field_80, 0x80);

// 0x710091e630
// NON_MATCHING: the last loop's pointers to the lines and to the gains are in each other's
// registers
u32 Unk_23be798::vf8() {
    Unk_23bdd98* data = Unk_DynamicCast<Unk_23bdd98>(Unk_23be798_Object(field_68));
    switch (field_78) {
        case 0:
            field_78 = 1;
            break;
        case 1: {
            Unk_23be798_View* view = field_80;
            if (!Unk_eb6530(view) && view->field_5d0->field_60 == 0)
                field_78 = 2;
            break;
        }
        case 2: {
            Unk_23bdd98_Shown& shown = data->field_300;
            Unk_239a418_Ref<Unk_239a418> party = data->field_af8;
            u32 count = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr));
            shown.Clear();
            shown.field_40 = party;
            shown.field_48 = 0;
            shown.field_50 = true;
            shown.field_51 = true;
            for (u32 i = 0; i < count; ++i) {
                const Unk_23bdd98_Gain& gain = data->field_b00[i];
                shown.field_0.field_0[i] = gain.field_0;
                shown.field_0.field_18[i][0] = gain.field_4[0];
                shown.field_0.field_18[i][1] = gain.field_4[1];
                shown.field_0.field_18[i][2] = gain.field_4[2];
                shown.field_0.field_18[i][3] = gain.field_4[3];
                shown.field_0.field_18[i][4] = gain.field_4[4];
                shown.field_0.field_18[i][5] = gain.field_4[5];
            }
            data->field_368 = true;
            field_78 = 3;
            break;
        }
        case 3:
            return data->field_360 == nullptr || data->field_360->field_54 == 0;
    }
    return 0;
}
