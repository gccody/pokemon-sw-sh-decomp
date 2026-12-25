// Scope: common
//
// A Pokemon's plate in a list: its picture, name, gender, level and how far it is from the next
// level, on a layout of its owner's (Unk_12b1550.h), and the animation that fills the gauge step by
// step. Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_12adc20.h"
#include "unsorted/Unk_12b1550.h"
#include "unsorted/Unk_23fb4d0.h"
#include "unsorted/Unk_d0c0.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_e83430;
class Unk_7658a0;
class Unk_7670a0;
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_14ba7b0(void* icon, u64 loader, u64 picture, u32 arg3);
void Unk_14bbf30(void* icon, void* pokemon, u32, u32, void* callable);
void Unk_14ab040(u64 parts, const u64& pane, bool visible);
bool Unk_767950(void* pokemon, u32);
u32 Unk_764b40(Unk_239a418* pokemon);
s32 Unk_765930(void* pokemon);
s32 Unk_7659e0(void* pokemon);
s32 Unk_7658a0_call(const Unk_7658a0* pokemon);
u32 Unk_7670a0_call(const Unk_7670a0* pokemon);
void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);
void Unk_8f2470(void* layout, u64 pane, void* message, u32, void* pokemon);
void Unk_1502120(const Unk_5cfaf0_Name& sound);
// Shows a level.
void Unk_f121d0(void* a0, u32 level);
void Unk_f125c0(void* a0, u32);

inline void Unk_Play(Unk_23f4760* layout, u64 key) {
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(layout), &key);
}

