// Scope: common
// The options app's main state (the app: Unk_1413560.cpp; its view is Unk_24386c0, "View_Top"):
// what's done when the options are put back, and when one is changed. Placeholder names: rename
// once the classes are known.
#include <algorithm>

#include "contents/common/framework.h"
#include "contents/common/views.h"
#include "unsorted/Unk_f6e090.h"

struct Unk_1357400;
struct Unk_1357450;
struct Unk_13575e0;
struct Unk_14a8be0;
struct Unk_ea3b30_Self;
struct Unk_ea3c00_Self;

// The options as they're kept.
bool Unk_13574b0(void* options);
void Unk_13566a0(void* options);
void Unk_1356920(void* options);
u32 Unk_1357400_get(const Unk_1357400* options);
void Unk_1357450_call(Unk_1357450* options, bool);
bool Unk_13575e0_check(const Unk_13575e0* options);
// The language of the texts.
u32 Unk_130b1d0_get();
void Unk_14a8be0_call(const Unk_14a8be0* self, u64 speed);
void Unk_7c22f0(u8, u64 heap, u32);
void Unk_1104d80(u64 self);
void Unk_ea3b30(Unk_ea3b30_Self* self);
void Unk_ea3c00(Unk_ea3c00_Self* self);
void Unk_12feda0();
void Unk_12fec50(u32 sound, u32, u32, bool);

struct Unk_24ba648_Object {
    u8 _0[0x60];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba648_Object, field_60, 0x60);
extern Unk_24ba648_Object* Unk_24ba648;
extern void* Unk_24ba608;
class Unk_23a8100 {
public:
    void vf3(u64 name, u32, f32 value);
};
struct Unk_24ba4f0_Object {
    u8 _0[0x108];
    Unk_23a8100 field_108;
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Object, field_108, 0x108);
extern Unk_24ba4f0_Object* Unk_24ba4f0;
extern const f32 Unk_2431eb0[];
extern const Unk_5cfad0_Literal Unk_2438560;

using Unk_1413a50_Ref = Unk_239a418_Ref2<Unk_239a418>;

// An option as the view shows it.
struct Unk_24386c0_Option {
    s32 field_0;  // how many values it has: two, three or eleven
    s32 field_4;  // which option it is
    u8 _8[0x20];
    u64 field_28;  // its explanation
    s32 field_30;  // the value
    s32 field_34;
};
PKMN_SIZE_ASSERT(Unk_24386c0_Option, 0x38);
PKMN_OFFSET_ASSERT(Unk_24386c0_Option, field_28, 0x28);

class Unk_24386c0 : public Unk_23f4660 {
public:
    Unk_1413a50_Ref Unk_Parts() const {
        return Unk_1413a50_Ref(Unk_239a418_Ref<Unk_f6e090_Parts>(
                                   reinterpret_cast<const Unk_f6e090_View*>(this)->field_2b0)
                                   .m_ptr->field_2e0);
    }
    void Unk_SetTexts(Unk_1413a50_Ref texts) { Unk_1413a50_Ref(texts).Swap(field_960); }
    s32 Unk_Selected() const { return field_978[field_968]; }

    // Its members start in Unk_23f4660's tail padding (0x5cb).
    Unk_24386c0_Option field_5d0[16];
    u8 _950[0x10];
    Unk_1413a50_Ref field_960;
    s32 field_968;
    s32 field_96c;
    bool field_970;
    u32 field_974;
    s32 field_978[16];
};
PKMN_OFFSET_ASSERT(Unk_24386c0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_24386c0, field_960, 0x960);
PKMN_OFFSET_ASSERT(Unk_24386c0, field_970, 0x970);
PKMN_OFFSET_ASSERT(Unk_24386c0, field_978, 0x978);
void Unk_1411150(void* view, u32 value, u32 option);
void Unk_14113a0(void* view);

