// Scope: common
// Unk_d06010_Object (vtable 0x71023e7370), one of the objects the classes on Unk_23e14a8 make: what
// makes the wild Pokémon that walk about, from up to nine places. Placeholder names: rename once
// the classes are known.
#include <array>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Random128.h"

#include "unsorted/Unk_23e7560.h"
#include "unsorted/Unk_e371e0_Settings.h"

struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// What turns up at a place.
struct Unk_d06010_Request {
    u64 field_0 = 0;
    u8 _8[0x30 - 0x8];
    u64 field_30 = 0;
    u64 field_38 = 0;
    u8 _40[0x62 - 0x40];
    bool field_62 = false;
};
PKMN_SIZE_ASSERT(Unk_d06010_Request, 0x68);

// What's kept of one that was made (src/unsorted/Unk_23dc940.h has its base).
class Unk_d06f80_State : public Unk_239a418 {
public:
    u64 field_60;
    float32x4_t field_70;  // its position
    float32x4_t field_80;
    float32x4_t field_90;  // its rotation
    u16 field_a0;
    u16 field_a2;
    u16 field_a4;
    u16 field_a6;
    s16 field_a8;
    u16 field_aa;
    u16 field_ac;
    u16 field_ae;
    u16 field_b0;
    u16 field_b2;
    u16 field_b4;
    u16 field_b6;
    u64 field_b8;
    u16 field_c0;
    u8 _c2[0xd0 - 0xc2];
    u16 field_d0;
    u16 field_d2;
    u16 field_d4;
    u16 field_d6;
    s16 field_d8[6];
    u16 field_e4[6];
    u32 field_f0;
    Unk_23c1a68_Vec field_100;
    u32 field_110;
    s32 field_114;
    u64 field_118;
};
PKMN_OFFSET_ASSERT(Unk_d06f80_State, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d06f80_State, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_d06f80_State, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d06f80_State, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_d06f80_State, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_d06f80_State, field_118, 0x118);

// A reference and the hash of a name.
struct Unk_d06010_Named {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u64 field_8 = 0xcbf29ce484222645;
};

class Unk_d06010_Object : public Unk_23e7560 {
public:
    Unk_d06010_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d06010_Object() override;
    // Makes one there was before again.
    void Unk_d06f80(const Unk_239a418_Ref<Unk_d06f80_State>& state);

    // The third area is the place's, if it has one.
    void Unk_SetPlace(s32 index) {
        const Unk_c8d300_Entry place = field_3a0.at(index);
        if (place.field_30 != 0 && place.field_34 != 0)
            field_b80.field_20[2].Set(place.field_34, place.field_40, place.field_38,
                                      place.field_60, place.field_50);
    }

    bool field_7d0 = false;
    std::array<Unk_d06010_Request, 9> field_7d8;
    Unk_e371e0_Areas field_b80;
    Unk_c8d300_Area field_c20;
    Unk_d06010_Named field_c40;
    s32 field_c50 = 0;
    bool field_c54 = true;
    bool field_c55 = false;
    s16 field_c56 = -1;
    Unk_239a418_Ref<Unk_239a418> field_c58;
    bool field_c60 = false;
};
PKMN_SIZE_ASSERT(Unk_d06010_Object, 0xc70);
PKMN_OFFSET_ASSERT(Unk_d06010_Object, field_7d8, 0x7d8);
PKMN_OFFSET_ASSERT(Unk_d06010_Object, field_b80, 0xb80);
PKMN_OFFSET_ASSERT(Unk_d06010_Object, field_c20, 0xc20);
PKMN_OFFSET_ASSERT(Unk_d06010_Object, field_c40, 0xc40);
PKMN_OFFSET_ASSERT(Unk_d06010_Object, field_c50, 0xc50);
PKMN_OFFSET_ASSERT(Unk_d06010_Object, field_c58, 0xc58);

// 0x7100d06010
Unk_d06010_Object::Unk_d06010_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23e7560(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {
    field_b80.field_0 = field_b0;
    field_b80.field_10 = field_390;
    field_b80.field_20[0] = field_790;
    field_b80.field_20[1] = field_7b0;
    Unk_c8d300_Area area = field_b80.field_20[1];
    const f32 margin = area.field_0 == 2 ? 1000.0f : 500.0f;
    if (area.field_4 > 0.0f)
        area.field_4 += margin;
    if (area.field_8 > 0.0f)
        area.field_8 += margin;
    field_c20 = area;
    const s32 chance = field_394;
    field_c54 = static_cast<s32>(Unk_RandomBelow(100)) < chance;
    field_378 |= 0x200000;
}

struct Unk_e371c0;
struct Unk_d0b480;
struct Unk_d0b480_NameSrc;
u64 Unk_e371c0_call(Unk_e371c0*, void* list, u32 count);
void Unk_d0b480_setName(Unk_d0b480*, const Unk_d0b480_NameSrc*);

inline void Unk_Read(Unk_cdd480_Entry& entry, const Unk_d06f80_State& state) {
    entry.Reset();
    entry.field_0 = state.field_a0;
    entry.field_4 = state.field_a2;
    entry.field_6 = state.field_a4;
    entry.field_8 = state.field_a6;
    entry.field_c = state.field_a8;
    entry.field_10 = state.field_aa;
    entry.field_14 = state.field_ac;
    entry.field_18 = state.field_ae;
    entry.field_1c = state.field_b0;
    entry.field_35 = state.field_b2;
    entry.field_4b = state.field_b4 != 0;
    entry.field_50 = state.field_b8;
    entry.field_48 = state.field_b6;
    entry.field_4a = state.field_c0;
    entry.field_20 = state.field_d0;
    entry.field_24 = state.field_d2;
    entry.field_28 = state.field_d4;
    entry.field_2c = state.field_d6;
    for (int i = 0; i < 6; ++i) {
        entry.field_36[i] = state.field_d8[i];
        entry.field_42[i] = state.field_e4[i];
    }
}

// What's made, as these use it.
struct Unk_d06f80_Made {
    u8 _0[0xbb0];
    bool field_bb0;
};

// 0x7100d06f80
void Unk_d06010_Object::Unk_d06f80(const Unk_239a418_Ref<Unk_d06f80_State>& a1) {
    Unk_e371e0_Settings settings;
    const Unk_d06f80_State* state = a1.m_ptr;
    settings.field_0 = state->field_60;
    settings.field_10.field_0 = state->field_70;
    settings.field_30 = state->field_90;
    Unk_Read(settings.field_270, *state);
    settings.field_20 = state->field_100;
    Unk_SetPlace(field_c56);
    settings.field_50 = field_b80;
    settings.field_f0 = Unk_e37ec0(settings.field_270.field_0, settings.field_270.field_4);
    settings.field_2cd = true;
    settings.field_2c8 = state->field_f0;
    settings.field_4c = state->field_110;
    settings.field_2cc = state->field_114 > 0;
    settings.field_40 = state->field_118;
    Unk_d06f80_Made* made = reinterpret_cast<Unk_d06f80_Made*>(
        Unk_e371c0_call(reinterpret_cast<Unk_e371c0*>(&settings), &field_c40, 1));
    if (made != nullptr) {
        Unk_d0b480_setName(
            reinterpret_cast<Unk_d0b480*>(made),
            reinterpret_cast<const Unk_d0b480_NameSrc*>(&field_3a0.at(field_c56).field_8));
        made->field_bb0 = field_398;
        ++field_c50;
    }
}
