// Scope: common
//
// What a list view shows of the player's clothes: the names of what is worn in each of a kind's
// places, kept twice (what is worn and what was worn at first). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_eef950.h"

// The IDs of what the player wears (src/battle/battle_engine/Unk_b6fbf0.cpp).
struct Unk_b6f8c0 {
    u8 field_0;
    u64 field_8[16];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_88, 0x88);

class Unk_b751c0_Self : public Unk_239a418 {};
// What 0x7100b751c0 fills (src/battle/battle_engine/Unk_137c470.cpp).
struct Unk_b751c0_Out {
    u8 field_0 = 0;
    u32 field_4 = 0;
    u32 field_8 = 0x3ff;
    u64 field_10 = 0;
    u64 field_18 = 0;
    u64 field_20 = 0;
    u64 field_28 = 0;
    u64 field_30 = 0;
    u32 field_38 = 0;
    u8 _3c[0x104];
};
PKMN_SIZE_ASSERT(Unk_b751c0_Out, 0x140);

class Unk_b4c070 : public Unk_239a418 {};
struct Unk_24ba5a8_Type {
    u8 _0[0x78];
    Unk_239a418_Ref2<Unk_b4c070> field_78;
};
extern Unk_24ba5a8_Type* Unk_24ba5a8;
struct Unk_24ba4e0_Type {
    u8 _0[0x1e8];
    Unk_239a418_Ref2<Unk_239a418> field_1e8;
};
extern Unk_24ba4e0_Type* Unk_24ba4e0;

struct Unk_ef5790_Player {
    u8 _0[0x58];
    u8 field_58;
};
struct Unk_ef5790_Data {
    u8 _0[0x60];
    const Unk_eef950_Set* field_60;
    u8 _68[0x1f8 - 0x68];
    Unk_ef5790_Player* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef5790_Data, field_1f8, 0x1f8);

struct Unk_ef5790_Self {
    u8 _0[0x5d0];
    Unk_ef5790_Data* field_5d0;
    u8 _5d8[0x638 - 0x5d8];
    // What was worn at first, and what is now, by the value's place in its kind's list.
    u64 field_638[5];
    u64 field_660[5];
    u8 _688[8];
    bool field_690;
    u64 field_698;
};
PKMN_OFFSET_ASSERT(Unk_ef5790_Self, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_ef5790_Self, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_ef5790_Self, field_698, 0x698);

struct Unk_136b780;
struct Unk_ef04d0_Names;
void* Unk_136b780_getField60Ptr(Unk_136b780* self);
Unk_239a418_Ref<Unk_b751c0_Self> Unk_b4c070_call(const Unk_b4c070* self);
bool Unk_b751c0(Unk_b751c0_Self* self, u8 kind, s32 index, const u64& key, Unk_b751c0_Out* out);
u64 Unk_b6fbf0(u64* seed, Unk_b6f8c0* self, s32 index);
u8 Unk_eefa10(s32 kind, u8 mode);
u8 Unk_eefa60(s32 value, u8 mode);
u64 Unk_ef04d0(u32 number, const Unk_ef04d0_Names* names);

static inline u64 Unk_IdAt(const Unk_b6f8c0* ids, s32 index) {
    return ids->field_8[index];
}

static inline u64 Unk_NameOf(s32 value, const Unk_b751c0_Out& entry) {
    return Unk_ef04d0(value, reinterpret_cast<const Unk_ef04d0_Names*>(&entry));
}

static inline void Unk_SetFirst(Unk_ef5790_Self* self, s32 value, u64 name) {
    self->field_638[Unk_eefa60(value, self->field_5d0->field_1f8->field_58)] = name;
}

// 0x7100ef5790
void Unk_ef5790(void* a0) {
    Unk_ef5790_Self* self = static_cast<Unk_ef5790_Self*>(a0);
    Unk_b6f8c0* ids =
        static_cast<Unk_b6f8c0*>(Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(
            Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1e8).m_ptr)));
    Unk_239a418_Ref<Unk_b751c0_Self> lists =
        Unk_b4c070_call(Unk_239a418_Ref2<Unk_b4c070>(Unk_24ba5a8->field_78).m_ptr);
    switch (self->field_5d0->field_60->field_0) {
        case 0: {
            Unk_b751c0_Out entry;
            Unk_b751c0(lists.m_ptr, self->field_5d0->field_1f8->field_58, 1, Unk_IdAt(ids, 1),
                       &entry);
            Unk_SetFirst(self, 0, Unk_NameOf(0, entry));
            if (self->field_5d0->field_1f8->field_58 == 1)
                Unk_SetFirst(self, 1, Unk_NameOf(1, entry));
            Unk_SetFirst(self, 2, Unk_NameOf(2, entry));
            if (Unk_eef950(self->field_5d0->field_60, 1))
                self->field_690 = Unk_NameOf(1, entry) == 0xd009f2ab0d98b2d7;
            const u64 name = Unk_NameOf(1, entry);
            if (name != 0xd009f2ab0d98b2d7)
                self->field_698 = name;
            break;
        }
        case 1: {
            Unk_b751c0_Out entry;
            Unk_b751c0(lists.m_ptr, self->field_5d0->field_1f8->field_58, 2, Unk_IdAt(ids, 2),
                       &entry);
            Unk_SetFirst(self, 3, Unk_NameOf(3, entry));
            Unk_SetFirst(self, 4, Unk_NameOf(4, entry));
            if (self->field_5d0->field_1f8->field_58 == 1) {
                Unk_b751c0_Out entry5;
                Unk_b751c0(lists.m_ptr, self->field_5d0->field_1f8->field_58, 3, Unk_IdAt(ids, 3),
                           &entry5);
                Unk_SetFirst(self, 5, Unk_NameOf(5, entry5));
            }
            Unk_b751c0_Out entry6;
            Unk_b751c0(lists.m_ptr, self->field_5d0->field_1f8->field_58, 4, Unk_IdAt(ids, 4),
                       &entry6);
            Unk_SetFirst(self, 6, Unk_NameOf(6, entry6));
            if (self->field_5d0->field_1f8->field_58 == 1) {
                u64 name;
                if (Unk_IdAt(ids, 5) == Unk_b6fbf0(&ids->field_88, ids, 5)) {
                    name = 0x67c6affac77e74ab;
                } else {
                    Unk_b751c0_Out entry7;
                    Unk_b751c0(lists.m_ptr, self->field_5d0->field_1f8->field_58, 5,
                               Unk_IdAt(ids, 5), &entry7);
                    name = Unk_NameOf(7, entry7);
                }
                Unk_SetFirst(self, 7, name);
            }
            break;
        }
    }
    for (u64 i = 0;
         i < Unk_eefa10(self->field_5d0->field_60->field_0, self->field_5d0->field_1f8->field_58);
         ++i)
        self->field_660[i] = self->field_638[i];
}