// The app (vtable 0x71024384c0).
class Unk_24384b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    void Unk_SetTexts(Unk_1413a50_Ref texts) { Unk_1413a50_Ref(texts).Swap(field_80); }
    void Unk_SetParts(Unk_1413a50_Ref parts) { Unk_1413a50_Ref(parts).Swap(field_88); }
    void Unk_SetTexts(Unk_1413a50_Ref texts, Unk_1413a50_Ref parts) {
        Unk_SetTexts(texts);
        Unk_SetParts(parts);
        field_90 = true;
    }

    u8 _60[0x20];
    Unk_1413a50_Ref field_80;
    Unk_1413a50_Ref field_88;
    bool field_90;
    bool field_91;
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_24384b0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24384b0, field_91, 0x91);
PKMN_OFFSET_ASSERT(Unk_24384b0, field_94, 0x94);
void Unk_14154d0(void* state, void* option);
void Unk_140dac0(void* app, void* message, void* text, bool);
u32 Unk_140deb0(u64 app, void* option);
inline Unk_24384b0* Unk_App(Unk_23f43c8* state) {
    return Unk_DynamicCast<Unk_24384b0>(Unk_HandleObject(state->field_68));
}

// The files of the frame's views, and the texts of one in a language.
inline Unk_e7ea90_Self* Unk_Files(Unk_a7bb80_Views* views) {
    return *reinterpret_cast<Unk_e7ea90_Self**>(reinterpret_cast<u8*>(views) + 0xb0);
}
inline Unk_1413a50_Ref Unk_LoadTexts(Unk_e7ea90_Self* files, u32 language) {
    return Unk_1413a50_Ref(Unk_e7ea90(files, Unk_2438560.Unk_5cfad0(), language).m_ptr->field_60);
}
inline void Unk_SetSpeed(Unk_23f6218* view, u64 speed) {
    Unk_14a8be0_call(reinterpret_cast<const Unk_14a8be0*>(view->field_5d0.m_ptr), speed);
}

class Unk_1413a50_State : public Unk_23f43c8 {
public:
    // Shows the explanation of an option.
    void Unk_ShowMessage(u64* text) {
        Unk_eb8930_Params message;
        Unk_24384b0* app = Unk_App(this);
        Unk_140dac0(app, &message, text, !app->field_91);
        field_80->Unk_eb8930(message);
        if (!app->field_91)
            app->field_91 = true;
    }

    Unk_24386c0* field_78;
    Unk_23f6218* field_80;
    u32 field_88;
    bool field_8c;
};
PKMN_OFFSET_ASSERT(Unk_1413a50_State, field_8c, 0x8c);

struct Unk_1413a50_Options {
    u8 _0[0x1f0];
    Unk_239a418_Ref<Unk_239a418> field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_1413a50_Options, field_1f0, 0x1f0);

// 0x7101413a50
void Unk_1413a50(void* a0) {
    Unk_1413a50_State* self = static_cast<Unk_1413a50_State*>(a0);
    Unk_239a418_Ref<Unk_239a418> held(
        reinterpret_cast<const Unk_1413a50_Options*>(Unk_24ba4e0)->field_1f0);
    Unk_239a418* options = held.m_ptr;
    const bool before = Unk_13574b0(options);
    Unk_13566a0(options);
    Unk_1356920(options);
    const bool after = Unk_13574b0(options);
    Unk_SetSpeed(self->field_80, Unk_1357400_get(reinterpret_cast<const Unk_1357400*>(options)));
    if (Unk_130b1d0_get() == 0 || Unk_130b1d0_get() == 1) {
        if (before != after) {
            Unk_1357450_call(reinterpret_cast<Unk_1357450*>(options), after);
            Unk_7c22f0(1, reinterpret_cast<u64>(self->field_8), after);
            Unk_1104d80(Unk_24ba648->field_60);
        }
        const u32 language = Unk_130b1d0_get();
        Unk_App(self)->field_94 = language;
        Unk_1413a50_Ref texts = Unk_LoadTexts(Unk_Files(Unk_StateViews(self)), language);
        Unk_1413a50_Ref parts = self->field_78->Unk_Parts();
        Unk_App(self)->Unk_SetTexts(texts, parts);
        self->field_78->Unk_SetTexts(texts);
    }
    if (Unk_13575e0_check(reinterpret_cast<const Unk_13575e0*>(options)))
        Unk_ea3b30(static_cast<Unk_ea3b30_Self*>(Unk_24ba608));
    else
        Unk_ea3c00(static_cast<Unk_ea3c00_Self*>(Unk_24ba608));
    for (Unk_24386c0_Option& option : self->field_78->field_5d0)
        option.field_30 = option.field_34 =
            Unk_140deb0(reinterpret_cast<u64>(Unk_App(self)), &option);
    Unk_14113a0(self->field_78);
    self->field_8c = true;
}

