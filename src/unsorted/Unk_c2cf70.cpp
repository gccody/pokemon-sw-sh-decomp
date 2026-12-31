// Scope: common
//
// What the dress-up view does when another kind of clothes is chosen: its list gets the kind's
// rows, and the buttons and the panes follow. Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_6b8610.h"
#include "unsorted/Unk_Table.h"

// A row of the list and its mark.
struct Unk_c30450_Row;
struct Unk_c2cf70_Slot {
    Unk_c30450_Row* field_0;
    bool field_8;
};
struct Unk_c2cf70_Key {
    u8 _0[0x10];
    u64 field_10;
};
struct Unk_c2cf70_List {
    void Clear() {
        Unk_c2cf70_Slot* begin = field_a0.m_data;
        Unk_c2cf70_Slot* end = field_a0.m_data + field_a0.m_size;
        if (begin != end)
            field_a0.m_size -= end - begin;
    }
    u32 Unk_Count() const { return field_a0.m_size; }

    u8 _0[0xa0];
    Unk_6b8610_Table<Unk_c2cf70_Slot> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_c2cf70_List, field_a0, 0xa0);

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

struct Unk_c2cf70_Player {
    u8 _0[0x58];
    Unk_b6f8c0 field_58;
};
struct Unk_c2cf70_Data {
    u8 _0[0x60];
    u8 field_60[0x218];
    Unk_c2cf70_Player* field_278;
    u32* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c2cf70_Data, field_278, 0x278);

struct Unk_c2cf70_Frame {
    u8 _0[0xb0];
    u64 field_b0;
};
struct Unk_14aaec0_Parts;
class Unk_23f4760;
struct Unk_24454f0_List;
struct Unk_c2cf70_Self {
    u8 _0[0x60];
    Unk_c2cf70_Frame* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x318];
    Unk_c2cf70_Data* field_5d0;
    u8 _5d8[4];
    u32 field_5dc;
    u8 _5e0[4];
    bool field_5e4;
    void* field_5e8;
    Unk_c2cf70_List* field_5f0;
    u64 field_5f8;
    u64 field_600;
    u32 field_608[11];
    u32 field_634[11];
    u8 _660[8];
    bool field_668;
};
PKMN_OFFSET_ASSERT(Unk_c2cf70_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c2cf70_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c2cf70_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c2cf70_Self, field_5e4, 0x5e4);
PKMN_OFFSET_ASSERT(Unk_c2cf70_Self, field_634, 0x634);
PKMN_OFFSET_ASSERT(Unk_c2cf70_Self, field_668, 0x668);

struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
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
struct Unk_c2cf70_Global {
    u8 _0[0x1e8];
    Unk_239a418_Ref2<Unk_239a418> field_1e8;
};
extern Unk_c2cf70_Global* Unk_24ba4e0;

struct Unk_136b780;
struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_c219c0_Arg;
struct Unk_c21ad0;
u32 Unk_c25c90(u64 list, void* kind);
Unk_c30450_Row* Unk_c25c20(u64 list, void* kind, void* index);
Unk_6b8610_Iter<Unk_c2cf70_Slot> Unk_c31ee0(void* table, void* position, u64 count, void* value);
u8 Unk_c20c10(const u32& kind);
void Unk_14f1840_set(Unk_14f1840* self, u32 value, bool now);
void Unk_14f1850_setField79c(Unk_14f1850* self, u32 value);
void* Unk_136b780_getField60Ptr(Unk_136b780* self);
void Unk_c338e0(void* player, void* source);
void Unk_c33910(void* player, u32 value);
Unk_239a418_Ref<Unk_239a418> Unk_c20f60(u64 owner);
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
bool Unk_c219c0(const Unk_c219c0_Arg* ids);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& name);
void Unk_14e1a00(void* view, bool on);
const void* Unk_c20e20(const u8& id, const u32& kind);
void* Unk_e83f20(void* self, void* name);
void Unk_c2d790(void* self);
void Unk_c2d8f0(void* self);
const Unk_Table* Unk_c21040(const u64& key, const u8& flag);
bool Unk_c213f0(const Unk_Table* table, const Unk_b6f8c0& ids);
void Unk_c2ddb0(void* self, void* table);
s32 Unk_c21aa0(const u32& kind);
u64 Unk_c21930(const u32& kind, const Unk_b6f8c0& ids);
Unk_239a418_Ref<Unk_b751c0_Self> Unk_b4c070_call(const Unk_b4c070* self);
bool Unk_b751c0(Unk_b751c0_Self* self, u8 kind, s32 index, const u64& key, Unk_b751c0_Out* out);
bool Unk_c21ad0_get(const Unk_c21ad0* self);
void Unk_c2db80(void* self, void* out);
void Unk_14edac0(Unk_24454f0_List* list);
void Unk_14e1a30(u64 view, bool on);

inline void Unk_Show(Unk_c2cf70_Self* self, const u64& name, const bool& on) {
    Unk_14aad40_Result* pane = Unk_14aad40(self->field_2b0, name);
    pane->field_58_0 = on;
}

