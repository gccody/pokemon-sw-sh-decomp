// Scope: common
#include <types.h>

#include "unsorted/Unk_Table.h"

// The record of 16 IDs (src/unsorted/Unk_c213f0.cpp).
struct Unk_b6f8c0 {
    u8 field_0;
    char field_1[3];
    u16 field_4;
    u16 field_6;
    u64 field_8[16];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_8, 0x8);

struct Unk_14eebd0;
struct Unk_14eebe0;
u32 Unk_14eebd0_get(const Unk_14eebd0*);
u32 Unk_14eebe0_get(const Unk_14eebe0*);
struct Unk_c25c20_Result {
    u8 _0[0x10];
    u64 field_10;
};
Unk_c25c20_Result* Unk_c25c20(u64, void*, void*);
const Unk_Table* Unk_c21040(const u64& key, const u8& flag);
bool Unk_c213f0(const Unk_Table* table, const Unk_b6f8c0& ids);
s32 Unk_c21aa0(const u32& kind);
bool Unk_c218d0(const u32& kind);
u64 Unk_c21930(const u32& kind, const Unk_b6f8c0& ids);
void Unk_c2ec20(void* a0, void* a1, void* a2);

struct Unk_c2d790_Player {
    u8 _0[0x58];
    Unk_b6f8c0 field_58;
};
struct Unk_c2d790_Data {
    u8 _0[0x60];
    u8 field_60[0x218];
    Unk_c2d790_Player* field_278;
};
PKMN_OFFSET_ASSERT(Unk_c2d790_Data, field_278, 0x278);
struct Unk_c2d790_State {
    u8 _0[0xe8];
    u32 field_e8;
};
struct Unk_c2d790_Self {
    u8 _0[0x5d0];
    Unk_c2d790_Data* field_5d0;
    u8 _5d8[4];
    u32 field_5dc;
    u8 _5e0[4];
    bool field_5e4;
    void* field_5e8;
    Unk_c2d790_State* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_c2d790_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_c2d790_Self, field_5f0, 0x5f0);

inline u32 Unk_IndexOf(Unk_c2d790_Self* self) {
    return Unk_14eebd0_get(static_cast<const Unk_14eebd0*>(self->field_5e8)) +
           Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(self->field_5e8));
}
inline const Unk_c25c20_Result* Unk_RowOf(Unk_c2d790_Self* self) {
    u32 index = Unk_IndexOf(self);
    return Unk_c25c20(reinterpret_cast<u64>(self->field_5d0->field_60), &self->field_5dc, &index);
}

// 0x7100c2d790
void Unk_c2d790(void* a0) {
    Unk_c2d790_Self* self = static_cast<Unk_c2d790_Self*>(a0);
    const u32 state = self->field_5f0->field_e8;
    bool changed = false;
    if (!self->field_5e4 && state != 0) {
        const Unk_c25c20_Result* row = Unk_RowOf(self);
        if (self->field_5dc == 11) {
            if (!Unk_c213f0(
                    Unk_c21040(row->field_10, u8(self->field_5d0->field_278->field_58.field_0)),
                    self->field_5d0->field_278->field_58))
                changed = true;
        } else {
            const s32 index = Unk_c21aa0(self->field_5dc);
            if (self->field_5d0->field_278->field_58.field_8[index] != row->field_10)
                changed = true;
        }
    }
    bool removable = false;
    if (!self->field_5e4 && state != 0 && Unk_c218d0(self->field_5dc)) {
        s32 index = Unk_c21aa0(self->field_5dc);
        const Unk_b6f8c0& ids = self->field_5d0->field_278->field_58;
        u64 id = ids.field_8[index];
        if (Unk_c21930(self->field_5dc, ids) != id)
            removable = true;
    }
    Unk_c2ec20(self, &changed, &removable);
}