static inline s32 Unk_Clamp(s32 value, s32 last) {
    return std::min(std::max(value, 0), last);
}
static inline void Unk_SetVolume(Unk_23a8100& sound, const Unk_5cfaf0_Name& name, f32 volume) {
    sound.vf3(reinterpret_cast<u64>(&name), 0, volume);
}

// 0x71014159d0
void Unk_14159d0(void* a0, void* a1) {
    Unk_1413a50_State* self = *static_cast<Unk_1413a50_State**>(a0);
    Unk_24386c0* view = self->field_78;
    const s32 index = view->Unk_Selected();
    Unk_24386c0_Option& option = view->field_5d0[index];
    const s32 direction = *static_cast<const s32*>(a1);
    s32 value = 0;
    switch (option.field_0) {
        case 0:
            value = Unk_Clamp(option.field_30 + (direction != 0 ? -1 : 1), 1);
            break;
        case 1:
            value = Unk_Clamp(option.field_30 + (direction != 0 ? -1 : 1), 2);
            break;
        case 2:
            value = Unk_Clamp(option.field_30 + (direction != 0 ? -1 : 1), 10);
            break;
    }
    if (value == option.field_30)
        return;
    Unk_1411150(view, value, index);
    if (option.field_4 == 0) {
        Unk_SetSpeed(self->field_80, static_cast<u32>(option.field_30));
        self->Unk_ShowMessage(&self->field_78->field_5d0[index].field_28);
    }
    if (option.field_4 == 1) {
        const u32 language = option.field_30 != 0;
        Unk_App(self)->field_94 = language;
        Unk_1413a50_Ref texts = Unk_LoadTexts(Unk_Files(Unk_StateViews(self)), language);
        Unk_1413a50_Ref parts = self->field_78->Unk_Parts();
        Unk_App(self)->Unk_SetTexts(texts, parts);
        self->field_78->Unk_SetTexts(texts);
        Unk_14113a0(self->field_78);
        self->Unk_ShowMessage(&self->field_78->field_5d0[index].field_28);
    }
    if (option.field_4 == 10) {
        if (option.field_30 == 0)
            Unk_ea3b30(static_cast<Unk_ea3b30_Self*>(Unk_24ba608));
        else
            Unk_ea3c00(static_cast<Unk_ea3c00_Self*>(Unk_24ba608));
    }
    if (option.field_4 == 13)
        Unk_SetVolume(Unk_24ba4f0->field_108, Unk_5cfad0_Literal("Config_BGMVolume").Unk_5cfad0(),
                      Unk_2431eb0[option.field_30]);
    if (option.field_4 == 14)
        Unk_SetVolume(Unk_24ba4f0->field_108, Unk_5cfad0_Literal("Config_SEVolume").Unk_5cfad0(),
                      Unk_2431eb0[option.field_30]);
    if (option.field_4 == 15)
        Unk_SetVolume(Unk_24ba4f0->field_108, Unk_5cfad0_Literal("Config_VoiceVolume").Unk_5cfad0(),
                      Unk_2431eb0[option.field_30]);
    if (option.field_4 == 15) {
        Unk_12feda0();
        Unk_12fec50(0x33f, 0, 0, false);
    }
    Unk_14154d0(self, &option);
}
