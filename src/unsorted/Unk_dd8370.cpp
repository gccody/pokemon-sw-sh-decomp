// Scope: common
// The step before a race: waits, fades in, counts down and lets the player go.
// Placeholder names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_d0c0.h"

class Unk_23dcdd0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e0778;
template <class T>
bool Unk_61a530(Unk_239a498* object);

// An object of the player's, with its type's interface at +0x50.
struct Unk_dd8370_Object {
    Unk_239a498* Unk_GetKind() { return reinterpret_cast<Unk_239a498*>(field_50); }
    static Unk_dd8370_Object* Unk_FromKind(Unk_239a498* kind) {
        return reinterpret_cast<Unk_dd8370_Object*>(reinterpret_cast<u64>(kind) - 0x50);
    }

    u8 _0[0x50];
    u8 field_50[8];
};
struct Unk_c9f940_Result {
    u8 _0[0x208];
    std::vector<Unk_dd8370_Object*> field_208;
    u8 _220[0x578 - 0x220];
    Unk_239a418_Ref<Unk_239a418_Handle> field_578;
};
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_578, 0x578);
struct Unk_c9f940_Manager;
struct Unk_c9f940_Tag {};
Unk_c9f940_Result* Unk_c9f940(Unk_c9f940_Manager* manager, const Unk_c9f940_Tag& tag);
extern Unk_c9f940_Manager* Unk_27d6158;

// The course, as this uses it.
struct Unk_dd8370_Node {
    u8 _0[0x10];
    u64 field_10;
};
struct Unk_dd8370_Course {
    u64 Unk_First() const { return field_28 != 0 ? field_20->field_10 : 0; }

    u8 _0[0x20];
    Unk_dd8370_Node* field_20;
    u32 field_28;
};
struct Unk_dd8370_Data {
    u8 _0[0x110];
    u8 field_110[0x208];
    void* field_318;
    u8 _320[0x494 - 0x320];
    u32 field_494;
    u8 _498[0x4];
    u32 field_49c;
    u8 _4a0[0x508 - 0x4a0];
    Unk_dd8370_Course* field_508;
    u8 _510[0x755 - 0x510];
    bool field_755;
};
PKMN_OFFSET_ASSERT(Unk_dd8370_Data, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_dd8370_Data, field_494, 0x494);
PKMN_OFFSET_ASSERT(Unk_dd8370_Data, field_755, 0x755);
class Unk_dd8370_System : public Unk_239a418 {
public:
    u8 _60[0x8];
    Unk_dd8370_Data* field_68;
};
PKMN_OFFSET_ASSERT(Unk_dd8370_System, field_68, 0x68);

struct Unk_dd8370_Self {
    u8 _0[0x68];
    u32 field_68;  // the step
    u8 _6c[0x1c];
    u32 field_88;
    u8 _8c[0x14];
    s32 field_a0;  // how many frames ago the player started (-1: not yet)
    u32 field_a4;
    u32 field_a8;
    f32 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_dd8370_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_dd8370_Self, field_ac, 0xac);

struct Unk_24ba4f0_Sound {
    u8 _0[0x108];
    u8 field_108[8];
};
extern Unk_24ba4f0_Sound* Unk_24ba4f0;
extern u64 Unk_24ba638;
struct Unk_23a8100_Self;

Unk_239a418_Ref<Unk_dd8370_System> Unk_dcaa80();
bool Unk_d45ab0(u64 player);
void Unk_c43ed0(u64 fade, u32 index, u32 a2, u32 frames);
bool Unk_c44310(u64 fade, u32 index);
void Unk_794330(Unk_23a8100_Self* sound, const void* name);
void Unk_14ac3c0(u64 parts, u32 flag);
void Unk_14ab0c0(u64 parts, u64 key);
bool Unk_14ab2b0(u64 parts, u64 key);
void Unk_ddacc0(void* a0, u64 a1);
void Unk_c99b80(void* object, f32 a1, f32 a2);
void Unk_c6ccb0(Unk_23dcdd0* self, const u64& name, bool a2, bool a3, bool a4);

template <class T>
inline const void* Unk_AddressOf(const T& value) {
    return &value;
}
inline u64 Unk_KeyOf(const u64& key) {
    return reinterpret_cast<u64>(&key);
}

// The race's layout, when there is one.
inline void Unk_ShowLayout(void* parts, u32 flag) {
    if (parts != nullptr)
        Unk_14ac3c0(reinterpret_cast<u64>(parts), flag);
}
inline void Unk_Play(void* parts, u64 key) {
    if (parts != nullptr)
        Unk_14ab0c0(reinterpret_cast<u64>(parts), Unk_KeyOf(u64(key)));
}
inline bool Unk_IsOver(void* parts, u64 key) {
    return parts == nullptr || Unk_14ab2b0(reinterpret_cast<u64>(parts), Unk_KeyOf(u64(key)));
}

// 0x7100dd8370
bool Unk_dd8370(void* a0) {
    Unk_dd8370_Self* self = static_cast<Unk_dd8370_Self*>(a0);
    Unk_dd8370_System* system;
    {
        Unk_239a418_Ref<Unk_dd8370_System> reference = Unk_dcaa80();
        system = reference.m_ptr;
    }
    Unk_dd8370_Data* data = system->field_68;
    if (self->field_a0 < 0) {
        if (Unk_d45ab0(reinterpret_cast<u64>(Unk_c9f940(Unk_27d6158, Unk_c9f940_Tag()))))
            self->field_a0 = 0;
    }
    switch (self->field_68) {
        case 0:
            if (self->field_88++ <= data->field_494)
                break;
            Unk_c43ed0(Unk_24ba638, 0, 0, data->field_49c);
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                       Unk_AddressOf(Unk_5cfaf0_Name("Play_bgm_or_st_sys03")));
            ++self->field_68;
            break;
        case 2:
            if (!Unk_IsOver(system->field_68->field_318, 0x1d31f1d852d331ec))
                break;
            Unk_Play(system->field_68->field_318, 0x2880ed060876b9ac);
            system->field_68->field_755 = true;
            ++self->field_68;
            break;
        case 1: {
            if (!Unk_c44310(Unk_24ba638, 0))
                break;
            Unk_dd8370_Data* shown = system->field_68;
            Unk_ShowLayout(shown->field_318, 1);
            Unk_Play(shown->field_318, 0x1d31f1d852d331ec);
            Unk_Play(shown->field_318, 0x7ff761113767dbc1);
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                       Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Lcircuit_Start")));
            Unk_ddacc0(system->field_68->field_110, system->field_68->field_508->Unk_First());
            ++self->field_68;
            break;
        }
        default: {
            if (static_cast<u32>(self->field_a0) >= self->field_a4)
                return true;
            Unk_c9f940_Result* player = Unk_c9f940(Unk_27d6158, Unk_c9f940_Tag());
            for (Unk_dd8370_Object* object : player->field_208) {
                Unk_239a498* kind = object->Unk_GetKind();
                if (Unk_61a530<Unk_23e0778>(kind)) {
                    Unk_c99b80(Unk_dd8370_Object::Unk_FromKind(kind), self->field_a8,
                               self->field_ac);
                    break;
                }
            }
            Unk_239a418_Ref<Unk_239a418_Handle> handle = player->field_578;
            Unk_239a418_Ref<Unk_23dcdd0> target = Unk_LockHandle<Unk_23dcdd0>(handle.Get());
            Unk_c6ccb0(target.Get(), 0x234c36021969e22c, true, false, false);
            return true;
        }
    }
    if (self->field_a0 >= 0)
        ++self->field_a0;
    return false;
}
