// Scope: common
// Up to five Pokemon that something in the battle scene (vtable 0x71023c4e10) shows with an item
// each: making them, where the item is on them, and the sound for all of them. Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "battle/battle_logic/source/netwatch/Unk_8a9570.h"
#include "battle/battle_scene/Unk_23c4ef0_Owner.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2700_Task.h"
#include "gflib3/Unk_5e2bc0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_d0c0.h"

class alignas(16) Unk_23c29c0 : public Unk_239a418 {
public:
    Unk_23c29c0(void* owner, void* allocator, void* arg2, void* name);

    u8 _60[0x460];
};
PKMN_SIZE_ASSERT(Unk_23c29c0, 0x4c0);

struct Unk_9ba560_Table {
    u8 _0[0x190];
    const u32* field_190;
};
struct Unk_24ba6d8_Data {
    u8 _0[0x388];
    Unk_9ba560_Table* field_388;
};
extern Unk_24ba6d8_Data* Unk_24ba6d8;
struct Unk_24ba4f0_Data {
    u8 _0[0x108];
    u8 field_108[0x8];
};
extern Unk_24ba4f0_Data* Unk_24ba4f0;

struct Unk_9ba560_Key {
    u64 field_0 = 0;
    u64 field_8 = 0;
};

struct Unk_23a8100_Self;
bool Unk_947d00(u64, void*);
void Unk_98e220(Unk_23c29c0*, void*, u32, bool, bool);
void Unk_794330(Unk_23a8100_Self*, const void*);

struct Unk_9ba560_PokeView {
    u8 _0[0xc0];
    bool field_c0;
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_9ba560_PokeView, field_d0, 0xd0);

// One of the Pokemon, and its item: 0xea when there's none.
struct Unk_9ba560_Shown {
    // Lets go of what it waits for.
    void Unk_Leave() {
        if (field_118.m_ptr != nullptr)
            Unk_5e2bc0(field_118.m_ptr, static_cast<void*>(field_110));
        field_118.Reset();
    }

    void Unk_SetScale(float32x4_t scale) const {
        Unk_9ba560_PokeView* poke = reinterpret_cast<Unk_9ba560_PokeView*>(field_220.Get());
        poke->field_c0 = true;
        poke->field_d0 = scale;
    }

    u8 _0[0x110];
    u64 field_110[1];  // a listener
    Unk_239a418_Ref<Unk_239a418> field_118;
    u8 _120[0x100];
    Unk_239a418_Ref<Unk_23c4ef0_Poke> field_220;
    u32 field_228;  // its position
    u16 field_22c;  // its item
};
PKMN_OFFSET_ASSERT(Unk_9ba560_Shown, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_9ba560_Shown, field_220, 0x220);
PKMN_SIZE_ASSERT(Unk_9ba560_Shown, 0x230);

struct Unk_9ba560_Self {
    u64 field_0;
    Unk_23c4ef0_Owner* field_8;
    u8 _10[0x10];
    Unk_9ba560_Shown field_20[5];
    u8 field_b10;  // what the items do
};
PKMN_OFFSET_ASSERT(Unk_9ba560_Self, field_b10, 0xb10);

// 0x71009bb360: where an item is on its Pokemon.
void Unk_9bb360(void*, Unk_23c4ef0_Params* params, const Unk_9ba560_Shown* shown) {
    params->field_0 = shown->field_228;
    params->field_4 = shown->field_228;
    params->field_28 = false;
    params->field_29 = false;
    params->field_2a = true;
    params->field_2b = true;
    params->field_20 = 100;
    params->field_2c = false;
    s32 joint = 0;
    switch (shown->field_22c) {
        case 42:
            params->field_10.v = float32x4_t{0.0f, 15.0f, 20.0f, 0.0f};
            shown->Unk_SetScale(float32x4_t{1.5f, 1.5f, 1.5f, 0.0f});
            joint = 6;
            break;
        case 43:
            params->field_10.v = float32x4_t{0.0f, -5.0f, 0.0f, 0.0f};
            joint = 15;
            break;
        case 44:
            params->field_10 = {};
            shown->Unk_SetScale(float32x4_t{1.2f, 1.2f, 1.2f, 0.0f});
            joint = 15;
            break;
        case 45:
            params->field_10 = {};
            shown->Unk_SetScale(float32x4_t{2.0f, 2.0f, 2.0f, 0.0f});
            joint = 15;
            break;
        case 46:
            params->field_10 = {};
            joint = 15;
            break;
        case 47:
            params->field_10 = {};
            joint = 4;
            break;
        case 48:
            params->field_10.v = float32x4_t{0.0f, -20.0f, 0.0f, 0.0f};
            shown->Unk_SetScale(float32x4_t{1.1f, 1.1f, 1.1f, 0.0f});
            joint = 6;
            break;
        case 49:
            params->field_10 = {};
            break;
        case 50:
            params->field_10 = {};
            params->field_29 = true;
            joint = 15;
            break;
        case 51:
            params->field_10.v = float32x4_t{0.0f, 20.0f, 0.0f, 0.0f};
            joint = 15;
            break;
        case 136:
        case 137:
        case 184:
            params->field_10 = {};
            break;
        case 177:
        case 182:
            params->field_10 = {};
            joint = 4;
            break;
        case 178:
        case 179:
            params->field_10 = {};
            joint = 5;
            break;
        case 180:
            params->field_10 = {};
            params->field_29 = true;
            joint = 5;
            break;
        case 181:
        case 183:
            params->field_10 = {};
            joint = 5;
            break;
        case 202:
            params->field_10 = {};
            joint = 8;
            break;
        case 203:
        case 204:
            params->field_10 = {};
            joint = 15;
            break;
        case 205:
            params->field_10 = {};
            joint = 31;
            break;
        default:
            break;
    }
    params->field_8 = joint;
}

