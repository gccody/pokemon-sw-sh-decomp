// Scope: common
//
// The scene in which the player, digging, finds the crack in the floor: the
// surprise, the crack's effect, and the player put in front of the hole behind
// a fade. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_23ef5a8.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_d281c0.h"

struct Unk_23a8100_Self;
class Unk_23a19c8;
class Unk_23ea168;
template <class T>
struct Unk_59bee0_Tag {};

// The first of an object's parts that is a T.
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>&);
template <>
Unk_23a19c8* Unk_59bee0<Unk_23a19c8>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_23a19c8>&);

// Whether an object is a T, through its +0x50 interface.
template <class T>
bool Unk_61a530(Unk_239a498* object);
template <>
bool Unk_61a530<Unk_23ea168>(Unk_239a498* object);

// The type getter 0x71005cbcf0.
class Unk_23991b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_60, 0x60);

struct Unk_dae730_Shape {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
PKMN_OFFSET_ASSERT(Unk_dae730_Shape, field_80, 0x80);

struct Unk_dae730_Self {
    u8 _0[0x68];
    u32 field_68;  // the step
    u8 _6c[0x94 - 0x6c];
    u32 field_94;                 // which map it is
    Unk_23ef5a8_Owner* field_98;  // the hole
    Unk_23c1a68_Vec field_a0;     // where the player is put
    u32 field_b0;                 // frames waited
};
PKMN_OFFSET_ASSERT(Unk_dae730_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_dae730_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_dae730_Self, field_b0, 0xb0);

struct Unk_dae730_Manager {
    u8 _0[0xb0];
    std::vector<Unk_23ef5a8_Owner*> field_b0;
};
struct Unk_dae730_Sound {
    u8 _0[0x108];
    u8 field_108[8];
};
extern Unk_dae730_Manager* Unk_27d6158;
extern Unk_dae730_Sound* Unk_24ba4f0;
extern u64 Unk_24ba638;
extern const float32x4_t Unk_1f07ae0;
extern const u8 Unk_1f07bd0[];
extern Unk_5cfaf0_Name Unk_27dc5f0;
extern Unk_5cfaf0_Name Unk_27dc610;
extern Unk_5cfaf0_Name Unk_27dc770;
extern Unk_5cfaf0_Name Unk_27dc790;

bool Unk_c6c5c0(void* self, void* name);
void Unk_68d9f0(void* self);
void Unk_68d950(void* self, bool value);
void Unk_794330(Unk_23a8100_Self* self, const void* name);
void Unk_c44410(u64 fade, u32 index, u32 kind, u64 from, u64 color, u32 frames, bool a6, bool a7);
bool Unk_c44310(u64 fade, u32 index);
void Unk_c43ed0(u64 fade, u32 index, u32 arg2, u32 arg3);

// An object as a T, or null when it isn't one: through its +0x50 interface.
template <class T>
inline T* Unk_dae730_Cast(Unk_239a498& object) {
    const Unk_239a418_Type* type = object.vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return &static_cast<T&>(object);
    return nullptr;
}

inline Unk_23ef5a8_Owner* Unk_dae730_AsPlayer(Unk_23ef5a8_Owner& self) {
    Unk_239a498* object = &static_cast<Unk_239a498&>(self);
    return Unk_61a530<Unk_23ea168>(object) ? static_cast<Unk_23ef5a8_Owner*>(object) : nullptr;
}
inline Unk_23ef5a8_Owner* Unk_dae730_FindPlayer() {
    for (Unk_23ef5a8_Owner*& object : Unk_27d6158->field_b0) {
        Unk_23ef5a8_Owner* player = Unk_dae730_AsPlayer(*object);
        if (player != nullptr && !object->vf17())
            return player;
    }
    return nullptr;
}

inline const Unk_5cfaf0_Name* Unk_AddressOf(const Unk_5cfaf0_Name& name) {
    return &name;
}
inline void Unk_dae730_Play(const Unk_5cfaf0_Name& sound) {
    Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108), &sound);
}

// 0x7100dae730: true once the scene is over.
bool Unk_dae730(void* a0) {
    Unk_dae730_Self* self = static_cast<Unk_dae730_Self*>(a0);
    Unk_23ef5a8_Owner* player = Unk_dae730_FindPlayer();
    Unk_5cfaf0_Name waiting("fi1001_dowsingwait01_loop");
    switch (self->field_68) {
        case 0:
            Unk_d281c0_call(0, player->vf2(), Unk_1f07ae0, Unk_1f07bd0,
                            Unk_5cfaf0_Name("loc_eff_head"), 1.0f);
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                       Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Emotional_Exclamation")));
            player->vf48(Unk_27d9bd0, 0.0f);
            ++self->field_68;
        case 1:
            if (Unk_c6c5c0(player, &waiting) && !player->vf67()) {
                Unk_5cfaf0_Name trigger("crack_trigger");
                self->field_98->vf54(trigger);
                if (Unk_23a19c8* part = Unk_59bee0<Unk_23a19c8>(self->field_98, {})) {
                    Unk_68d9f0(part);
                    Unk_68d950(part, false);
                }
                if (self->field_94 == 0)
                    Unk_dae730_Play("Play_Prop_Gimmick_a_t0701_g0102_Landbreak");
                else
                    Unk_dae730_Play("Play_Prop_Gimmick_a_t0701_g0202_Landbreak");
                player->vf54(Unk_27dc5f0);
                player->vf50(Unk_27dc770, 0);
                player->vf50(Unk_27dc790, 0);
                ++self->field_68;
            }
            return false;
        case 2: {
            if (player->vf66() < 1.0f)
                return false;
            Unk_23c1a68_Vec from = {};
            const float32x4_t color = {0.0f, 0.0f, 0.0f, 255.0f};
            Unk_c44410(Unk_24ba638, 0, 0, reinterpret_cast<u64>(&from),
                       reinterpret_cast<u64>(&color), 10, false, true);
            ++self->field_68;
        }
        case 3:
            if (!Unk_c44310(Unk_24ba638, 0))
                return false;
            player->vf54(Unk_27dc610);
            reinterpret_cast<Unk_23c1a68_Vec&>(player->field_b0) = self->field_a0;
            player->field_c0 = true;
            player->Unk_SetRotation(Unk_972c70(3.14159274f, 0.0f, 0.0f));
            player->vf50(Unk_27dc770, 1);
            player->vf50(Unk_27dc790, 1);
            ++self->field_68;
        case 4:
            if (self->field_b0 < 35) {
                ++self->field_b0;
                return false;
            }
            Unk_c43ed0(Unk_24ba638, 0, 0, 10);
            ++self->field_68;
            self->field_b0 = 0;
        case 5:
            if (!Unk_c44310(Unk_24ba638, 0))
                return false;
            ++self->field_68;
        case 6:
            if (!Unk_c6c5c0(player, &waiting))
                return false;
            ++self->field_68;
        case 7: {
            Unk_239a418_Ref<Unk_239a418_Handle> handle;
            const Unk_dae730_Shape* shape =
                reinterpret_cast<const Unk_dae730_Shape*>(self->field_98->field_2b0);
            if (shape != nullptr)
                handle = shape->field_80;
            if (handle.m_ptr != nullptr && handle.m_ptr->field_54.load() != 0)
                Unk_dae730_Cast<Unk_23991b0>(
                    *reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60))
                    ->field_60 = 1;
            player->vf62(true);
            return true;
        }
    }
    return false;
}
