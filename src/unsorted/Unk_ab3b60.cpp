// Scope: common
// The box's list of boxes: its cursor starts on the current one
#include <new>

#include <types.h>

#include "unsorted/Unk_24450e8.h"

struct Unk_1354890;
struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_ab4130;
struct Unk_ab4840_Bound;
struct Unk_ab4880;
struct Unk_ab48a0;

template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

// What Unk_e84250 finds: the callables it's given.
class Unk_ab3b60_Object : public Unk_239a418 {
public:
    u8 _60[0xc0 - 0x60];
    Unk_add740_Callable field_c0;
    u8 _140[0x1c0 - 0x140];
    Unk_add740_Callable field_1c0;
    Unk_add740_Callable field_240;
    u8 _2c0[0x65c - 0x2c0];
    s32 field_65c;
    u8 _660[0x7a2 - 0x660];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_ab3b60_Object, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_ab3b60_Object, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_ab3b60_Object, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_ab3b60_Object, field_65c, 0x65c);
PKMN_OFFSET_ASSERT(Unk_ab3b60_Object, field_7a2, 0x7a2);

struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);

struct Unk_24ba4e0_Data_0 {
    u8 _0[0x228];
    Unk_239a418_Ref<Unk_239a418> field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);

struct Unk_ab3b60_Self {
    u8 _0[0x100];
    u8 field_100[0x4d8];
    Unk_239a418_Ref<Unk_239a418> field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_ab3b60_Self, field_5d8, 0x5d8);
Unk_ab3b60_Object* Unk_e84250(void*, void*);
u32 Unk_13546c0(u64, u32);
u32 Unk_1354890_getField56e(const Unk_1354890*);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
void Unk_14f1870(void*, void*);
void Unk_ab3ed0(void*);
void Unk_ab4840_call(Unk_ab4840_Bound*, const u32*, const u64*, const u32*);
void Unk_ab4870_update();
void Unk_ab4880_set(const Unk_ab4880*, Unk_ab4880*);
void Unk_ab48a0_set(const Unk_ab48a0*, Unk_ab48a0*);
void Unk_ab3f30(void*, u32, u64, bool);
void Unk_ab4130_set(Unk_ab4130*, u32);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

inline Unk_239a418_Ref<Unk_239a418> Unk_ab3b60_Boxes() {
    Unk_239a418_Ref<Unk_239a418> p = Unk_24ba5a8->field_90;
    return Unk_24ba4e0->field_228;
}

inline u32 Unk_ab3b60_CurrentRow(const Unk_239a418_Ref<Unk_239a418>& boxes) {
    return Unk_13546c0(reinterpret_cast<u64>(boxes.Get()),
                       Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(boxes.Get())));
}

// Where a list's cursor and its first row go for the row that's chosen: `rows` of the `count` are
// shown, and the cursor stays in the middle where it can.
struct Unk_ab3b60_Range {
    Unk_ab3b60_Range(s32 rows, u32 count) : field_0(rows), field_4(count), field_8(count - rows) {}
    s32 field_0;  // the rows shown
    u32 field_4;  // the rows of the list
    u32 field_8;  // the last that can be first
};

inline void Unk_ab3b60_GetPlace(const Unk_ab3b60_Range& range,
                                const u32& row,
                                u32& cursor,
                                u32& first) {
    const u32 middle = range.field_0 / 2;
    first = 0;
    if (row < middle) {
        cursor = row;
        return;
    }
    cursor = middle;
    for (u32 i = middle; i < range.field_4; ++i) {
        if (first + cursor == row || first + cursor == range.field_4 - 1)
            break;
        if (first < range.field_8)
            ++first;
        else
            ++cursor;
    }
}

inline void Unk_ab3b60_SetPlace(Unk_ab3b60_Object* object, u32 cursor, u32 first) {
    Unk_14f1840_set(reinterpret_cast<Unk_14f1840*>(object), cursor, false);
    Unk_14f1850_setField79c(reinterpret_cast<Unk_14f1850*>(object), first);
}

inline void Unk_ab3b60_Choose(Unk_ab3b60_Object* object,
                              const Unk_ab3b60_Range& range,
                              const u32& row) {
    u32 first;
    u32 cursor;
    Unk_ab3b60_GetPlace(range, row, cursor, first);
    Unk_ab3b60_SetPlace(object, cursor, first);
}

inline void Unk_ab3b60_SetData(Unk_ab3b60_Object* object, Unk_239a418_Ref<Unk_239a418> data) {
    Unk_14f1870(object, &data);
}

// 0x7100ab3b60
void Unk_ab3b60(void* a0) {
    Unk_ab3b60_Self* self = static_cast<Unk_ab3b60_Self*>(a0);
    Unk_ab3b60_Object* object = Unk_e84250(self->field_100, Unk_AddressOf(u64(0xaf29d7bfffad6d9f)));
    Unk_ab3b60_Choose(object, Unk_ab3b60_Range(object->field_65c, 20),
                      Unk_ab3b60_CurrentRow(Unk_ab3b60_Boxes()));
    Unk_ab3b60_SetData(object, self->field_5d8);
    Unk_add740_Callable callback0(a0, &Unk_ab3ed0, Unk_ab4840_call, Unk_ab4870_update,
                                  Unk_ab4880_set, Unk_ab48a0_set);
    Unk_add740_Callable callback1(a0, &Unk_ab3f30, Unk_ab4840_call, Unk_ab4870_update,
                                  Unk_ab4880_set, Unk_ab48a0_set);
    Unk_add740_Callable& slot0 = object->field_240;
    Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
    Unk_add740_Callable callback2(a0, &Unk_ab4130_set, Unk_ab4840_call, Unk_ab4870_update,
                                  Unk_ab4880_set, Unk_ab48a0_set);
    slot0.Assign(old0, callback0);
    object->field_c0.Assign(object->field_c0.field_0.field_8, callback1);
    object->field_1c0.Assign(object->field_1c0.field_0.field_8, callback2);
    object->field_7a2 = true;
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(object));
}
