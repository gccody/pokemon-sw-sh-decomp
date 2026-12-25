// Scope: common
// The field's music by the place the player stands in: once they have moved,
// the area found under them is looked up in the table (Unk_cb6620), the last
// area's stop events are posted, the new one's events play, and the four
// reverb parameters are set from its row. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>
#include <cstdio>

#include <types.h>

#include "unsorted/Unk_d0c0.h"

struct Unk_24ba4f0_Object;
extern Unk_24ba4f0_Object* Unk_24ba4f0;
struct Unk_24ba4f0_Object {
    u8 _0[0x108];
    u8 field_108[8];
};
struct Unk_23a8100_Self;

// A hashed name that can be moved into: the old string object is dropped first.
class Unk_cb5be0_Name : public Unk_5cfaf0_Name {
public:
    Unk_cb5be0_Name() : Unk_5cfaf0_Name("") {}
    Unk_cb5be0_Name& operator=(Unk_cb5be0_Name&& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        if (field_18) {
            static_cast<Unk_239a4f8*>(field_18)->vf4();
            field_18 = nullptr;
        }
        Unk_2399470* string = other.field_18;
        other.field_18 = nullptr;
        field_18 = string;
        return *this;
    }
};

// An area's row: the two events to post on entering it, the two to post on
// leaving it, and the reverb parameters.
struct Unk_cb6620_Return {
    Unk_cb5be0_Name field_0;
    Unk_cb5be0_Name field_20;
    Unk_cb5be0_Name field_40;
    Unk_cb5be0_Name field_60;
    s32 field_80 = 0;
    s32 field_84 = 0;
    s32 field_88 = 0;
    s32 field_8c = 0;
};
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_80, 0x80);
PKMN_SIZE_ASSERT(Unk_cb6620_Return, 0x90);

// An area under a position.
struct Unk_cb5be0_Hit {
    u64 field_0[4];
    u64 field_20 = 0;
    u64 field_28;
};
PKMN_SIZE_ASSERT(Unk_cb5be0_Hit, 0x30);

struct Unk_cb5be0_Vec {
    float32x4_t field_0;
};

inline bool Unk_Same(float32x4_t a, float32x4_t b) {
    return vgetq_lane_f32(a, 0) == vgetq_lane_f32(b, 0) &&
           vgetq_lane_f32(a, 2) == vgetq_lane_f32(b, 2);
}

struct Unk_cb5be0_Player {
    u8 _0[0xb0];
    Unk_cb5be0_Vec field_b0;
};
PKMN_OFFSET_ASSERT(Unk_cb5be0_Player, field_b0, 0xb0);

struct Unk_cb5be0_World {
    u8 _0[0x290];
    u8 field_290;
    u8 field_291;
};
PKMN_OFFSET_ASSERT(Unk_cb5be0_World, field_290, 0x290);

struct Unk_cb5be0_Table {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_cb5be0_Table, field_170, 0x170);

struct Unk_cb5be0_Areas {
    u8 _0[0x68];
    Unk_cb5be0_Table* field_68;
};
PKMN_OFFSET_ASSERT(Unk_cb5be0_Areas, field_68, 0x68);

struct Unk_cb5be0_Self {
    u8 _0[0x50];
    Unk_cb5be0_World* field_50;
    Unk_cb5be0_Areas* field_58;
    u64 field_60;
    Unk_cb5be0_Vec field_70;
    char field_80[0x80];
    char field_100[0x80];
};
PKMN_OFFSET_ASSERT(Unk_cb5be0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_cb5be0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_cb5be0_Self, field_100, 0x100);

struct Unk_13f1360_Object;
Unk_13f1360_Object* Unk_d25bd0();
s32 Unk_cb6ff0(void* world, void* position, void* hits);
Unk_cb6620_Return Unk_cb6620(void* areas, void* id);
u32 Unk_794330(Unk_23a8100_Self*, const void* name);
bool Unk_7943f0(Unk_23a8100_Self*, const Unk_5cfaf0_Name* name, f32 value);

inline void Unk_Post(const Unk_5cfaf0_Name& name) {
    if (name.field_8[0] != '\0')
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108), &name);
}

inline void Unk_SetParameter(const Unk_5cfaf0_Name& name, s32 value) {
    Unk_7943f0(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108), &name,
               static_cast<f32>(value));
}

// NON_MATCHING: 4 bytes longer. The third name's string object is loaded for
// its destructor after both of the fourth name's paths meet in the original;
// here that load moves into the path that drops the fourth name's old one.
// 0x7100cb5be0
void Unk_cb5be0(void* object) {
    Unk_cb5be0_Self* self = static_cast<Unk_cb5be0_Self*>(object);
    if (self->field_50 == nullptr || !self->field_50->field_290 || !self->field_50->field_291)
        return;
    Unk_cb5be0_Hit hits[8];
    Unk_cb6620_Return row;
    Unk_cb5be0_Player* player = reinterpret_cast<Unk_cb5be0_Player*>(Unk_d25bd0());
    if (player == nullptr)
        return;
    s32 count;
    {
        Unk_cb5be0_Vec position = player->field_b0;
        if (Unk_Same(position.field_0, self->field_70.field_0))
            return;
        count = Unk_cb6ff0(self->field_50, &position, hits);
        self->field_70 = position;
    }
    const u64 previous = self->field_60;
    u64 id = Unk_5cfaf0_Name::Hash("");
    if (count > 0 && self->field_58->field_68 != nullptr && self->field_58->field_68->field_170) {
        Unk_cb5be0_Hit hit = hits[0];
        row = Unk_cb6620(self->field_58, &hit.field_20);
        id = hit.field_20;
    }
    if (id == previous)
        return;
    self->field_60 = id;
    const Unk_5cfaf0_Name first(self->field_80);
    Unk_Post(first);
    const Unk_5cfaf0_Name second(self->field_100);
    Unk_Post(second);
    Unk_Post(row.field_0);
    Unk_Post(row.field_40);
    {
        const Unk_5cfaf0_Name corridor("Corridor");
        const Unk_5cfaf0_Name hall("Hall");
        const Unk_5cfaf0_Name room("Room");
        const Unk_5cfaf0_Name tight("Tight");
        Unk_SetParameter(corridor, row.field_88);
        Unk_SetParameter(hall, row.field_80);
        Unk_SetParameter(room, row.field_84);
        Unk_SetParameter(tight, row.field_8c);
    }
    snprintf(self->field_80, sizeof(self->field_80), "%s", row.field_20.field_8);
    snprintf(self->field_100, sizeof(self->field_100), "%s", row.field_60.field_8);
}