// A callable, 0x80 bytes: an invoker (+0x0) run on the storage (+0x20), what
// disposes of it (+0x8) and what copies it (+0x10).
class Unk_f11a40_Callable {
public:
    Unk_f11a40_Callable() = default;
    Unk_f11a40_Callable(const Unk_f11a40_Callable& other) : field_0() {
        if (other.field_0[2] != nullptr) {
            reinterpret_cast<void (*)(const void*, void*)>(other.field_0[2])(other.field_20,
                                                                             field_20);
            field_0[0] = other.field_0[0];
            field_0[1] = other.field_0[1];
            field_0[2] = other.field_0[2];
            field_0[3] = other.field_0[3];
        }
    }
    ~Unk_f11a40_Callable() {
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
PKMN_SIZE_ASSERT(Unk_f11a40_Callable, 0x80);

// A temporary where the callee takes its address.
template <class T>
inline T& Unk_Temporary(T&& value) {
    return static_cast<T&>(value);
}

inline void Unk_SetPicture(void* icon, Unk_239a418* pokemon, Unk_f11a40_Callable callable) {
    Unk_14bbf30(icon, pokemon, 0, 0, &Unk_Temporary(Unk_f11a40_Callable(callable)));
}

// 0x7100f113f0
Unk_23fb4d0::Unk_23fb4d0(u32 index,
                         const Unk_12b1550_Parts& parts,
                         Unk_239a418* pokemon,
                         Unk_f12ee0_View* view,
                         void* icon,
                         Unk_239a418* object)
    : field_60(),
      field_c4(),
      field_128(pokemon),
      field_130(object),
      field_138(view),
      field_140(icon),
      field_148(0),
      field_14c(0),
      field_150(0),
      field_154(0),
      field_158(0),
      field_15c(false),
      field_160(0),
      field_164(0),
      field_168(false),
      field_16c(20),
      field_170(0),
      field_174(0),
      field_178(0),
      field_17c(1) {
    field_60 = parts.Sub3(Unk_12b1550_Name("L_pokeplate_%02d", index));
    field_c4 = field_60.Sub3(Unk_12b1550_Name::Literal("L_gauge_EXP_00"));
    Unk_12b1550_Parts icon_parts = field_60.Sub3(Unk_12b1550_Name::Literal("L_pokeIcon_00"));
    Unk_14ba7b0(field_140, reinterpret_cast<u64>(field_8),
                view->Unk_FindPicture(icon_parts.Pane("P_pokeIcon_00")), 0);
}

// NON_MATCHING: the stack slot of the callable's copy is above the names' buffer in the original,
// below it here.
// 0x7100f11a40
void Unk_23fb4d0::Unk_f11a40() {
    Unk_f12ee0_View* view = field_138;
    Unk_f11a40_Texts texts = view->field_678;
    Unk_239a418* message = view->field_5e0;
    Unk_SetPicture(field_140, field_128, Unk_f11a40_Callable{});
    if (Unk_767950(field_128, 2)) {
        Unk_14ab040(reinterpret_cast<u64>(Unk_239a418_Ref<Unk_239a418>(view->field_2b0).m_ptr),
                    field_60.Pane("N_egg"), false);
        return;
    }
    Unk_23f4760* layout = view->Unk_Layout();
    Unk_f121d0(this, Unk_764b40(field_128));
    Unk_67d450(field_130, &texts.field_0[1], message);
    {
        u64 pane = field_60.Pane("T_pokeName_00");
        Unk_8f2470(layout, reinterpret_cast<u64>(&pane), message, 0, field_128);
    }
    Unk_12b1550_Parts gender = field_60.Sub3(Unk_12b1550_Name::Literal("L_seibetsu_00"));
    u64 anime = gender.Anime("switch");
    switch (Unk_7670a0_call(reinterpret_cast<const Unk_7670a0*>(field_128))) {
        case 0:
            Unk_e83930(layout, anime, 0.0f);
            break;
        case 1:
            Unk_e83930(layout, anime, 1.0f);
            break;
        case 2:
            Unk_e83930(layout, anime, 2.0f);
            break;
    }
    if (Unk_764b40(field_128) == 100) {
        Unk_SetGauge(0);
    } else {
        s32 from = Unk_765930(field_128);
        s32 to = Unk_7659e0(field_128);
        s32 now = Unk_7658a0_call(reinterpret_cast<const Unk_7658a0*>(field_128));
        Unk_23f4760* gauge = field_138->Unk_Layout();
        const u64 key = field_c4.Anime("gauge_scale");
        f32 max = static_cast<f32>(to - from);
        s32 value = static_cast<s32>(static_cast<f32>(now - from) / max * 100.0f);
        Unk_e83930(gauge, key, static_cast<f32>(100 - value));
        field_148 = value;
    }
    Unk_14ab040(reinterpret_cast<u64>(Unk_239a418_Ref<Unk_239a418>(view->field_2b0).m_ptr),
                field_60.Pane("P_grptxt_lvup_00"), false);
}

// 0x7100f12ee0
void Unk_f12ee0(void* a0) {
    Unk_23fb4d0* self = static_cast<Unk_23fb4d0*>(a0);
    Unk_Play(self->field_138->Unk_Layout(), self->field_60.Sub("L_pokeIcon_00").Anime("HP_max"));
}

// 0x7100f13100
void Unk_f13100(void* a0) {
    Unk_23fb4d0* self = static_cast<Unk_23fb4d0*>(a0);
    Unk_e83930(self->field_138->Unk_Layout(), self->field_60.Sub("L_pokeIcon_00").Anime("HP_max"),
               0.0f);
}

// 0x7100f12790: a step of the gauge's animation.
void Unk_f12790(void* a0) {
    Unk_23fb4d0* self = static_cast<Unk_23fb4d0*>(a0);
    if (!self->field_15c)
        return;
    if (self->Unk_Done()) {
        self->field_15c = false;
        self->field_160 = 0.0f;
        return;
    }
    switch (self->field_17c) {
        case 0:
            self->field_160 += self->field_164;
            while (self->field_160 >= 1.0f) {
                if (self->Unk_Done())
                    return;
                self->field_160 -= 1.0f;
                u32 next = self->field_148 + 1;
                if (next >= 100) {
                    Unk_f121d0(self, self->field_14c + 1);
                    Unk_f125c0(self, 1);
                    self->Unk_SetGauge(next % 100);
                    if (self->field_168) {
                        Unk_1502120(
                            Unk_5cfad0_Literal("Play_UI_common_lv_gauge_full").Unk_5cfad0());
                        if (!self->Unk_Done())
                            Unk_1502120(
                                Unk_5cfad0_Literal("Play_UI_common_lv_gauge_up").Unk_5cfad0());
                    }
                } else {
                    self->Unk_SetGauge(next % 100);
                }
            }
            break;
        case 1: {
            u32 step = self->field_178 + 1;
            if (step > self->field_16c)
                step = self->field_16c;
            self->field_178 = step;
            f32 t = static_cast<f32>(step) / static_cast<f32>(self->field_16c);
            if (t >= 1.0f) {
                if (self->field_174 == 100) {
                    Unk_f121d0(self, self->field_14c + 1);
                    self->Unk_SetGauge(0);
                    Unk_f125c0(self, 1);
                    if (self->field_168) {
                        Unk_1502120(
                            Unk_5cfad0_Literal("Play_UI_common_lv_gauge_full").Unk_5cfad0());
                        if (!self->Unk_Done())
                            Unk_1502120(
                                Unk_5cfad0_Literal("Play_UI_common_lv_gauge_up").Unk_5cfad0());
                    }
                    self->field_17c = 0;
                    self->field_164 = 6.5f;
                } else {
                    self->Unk_SetGauge(self->field_174);
                }
            } else {
                u32 from = self->field_170;
                u32 to = self->field_174;
                u32 value = static_cast<u32>(static_cast<f32>(from) +
                                             t * (t * static_cast<f32>(to - from)));
                if (value > 100)
                    value = 100;
                self->Unk_SetGauge(value);
            }
            break;
        }
    }
}
