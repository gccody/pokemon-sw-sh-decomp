// Scope: common
//
// The list of the game's music, read from its file. Placeholder names: rename once the classes are
// known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_24ba4e0_Data {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
    u8 _1c0[0x48];
    Unk_239a418_Ref<Unk_239a418> field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_208, 0x208);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

struct Unk_137bc40;
u32 Unk_137bc40_getField284(const Unk_137bc40* self);
bool Unk_135a1a0(Unk_239a418* flags, u64 key);

inline s32 Unk_ec88c0_NumberOf(Unk_239a418_Ref<Unk_239a418> player) {
    return Unk_137bc40_getField284(reinterpret_cast<const Unk_137bc40*>(player.m_ptr));
}

// A piece of music.
struct Unk_ec9570_T {
    void Unk_SetEvent(Unk_11069b0_String&& name) {
        field_18.Unk_Take(reinterpret_cast<Unk_5cfaf0_Name&>(name));
    }

    s32 field_0 = 0;                    // its number
    u64 field_8 = 0xcbf29ce484222645;   // its title
    u64 field_10 = 0xcbf29ce484222645;  // the flag that unlocks it
    Unk_5cfaf0_Name field_18 = "";      // the event that plays it
};
PKMN_SIZE_ASSERT(Unk_ec9570_T, 0x38);
using Unk_ec88c0_List = std::vector<Unk_ec9570_T, Unk_2771620_Allocator<Unk_ec9570_T>>;

struct Unk_ec88c0_File {
    u8 _0[0x170];
    bool field_170;  // it's loaded
    u8 _171[0xf];
    u64 field_180;  // its size
    u8 _188[0x8];
    const void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_ec88c0_File, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_ec88c0_File, field_190, 0x190);

struct Unk_ec88c0_Self {
    void Unk_Update() { field_1c0 = Unk_ec88c0_NumberOf(Unk_24ba4e0->field_208); }

    // Goes to the piece with that number.
    void Unk_Select(s32& number) {
        for (u64 i = 0; field_60->size() > i; ++i) {
            if ((*field_60)[i].field_0 == number) {
                field_a4 = i;
                return;
            }
        }
        number = -1;
    }

    u8 _0[0x60];
    Unk_ec88c0_List* field_60;  // the unlocked pieces
    u8 _68[0x18];
    Unk_ec88c0_List* field_80;  // the ones with a title
    u8 _88[0x18];
    s32 field_a0;  // whether the list is read
    s32 field_a4;
    u8 _a8[0x4];
    s32 field_ac;  // the last one
    u8 _b0[0x8];
    Unk_ec88c0_File* field_b8;
    u8 _c0[0x100];
    s32 field_1c0;  // the number of the one that plays
};
PKMN_OFFSET_ASSERT(Unk_ec88c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ec88c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ec88c0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_ec88c0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ec88c0_Self, field_1c0, 0x1c0);

// 0x7100ec88c0
bool Unk_ec88c0(u64 a0) {
    Unk_ec88c0_Self* self = reinterpret_cast<Unk_ec88c0_Self*>(a0);
    if (self->field_a0 == 0 && self->field_b8 != nullptr && self->field_b8->field_170) {
        const Unk_1106320_Node root =
            Unk_1106f30(self->field_b8->field_190, self->field_b8->field_180);
        const Unk_1106320_Node list = root.Unk_11063e0("bgmData");
        Unk_239a418_Ref<Unk_239a418> flags = Unk_24ba4e0->field_1b8;
        self->field_60->clear();
        self->field_80->clear();
        const u64 count = Unk_1106280(list);
        for (u64 i = 0; count > i; ++i) {
            Unk_ec9570_T row;
            row.field_0 = list.Unk_1106320(i).Unk_11063e0("ID").Unk_11065b0(0);
            row.field_8 = Unk_1106cd0(list.Unk_1106320(i).Unk_11063e0("MsgLabel"), 0);
            row.field_10 = Unk_1106cd0(list.Unk_1106320(i).Unk_11063e0("Unlock"), 0);
            row.Unk_SetEvent(list.Unk_1106320(i).Unk_11063e0("PostEventName").Unk_11069b0(""));
            if (row.field_10 != 0xb6751baa76ea93c4 && !Unk_135a1a0(flags.m_ptr, row.field_10))
                continue;
            self->field_60->push_back(row);
            if (row.field_8 != 0x83f48976e4060ce4)
                self->field_80->push_back(row);
        }
        self->field_ac = self->field_60->size() - 1;
        self->Unk_Update();
        self->Unk_Select(self->field_1c0);
        self->field_a0 = 1;
    }
    return self->field_a0 == 1;
}