// 0x71009bb4e0: whether an item does it.
bool Unk_9bb4e0(void*, u8 kind, u16 item) {
    switch (kind) {
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
            if (item == 49 || item == 136)
                return true;
            break;
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 42:
            if (item == 50 || item == 137)
                return true;
            break;
        case 22:
            if (item == 43 || item == 178)
                return true;
            break;
        case 23:
            if (item == 46 || item == 181)
                return true;
            break;
        case 24:
            if (item == 43 || item == 46 || item == 178 || item == 181)
                return true;
            break;
        case 26:
            if (item == 47 || item == 182)
                return true;
            break;
        case 27:
            if (item == 48 || item == 183)
                return true;
            break;
        case 43:
        case 44:
            if (item == 51 || item == 184)
                return true;
            break;
        case 25:
            if (item == 42 || item == 43 || item == 46 || item == 177 || item == 178 || item == 181)
                return true;
            break;
    }
    return false;
}

// 0x71009bb650: the sound's name.
Unk_5cfaf0_Name Unk_9bb650(void*, u8 kind) {
    switch (kind) {
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 42:
            return "Play_Ba_sys_status_p_down";
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
            return "Play_Ba_sys_status_p_up";
        case 22:
        case 24:
        case 25:
            return "Play_Ba_sys_status_poison";
        case 43:
        case 44:
            return "Play_Ba_sys_status_recover";
        case 23:
            return "Play_Ba_sys_status_paralysis";
        case 26:
            return "Play_Ba_sys_status_confusion";
        case 27:
            return "Play_Ba_sys_status_melomelo";
        default:
            return reinterpret_cast<const Unk_5cfaf0_Name&>(Unk_8a9570_Name::Default());
    }
}

// 0x71009ba560: makes the Pokemon.
void Unk_9ba560(void* a0) {
    Unk_9ba560_Self* self = static_cast<Unk_9ba560_Self*>(a0);
    Unk_239a418_Allocator* allocator =
        *reinterpret_cast<Unk_239a418_Allocator**>(reinterpret_cast<u8*>(self->field_8) + 0xd8);
    for (size_t i = 0; i < 5; ++i) {
        Unk_9ba560_Shown* shown = &self->field_20[i];
        if (shown->field_22c == 0xea)
            continue;
        shown->Unk_Leave();
        Unk_9ba560_Key key;
        Unk_947d00(reinterpret_cast<u64>(self->field_8), &key);
        const u32* table = Unk_24ba6d8->field_388->field_190;
        const u8* name = reinterpret_cast<const u8*>(table) + *table;
        Unk_23c29c0* poke = Unk_New().Create<Unk_23c29c0>(allocator, self->field_8, allocator, &key,
                                                          const_cast<u8*>(name));
        shown->field_220 =
            Unk_239a418_Ref<Unk_23c4ef0_Poke>(reinterpret_cast<Unk_23c4ef0_Poke*>(poke));
        Unk_98e220(reinterpret_cast<Unk_23c29c0*>(shown->field_220.Get()), shown, 0, false, false);
        Unk_23c4ef0_Params params;
        Unk_9bb360(self, &params, shown);
        self->field_8->Unk_961180(shown->field_220, 0, &params, false);
    }
}

// 0x71009ba9d0: plays the sound if one of the items does it.
void Unk_9ba9d0(void* a0) {
    Unk_9ba560_Self* self = static_cast<Unk_9ba560_Self*>(a0);
    for (Unk_9ba560_Shown& shown : self->field_20) {
        if (shown.field_22c == 0xea || shown.field_220.Get() == nullptr)
            continue;
        const u8 kind = self->field_b10;
        if (!Unk_9bb4e0(self, kind, shown.field_22c))
            continue;
        const Unk_5cfaf0_Name sound = Unk_9bb650(self, kind);
        if (*sound.field_8 != '\0')
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108), &sound);
        return;
    }
}
