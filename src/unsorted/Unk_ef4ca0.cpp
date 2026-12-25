// Scope: common
// A list view with as many entries as the longest of its eight lists has
#include <new>

#include <types.h>

#include "unsorted/Unk_24450e8.h"

struct Unk_14f1ef0;
struct Unk_ef7770_Bound;
struct Unk_ef77b0;
struct Unk_ef77d0;

template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

// What Unk_e84250 finds: the callables it's given.
class Unk_ef4ca0_Object : public Unk_239a418 {
public:
    u8 _60[0xc0 - 0x60];
    Unk_add740_Callable field_c0;
    u8 _140[0x1c0 - 0x140];
    Unk_add740_Callable field_1c0;
    Unk_add740_Callable field_240;
    u8 _2c0[0x7a2 - 0x2c0];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_ef4ca0_Object, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_ef4ca0_Object, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_ef4ca0_Object, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_ef4ca0_Object, field_7a2, 0x7a2);

struct Unk_ef4ca0_Data {
    u8 _0[0x68];
    u8 field_68[8];
};

struct Unk_ef4ca0_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x5c0];
    Unk_ef4ca0_Data* field_5d0;
    u8 _5d8[0x10];
    Unk_ef4ca0_Object* field_5e8;
    Unk_239a418_Ref<Unk_239a418> field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_ef4ca0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef4ca0_Self, field_5e8, 0x5e8);
u32 Unk_ef8720(void*, u32);
Unk_239a418* Unk_ef6d00(void*, Unk_239a418_Allocator*, u32&, Unk_239a418_Allocator*&);
void Unk_14f1870(void*, void*);
void Unk_ef5e60(void*, u32);
void Unk_ef7770_call(Unk_ef7770_Bound*, const u32*, const u64*, const u32*);
void Unk_ef77a0_update();
void Unk_ef77b0_set(const Unk_ef77b0*, Unk_ef77b0*);
void Unk_ef77d0_set(const Unk_ef77d0*, Unk_ef77d0*);
void Unk_ef5f30(void*, u32, u64, u32);
void Unk_ef6060(void*);
void Unk_14f1ef0_set(Unk_14f1ef0*, u64, u64);

inline Unk_239a418_Ref<Unk_239a418> Unk_ef4ca0_MakeEntries(Unk_239a418_Allocator* allocator,
                                                           u32& room) {
    Unk_New maker;
    Unk_239a418_Allocator* entries = allocator;
    return Unk_239a418_Ref<Unk_239a418>(Unk_ef6d00(&maker, allocator, room, entries));
}

inline void Unk_ef4ca0_SetData(Unk_ef4ca0_Object* object, Unk_239a418_Ref<Unk_239a418> data) {
    Unk_14f1870(object, &data);
}

// 0x7100ef4ca0
void Unk_ef4ca0(void* a0) {
    Unk_ef4ca0_Self* self = static_cast<Unk_ef4ca0_Self*>(a0);
    u32 room = 0;
    for (u32 i = 0; i < 8; ++i) {
        const u32 count = Unk_ef8720(self->field_5d0->field_68, i);
        if (room < count)
            room = count;
    }
    self->field_5f0 = Unk_ef4ca0_MakeEntries(self->field_8, room);
    Unk_ef4ca0_SetData(self->field_5e8, self->field_5f0);
    {
        Unk_add740_Callable callback0;
        void* storage0 = callback0.field_20;
        Unk_add740_Callable& slot0 = self->field_5e8->field_240;
        Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
        callback0.Unk_Hold(storage0, a0, &Unk_ef5e60, Unk_ef7770_call, Unk_ef77a0_update,
                           Unk_ef77b0_set, Unk_ef77d0_set);
        slot0.Unk_Replace(old0, callback0);
        Unk_add740_Callable callback1;
        void* storage1 = callback1.field_20;
        Unk_add740_Callable& slot1 = self->field_5e8->field_c0;
        Unk_add740_Callable::Dispose old1 = slot1.field_0.field_8;
        callback1.Unk_Hold(storage1, a0, &Unk_ef5f30, Unk_ef7770_call, Unk_ef77a0_update,
                           Unk_ef77b0_set, Unk_ef77d0_set);
        slot1.Unk_Replace(old1, callback1);
        Unk_ef4ca0_Object* object = self->field_5e8;
        Unk_add740_Callable callback2;
        void* storage2 = callback2.field_20;
        Unk_add740_Callable& slot2 = object->field_1c0;
        Unk_add740_Callable::Dispose old2 = slot2.field_0.field_8;
        callback2.Unk_Hold(storage2, a0, &Unk_ef6060, Unk_ef7770_call, Unk_ef77a0_update,
                           Unk_ef77b0_set, Unk_ef77d0_set);
        slot2.Unk_Replace(old2, callback2);
        object->field_7a2 = true;
    }
    Unk_14f1ef0_set(reinterpret_cast<Unk_14f1ef0*>(self->field_5e8), 0x40, 0x80);
}