// 0x7100c2cf70
void Unk_c2cf70(void* a0, void* a1) {
    Unk_c2cf70_Self* self = static_cast<Unk_c2cf70_Self*>(a0);
    self->field_5dc = *static_cast<const u32*>(a1);
    self->field_5f0->Clear();
    for (u32 i = 0;
         i < Unk_c25c90(reinterpret_cast<u64>(self->field_5d0->field_60), &self->field_5dc); ++i) {
        self->field_5f0->field_a0.PushBackInsert(
            Unk_c2cf70_Slot{
                Unk_c25c20(reinterpret_cast<u64>(self->field_5d0->field_60), &self->field_5dc, &i),
                false},
            Unk_c31ee0);
    }
    const u8 at = Unk_c20c10(self->field_5dc);
    Unk_14f1840_set(static_cast<Unk_14f1840*>(self->field_5e8), self->field_608[at], false);
    Unk_14f1850_setField79c(static_cast<Unk_14f1850*>(self->field_5e8), self->field_634[at]);
    const u32 count = self->field_5f0->Unk_Count();
    if (count == 0 && *self->field_5d0->field_280 == 2) {
        Unk_c338e0(self->field_5d0->field_278,
                   Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(
                       Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1e8).m_ptr)));
        if (self->field_5dc == 4 || self->field_5dc == 1) {
            if (self->field_668)
                Unk_c33910(self->field_5d0->field_278, 8);
        }
    }
    {
        Unk_239a418_Ref<Unk_239a418> texts = Unk_c20f60(self->field_60->field_b0);
        f32 frame = 2.0f;
        if (count != 0) {
            const u32 mode = *self->field_5d0->field_280;
            frame = mode == 2 ? 1.0f : mode == 0 ? 2.0f : 0.0f;
        }
        Unk_23f4760* view = reinterpret_cast<Unk_23f4760*>(self->field_100);
        Unk_e83930(view, 0x997e464cda74c6f3, frame);
        self->field_5e4 = false;
        if (count != 0 && self->field_5dc == 8 && *self->field_5d0->field_280 == 1)
            self->field_5e4 = !Unk_c219c0(
                reinterpret_cast<const Unk_c219c0_Arg*>(&self->field_5d0->field_278->field_58));
        Unk_Show(self, 0x26cacedb1bb27824, self->field_5e4);
        Unk_Show(self, 0xb340ca007f312fb2, self->field_5e4);
        Unk_14e1a00(self->field_5e8, !self->field_5e4);
        {
            u8 i = 0;
            while (i < 7) {
                Unk_14e1a00(
                    Unk_e83f20(view, const_cast<void*>(Unk_c20e20(i, *self->field_5d0->field_280))),
                    !self->field_5e4);
                ++i;
            }
        }
        const u32 mode = *self->field_5d0->field_280;
        if (mode == 1) {
            if (Unk_c25c90(reinterpret_cast<u64>(self->field_5d0->field_60), &self->field_5dc) == 0)
                Unk_c2d790(self);
        } else if (mode == 2) {
            Unk_c2d8f0(self);
        }
        if (*self->field_5d0->field_280 == 1) {
            bool on = false;
            if (self->field_5dc == 11) {
                const Unk_Table* table = nullptr;
                for (u32 i = 0; i < self->field_5f0->Unk_Count(); ++i) {
                    const u64& id = reinterpret_cast<const Unk_c2cf70_Key*>(
                                        self->field_5f0->field_a0[i].field_0)
                                        ->field_10;
                    const u8 flag = self->field_5d0->field_278->field_58.field_0;
                    const Unk_Table* worn = Unk_c21040(id, flag);
                    if (Unk_c213f0(worn, self->field_5d0->field_278->field_58)) {
                        table = worn;
                        break;
                    }
                }
                if (table) {
                    Unk_c2ddb0(self, const_cast<Unk_Table*>(table));
                    on = true;
                }
            } else {
                const s32 index = Unk_c21aa0(self->field_5dc);
                const u64 id = self->field_5d0->field_278->field_58.field_8[index];
                if (self->field_5dc != 11 &&
                    id != Unk_c21930(self->field_5dc, self->field_5d0->field_278->field_58)) {
                    Unk_239a418_Ref<Unk_b751c0_Self> lists =
                        Unk_b4c070_call(Unk_239a418_Ref2<Unk_b4c070>(Unk_24ba5a8->field_78).m_ptr);
                    Unk_b751c0_Out out;
                    Unk_b751c0(lists.m_ptr, self->field_5d0->field_278->field_58.field_0, index, id,
                               &out);
                    if (out.field_4 != 12 ||
                        (Unk_c21ad0_get(reinterpret_cast<const Unk_c21ad0*>(&out))
                             ? self->field_5dc != 3
                             : self->field_5dc != 4))
                        on = true;
                    else
                        on = false;
                    Unk_c2db80(self, &out);
                }
            }
            Unk_14aad40(self->field_2b0, 0x59ee533072e36b31)->field_58_0 = on;
        }
    }
    Unk_14edac0(static_cast<Unk_24454f0_List*>(self->field_5e8));
    Unk_14e1a30(self->field_5f8, true);
    Unk_14e1a30(self->field_600, true);
}
