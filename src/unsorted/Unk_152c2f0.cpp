// Scope: common
// The Pokedex's list: its cursor starts on the species last looked at
#include <new>

#include <types.h>

#include "unsorted/Unk_24450e8.h"

struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_152fd50_Bound;
struct Unk_152fd90;
struct Unk_152fdb0;

template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

// What Unk_e84250 finds: the callables it's given.
class Unk_152c2f0_Object : public Unk_239a418 {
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
PKMN_OFFSET_ASSERT(Unk_152c2f0_Object, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_152c2f0_Object, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_152c2f0_Object, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_152c2f0_Object, field_65c, 0x65c);
PKMN_OFFSET_ASSERT(Unk_152c2f0_Object, field_7a2, 0x7a2);

struct Unk_2432ae0 {
    u32 Unk_1379ef0();
};

struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1f8];
    Unk_239a418_Ref<Unk_239a418> field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);

struct Unk_152c2f0_Self {
    u8 _0[0x100];
    u8 field_100[0x4d0];
    u32* field_5d0;
    u32 field_5d8;
    Unk_239a418_Ref<Unk_239a418> field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_152c2f0_Self, field_5e0, 0x5e0);
Unk_152c2f0_Object* Unk_e84250(void*, void*);
void Unk_152cd20(void*);
u32 Unk_1379160(const Unk_2432ae0*);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
void Unk_14f1870(void*, void*);
void Unk_152ce40(void*);
void Unk_152fd50_call(Unk_152fd50_Bound*, const u32*, const u64*, const u32*);
void Unk_152fd80_update();
void Unk_152fd90_set(const Unk_152fd90*, Unk_152fd90*);
void Unk_152fdb0_set(const Unk_152fdb0*, Unk_152fdb0*);
void Unk_152cec0(void*, u32, u64, u32);
void Unk_152cfc0(void*, u32);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);
void Unk_152c750(void*, u32, u64, u64);
extern const u64 Unk_1f368f0[] __attribute__((visibility("hidden")));
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// Where the species is in the list.
inline u32 Unk_152c2f0_FindRow(const u32* list, const u32& species) {
    for (u64 i = 0; i < 400; ++i) {
        if (species == list[i])
            return i;
    }
    return 0;
}

inline u64 Unk_152c2f0_Title(s32 kind) {
    return Unk_1f368f0[static_cast<u32>(kind) < 6 ? kind : 0];
}

// Where a list's cursor and its first row go for the row that's chosen: `rows` of the `count` are
// shown, and the cursor stays in the middle where it can.
struct Unk_152c2f0_Range {
    Unk_152c2f0_Range(s32 rows, u32 count) : field_0(rows), field_4(count), field_8(count - rows) {}
    s32 field_0;  // the rows shown
    u32 field_4;  // the rows of the list
    u32 field_8;  // the last that can be first
};

inline void Unk_152c2f0_GetPlace(const Unk_152c2f0_Range& range,
                                 const u32& row,
                                 u32& cursor,
                                 u32& first) {
    const u32 middle = range.field_0 / 2;
    first = 0;
    if (row < middle) {
        cursor = row;
        return;
    }
    u32 f = 0;
    u32 c = middle;
    for (u32 i = middle; i < range.field_4; ++i) {
        if (f + c == row || f + c == range.field_4 - 1)
            break;
        if (f < range.field_8)
            ++f;
        else
            ++c;
    }
    first = f;
    cursor = c;
}

inline void Unk_152c2f0_SetPlace(Unk_152c2f0_Object* object, u32 cursor, u32 first) {
    Unk_14f1840_set(reinterpret_cast<Unk_14f1840*>(object), cursor, false);
    Unk_14f1850_setField79c(reinterpret_cast<Unk_14f1850*>(object), first);
}

inline void Unk_152c2f0_Choose(Unk_152c2f0_Object* object,
                               const Unk_152c2f0_Range& range,
                               const u32& row) {
    u32 cursor;
    u32 first;
    Unk_152c2f0_GetPlace(range, row, cursor, first);
    Unk_152c2f0_SetPlace(object, cursor, first);
}

inline void Unk_152c2f0_SetData(Unk_152c2f0_Object* object, Unk_239a418_Ref<Unk_239a418> data) {
    Unk_14f1870(object, &data);
}

// 0x710152c2f0
void Unk_152c2f0(void* a0) {
    Unk_152c2f0_Self* self = static_cast<Unk_152c2f0_Self*>(a0);
    Unk_152c2f0_Object* object = Unk_e84250(self->field_100, Unk_AddressOf(u64(0xa3d3262348fb9a5)));
    Unk_152cd20(self);
    u32 species = Unk_1379160(reinterpret_cast<const Unk_2432ae0*>(
        Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1f8).m_ptr));
    if (species == 0)
        Unk_152c2f0_SetPlace(object, 0, 0);
    else
        Unk_152c2f0_Choose(object, Unk_152c2f0_Range(object->field_65c, self->field_5d8),
                           Unk_152c2f0_FindRow(self->field_5d0, species));
    Unk_152c2f0_SetData(object, self->field_5e0);
    Unk_add740_Callable callback0;
    void* storage0 = callback0.field_20;
    callback0.Unk_Hold(storage0, a0, &Unk_152ce40, Unk_152fd50_call, Unk_152fd80_update,
                       Unk_152fd90_set, Unk_152fdb0_set);
    Unk_add740_Callable callback1;
    void* storage1 = callback1.field_20;
    callback1.Unk_Hold(storage1, a0, &Unk_152cec0, Unk_152fd50_call, Unk_152fd80_update,
                       Unk_152fd90_set, Unk_152fdb0_set);
    Unk_add740_Callable callback2;
    void* storage2 = callback2.field_20;
    Unk_add740_Callable& slot0 = object->field_240;
    Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
    callback2.Unk_Hold(storage2, a0, &Unk_152cfc0, Unk_152fd50_call, Unk_152fd80_update,
                       Unk_152fd90_set, Unk_152fdb0_set);
    slot0.Unk_Replace(old0, callback0);
    object->field_c0.Assign(object->field_c0.field_0.field_8, callback1);
    object->field_1c0.Assign(object->field_1c0.field_0.field_8, callback2);
    object->field_7a2 = true;
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(object));
    u32 kind =
        reinterpret_cast<Unk_2432ae0*>(Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1f8).m_ptr)
            ->Unk_1379ef0();
    Unk_152c750(self, 0, Unk_152c2f0_Title(kind), 0xcba059b939a7a9ed);
}
