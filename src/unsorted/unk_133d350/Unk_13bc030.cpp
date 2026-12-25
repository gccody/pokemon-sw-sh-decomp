// Scope: common
//
// Script commands that have the field's camera go from its settings to others:
// it keeps the settings to come back to, if it isn't on its way already.
// Placeholder names: rename once the classes are known.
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

// A flag and five numbers of the settings (0x71013bc520).
struct Unk_13bc520_Values {
    bool field_0 = false;
    f32 field_4 = 0.0f;
    f32 field_8 = 0.0f;
    f32 field_c = 0.2f;
    f32 field_10 = 1.0f;
    s32 field_14 = -1;
};
PKMN_SIZE_ASSERT(Unk_13bc520_Values, 0x18);

struct Unk_13bcfd0_Pair {
    f32 x;
    f32 y;
};

// A flag, three pairs and a number of the settings (0x71013bcfd0).
struct Unk_13bcfd0_Values {
    bool field_0 = false;
    Unk_13bcfd0_Pair field_4 = {0.0f, 0.0f};
    Unk_13bcfd0_Pair field_c = {1.0f, 0.0f};
    Unk_13bcfd0_Pair field_14 = {1.0f, 1.0f};
    f32 field_1c = 1.0f;
};
PKMN_SIZE_ASSERT(Unk_13bcfd0_Values, 0x20);

struct Unk_13bc030_Settings {
    u8 _0[0x94];
    Unk_13bc030_Values field_94;
    u8 _a0;
    bool field_a1;
    f32 field_a4;
    f32 field_a8;
    f32 field_ac;
    f32 field_b0;
    s32 field_b4;
    Unk_13bcfd0_Values field_b8;
};
PKMN_OFFSET_ASSERT(Unk_13bc030_Settings, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_13bc030_Settings, field_a1, 0xa1);
PKMN_OFFSET_ASSERT(Unk_13bc030_Settings, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_13bc030_Settings, field_b8, 0xb8);

// Settings that change over time: whether they do, from what to what, along
// which curve and for how long, and what to come back to.
template <class T>
struct Unk_13bc520_Move {
    bool field_0;
    bool field_1;
    T field_4;
    T from;
    T to;
    u32 kind;
    u32 now;
    u32 time;
    T saved;

    // Starts, and keeps what the settings are now unless it's on already.
    void Start(const T& now_, const T& from_, const T& to_, u32 kind_, u32 time_) {
        if (!field_0)
            saved = now_;
        field_0 = true;
        field_1 = true;
        field_4 = T();
        from = from_;
        to = to_;
        kind = kind_;
        now = 0;
        time = time_;
    }
};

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
    Unk_13bc520_Move<Unk_13bc520_Values> field_1c0;
    Unk_13bc520_Move<Unk_13bcfd0_Values> field_230;
    u8 _2c0[0x8];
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

extern void* Unk_27d6158;

// Nothing sets what it's passed.
struct Unk_969be0_Key {
    u32 field_0;
};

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

struct Unk_13bc520_Args {
    u64 field_0;
    f64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};

static inline Unk_13bc520_Values Unk_13bc520_GetValues(void* object) {
    const Unk_13bc030_Settings* settings =
        static_cast<const Unk_13bc030_Settings*>(Unk_ed32d0(object));
    return {settings->field_a1, settings->field_a4, settings->field_a4,
            settings->field_ac, settings->field_b0, settings->field_b4};
}

// Starts a move, and keeps what the settings are now unless one is on already.
static inline void Unk_13bc520_Start(Unk_13bc030_Camera* camera,
                                     const Unk_13bc520_Values& from,
                                     const Unk_13bc520_Values& to,
                                     u32 kind,
                                     u32 time) {
    camera->field_1c0.Start(Unk_13bc520_GetValues(camera->field_2c8), from, to, kind, time);
}

// 0x71013bc520
u64 Unk_13bc520(void*, void* a1) {
    const Unk_13bc520_Args* args = static_cast<const Unk_13bc520_Args*>(a1);
    f64 a = args->field_8;
    f64 b = args->field_10;
    f64 c = args->field_18;
    f64 d = args->field_20;
    s32 e = args->field_28;
    u32 kind = args->field_30;
    u32 time = args->field_38;
    Unk_239a418_Ref<Unk_13bc030_Camera> camera = Unk_13bc030_GetCamera();
    f32 x = a, y = b, z = c, w = d;
    Unk_13bc520_Values from = Unk_13bc520_GetValues(camera.m_ptr->field_2c8);
    Unk_13bc520_Values to = {true, x, y, z, w, e};
    Unk_13bc520_Start(camera.m_ptr, from, to, kind, time);
    return 1;
}

static inline Unk_13bcfd0_Values Unk_13bcfd0_GetValues(void* object) {
    const Unk_13bcfd0_Values& v =
        static_cast<const Unk_13bc030_Settings*>(Unk_ed32d0(object))->field_b8;
    return {v.field_0,
            {v.field_4.x, v.field_4.y},
            {v.field_c.x, v.field_c.y},
            {v.field_14.x, v.field_14.y},
            v.field_1c};
}

static inline void Unk_13bcfd0_Start(Unk_13bc030_Camera* camera,
                                     const Unk_13bcfd0_Values& from,
                                     const Unk_13bcfd0_Values& to,
                                     u32 kind,
                                     u32 time) {
    camera->field_230.Start(Unk_13bcfd0_GetValues(camera->field_2c8), from, to, kind, time);
}

// 0x71013bcfd0
void Unk_13bcfd0(Unk_13bc030_Camera* camera, const Unk_13bcfd0_Values& to, u32 kind, u32 time) {
    Unk_13bcfd0_Values from = Unk_13bcfd0_GetValues(camera->field_2c8);
    Unk_13bcfd0_Start(camera, from, to, kind, time);
}

struct Unk_13bc800_Args {
    u64 field_0;
    f64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    f64 field_28;
    f64 field_30;
    f64 field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13bc800_Args, field_48, 0x48);

// 0x71013bc800
bool Unk_13bc800(void*, void* a1) {
    const Unk_13bc800_Args* args = static_cast<const Unk_13bc800_Args*>(a1);
    f32 x = args->field_8;
    f32 y = args->field_10;
    f32 z = args->field_18;
    f32 w = args->field_20;
    f32 u = args->field_28;
    f32 v = args->field_30;
    f32 last = args->field_38;
    u32 kind = args->field_40;
    u32 time = args->field_48;
    Unk_239a418_Ref<Unk_13bc030_Camera> camera = Unk_13bc030_GetCamera();
    Unk_13bcfd0(camera.m_ptr, {true, {x, y}, {z, w}, {u, v}, last}, kind, time);
    return true;
}
