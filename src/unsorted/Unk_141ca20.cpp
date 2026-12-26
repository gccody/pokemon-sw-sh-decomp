// Scope: common
//
// A view shows what it's for: the texts for its kind, its list with an entry for each thing there
// is to choose, and what runs when one is chosen, shown and moved to. Placeholder names: rename
// once the classes are known.
#include <new>

#include <types.h>

#include "unsorted/Unk_7a4ba0.h"
#include "unsorted/Unk_e83e60.h"

struct Unk_141edf0_Bound;
struct Unk_14aaec0_Parts;
struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_14f1860;
void Unk_141d420(void*, u32, u64, u32);
void Unk_141d4a0(void*, u32, u64, u32);
void Unk_141d680(void*, u32, u64, u32);
void Unk_141edf0_call(Unk_141edf0_Bound*, const u32*, const u64*, const u32*);
void Unk_141ee20_update();
struct Unk_141ee30;
void Unk_141ee30_set(const Unk_141ee30*, Unk_141ee30*);
struct Unk_141ee50;
void Unk_141ee50_set(const Unk_141ee50*, Unk_141ee50*);
void Unk_14ab0c0(u64, u64);
void Unk_14ab440(u64, u64, f32);
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_141d1a0(void*);
u16 Unk_141a8e0(void*);
Unk_7a4ba0_List* Unk_141ec20(void*, Unk_239a418_Allocator*, u16&, Unk_239a418_Allocator*&);
void Unk_14f1870(void*, void*);
void Unk_14f1860_set(Unk_14f1860*, bool);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);

// The view's list.
class Unk_141ca20_List : public Unk_2444570 {
public:
    u8 _a0[0xc0 - sizeof(Unk_2444570)];
    Unk_add740_Callable field_c0;
    u8 _140[0x80];
    Unk_add740_Callable field_1c0;
    Unk_add740_Callable field_240;
    u8 _2c0[0x4e2];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_141ca20_List, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_141ca20_List, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_141ca20_List, field_7a2, 0x7a2);

// What the view shows.
struct Unk_141ca20_Kind {
    u8 _0[0x60];
    u32 field_60;
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_141ca20_Kind, field_64, 0x64);

struct Unk_141ca20_Self {
    // Stops an animation at a frame.
    void Unk_SetFrame(u64 key, f32 frame) {
        Unk_14ab0c0(field_630, reinterpret_cast<u64>(&key));
        Unk_14ab440(field_630, reinterpret_cast<u64>(&key), frame);
    }
    Unk_14aad40_Result* Unk_Find(u64 key) { return Unk_14aad40(field_2b0, key); }

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0xf0];
    u8 field_100[0x1b0];
    Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x318];
    Unk_141ca20_Kind* field_5d0;
    u8 _5d8[0x18];
    Unk_239a418_Ref<Unk_7a4ba0_List> field_5f0;
    void* field_5f8;
    u8 _600[0x10];
    Unk_239a418_Ref<Unk_239a418> field_610;
    u8 _618[0x8];
    Unk_141ca20_List* field_620;
    u8 _628[0x8];
    u64 field_630;
};
PKMN_OFFSET_ASSERT(Unk_141ca20_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_141ca20_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_141ca20_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_141ca20_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_141ca20_Self, field_630, 0x630);

template <class T>
inline T& Unk_LvalueOf(T&& value) {
    return value;
}

// 0x710141ca20
void Unk_141ca20(void* a0) {
    Unk_141ca20_Self* self = static_cast<Unk_141ca20_Self*>(a0);
    if (self->field_5d0->field_60 == 3)
        self->Unk_SetFrame(0x4d43e4231201e4ef, 1.0f);
    else
        self->Unk_SetFrame(0x4d43e4231201e4ef, 0.0f);
    void* view = self->field_100;
    Unk_8f19b0(view, 0x2fb13813312fe0f2, self->field_610, 0x2f4a356509dd7f4, 10);
    Unk_8f19b0(view, 0x2fb13613312fdd8c, self->field_610, 0x2f4a456509dd9a7, 10);
    Unk_8f19b0(view, 0x2fb13413312fda26, self->field_610, 0x2f4a556509ddb5a, 10);
    switch (self->field_5d0->field_64) {
        case 1:
            Unk_8f19b0(view, 0xe3bf5556fb33a90, self->field_610, 0x3c92d1776266d93d, 10);
            break;
        case 2:
            Unk_8f19b0(view, 0xe3bf5556fb33a90, self->field_610, 0x9c757bed1afba4e8, 10);
            break;
        default:
            Unk_8f19b0(view, 0xe3bf5556fb33a90, self->field_610, 0x3c92c7776266c83f, 10);
            break;
    }
    Unk_141d1a0(self);
    Unk_8f19b0(view, 0x93cb04cf36bc6564, self->field_610, 0xb34798e0fe35ae9a, 10);
    {
        Unk_New maker;
        self->field_5f0 = Unk_239a418_Ref<Unk_7a4ba0_List>(
            Unk_141ec20(&maker, self->field_8, Unk_LvalueOf(Unk_141a8e0(self->field_5f8)),
                        Unk_LvalueOf(static_cast<Unk_239a418_Allocator*>(self->field_8))));
    }
    for (s32 i = 0; i < static_cast<s32>(self->field_5f0.m_ptr->field_a0.m_capacity); ++i)
        Unk_7a4ba0_Append(self->field_5f0.m_ptr, i);
    {
        Unk_141ca20_List* list = self->field_620;
        Unk_add740_Callable::Dispose chosenOld = list->field_240.field_0.field_8;
        Unk_add740_Callable chosen;
        chosen.Unk_Take(self, Unk_141d420, Unk_141edf0_call, Unk_141ee20_update, Unk_141ee30_set,
                        Unk_141ee50_set);
        list->field_240.Assign(chosenOld, chosen);
        list = self->field_620;
        Unk_add740_Callable::Dispose shownOld = list->field_c0.field_0.field_8;
        Unk_add740_Callable shown;
        shown.Unk_Take(self, Unk_141d4a0, Unk_141edf0_call, Unk_141ee20_update, Unk_141ee30_set,
                       Unk_141ee50_set);
        list->field_c0.Assign(shownOld, shown);
        list = self->field_620;
        Unk_add740_Callable::Dispose movedOld = list->field_1c0.field_0.field_8;
        Unk_add740_Callable moved;
        moved.Unk_Take(self, Unk_141d680, Unk_141edf0_call, Unk_141ee20_update, Unk_141ee30_set,
                       Unk_141ee50_set);
        list->field_1c0.Assign(movedOld, moved);
        list->field_7a2 = false;
        {
            list = self->field_620;
            Unk_239a418_Ref<Unk_7a4ba0_List> entries = self->field_5f0;
            Unk_14f1870(list, &entries);
        }
        Unk_14f1860_set(reinterpret_cast<Unk_14f1860*>(self->field_620), false);
        Unk_14f1840_set(reinterpret_cast<Unk_14f1840*>(self->field_620), 0, false);
        Unk_14f1850_setField79c(reinterpret_cast<Unk_14f1850*>(self->field_620), 0);
        Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(self->field_620));
        self->field_620->vf10();
        Unk_14e1a30(reinterpret_cast<u64>(self->field_620), true);
    }
    self->Unk_Find(0x80a8e808288e407)->field_58_0 = true;
}
