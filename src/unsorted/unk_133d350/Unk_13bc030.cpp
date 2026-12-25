// Scope: common
//
// A script command that has the field's camera go somewhere else: it keeps the
// settings to come back to, if it isn't on its way already. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// Two flags and two numbers of the settings Unk_ed32d0 finds (0x71013bc030).
struct Unk_13bc030_Values {
    bool field_0;
    bool field_1;
    f32 field_4;
    f32 field_8;
};
PKMN_SIZE_ASSERT(Unk_13bc030_Values, 0xc);

struct Unk_13bc030_Settings {
    u8 _0[0x94];
    Unk_13bc030_Values field_94;
};
PKMN_OFFSET_ASSERT(Unk_13bc030_Settings, field_94, 0x94);

struct Unk_13bc030_Move {
    bool field_0;
    bool field_1;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    Unk_13bc030_Values field_10;
    bool field_1c;
    bool field_1d;
    f32 field_20;
    f32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
};
PKMN_SIZE_ASSERT(Unk_13bc030_Move, 0x34);

struct Unk_13bc030_Camera : Unk_239a418 {
    u8 _60[0x120];
    Unk_13bc030_Move field_180;
    Unk_13bc030_Values field_1b4;  // to come back to
    u8 _1c0[0x108];
    void* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_13bc030_Camera, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_13bc030_Camera, field_1b4, 0x1b4);
PKMN_OFFSET_ASSERT(Unk_13bc030_Camera, field_2c8, 0x2c8);

struct Unk_13bc030_Field {
    u8 _0[0x490];
    Unk_239a418_Ref<Unk_13bc030_Camera> field_490;
};
PKMN_OFFSET_ASSERT(Unk_13bc030_Field, field_490, 0x490);

struct Unk_13bc030_Args {
    u64 field_0;
    f64 field_8;
    f64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};

// Nothing sets what it's passed.
struct Unk_969be0_Key {
    void* field_0;
};

extern void* Unk_27d6158;
void* Unk_969be0(void* self, void* key);
void* Unk_ed32d0(void* object);

static inline Unk_239a418_Ref<Unk_13bc030_Camera> Unk_13bc030_GetCamera() {
    Unk_969be0_Key key;
    return Unk_239a418_Ref<Unk_13bc030_Camera>(
        static_cast<Unk_13bc030_Field*>(Unk_969be0(Unk_27d6158, &key))->field_490.m_ptr);
}

static inline Unk_13bc030_Values Unk_13bc030_GetValues(void* object) {
    const Unk_13bc030_Settings* settings =
        static_cast<const Unk_13bc030_Settings*>(Unk_ed32d0(object));
    bool a = settings->field_94.field_0;
    bool b = settings->field_94.field_1;
    f32 c = settings->field_94.field_4;
    f32 d = settings->field_94.field_8;
    return {a, b, c, d};
}

// 0x71013bc030 (Shield 0x71013bc060)
u64 Unk_13bc030(void*, void* a1) {
    const Unk_13bc030_Args* args = static_cast<const Unk_13bc030_Args*>(a1);
    Unk_239a418_Ref<Unk_13bc030_Camera> camera = Unk_13bc030_GetCamera();
    f32 y = args->field_10;
    f32 x = args->field_8;
    u32 kind = args->field_18;
    u32 time = args->field_20;
    bool flag = args->field_28 != 0;
    Unk_13bc030_Values from = Unk_13bc030_GetValues(camera.m_ptr->field_2c8);
    Unk_13bc030_Values now = Unk_13bc030_GetValues(camera.m_ptr->field_2c8);
    if (!camera.m_ptr->field_180.field_0)
        camera.m_ptr->field_1b4 = now;
    Unk_13bc030_Move& move = camera.m_ptr->field_180;
    move.field_0 = true;
    move.field_1 = true;
    move.field_4 = 0.0f;
    move.field_8 = 2.0f;
    move.field_c = 100.0f;
    move.field_10 = from;
    move.field_1c = true;
    move.field_1d = flag;
    move.field_20 = x;
    move.field_24 = y;
    move.field_28 = kind;
    move.field_2c = 0;
    move.field_30 = time;
    return 1;
}
