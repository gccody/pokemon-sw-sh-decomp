// Scope: common
// A list view over items of 0x80 bytes: made, and made again with the cursor kept
#include <new>

#include <types.h>

#include "unsorted/Unk_24450e8.h"
#include "unsorted/Unk_7a4ba0.h"

struct Unk_14eebd0;
struct Unk_14eebe0;
struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_14f1860;
struct Unk_a73340_Bound;
struct Unk_a73380;
struct Unk_a733a0;

template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

// What Unk_e84250 finds: the callables it's given.
class Unk_a71c10_Object : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _60[0xc0 - 0x60];
    Unk_add740_Callable field_c0;
    u8 _140[0x1c0 - 0x140];
    Unk_add740_Callable field_1c0;
    Unk_add740_Callable field_240;
    u8 _2c0[0x7a2 - 0x2c0];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_a71c10_Object, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_a71c10_Object, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_a71c10_Object, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_a71c10_Object, field_7a2, 0x7a2);

struct Unk_a71c10_Item {
    u8 _0[0x80];
};

struct Unk_a71c10_Self {
    u64 Unk_Count() const { return field_5e8 - field_5e0; }

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0xf0];
    u8 field_100[0x4d8];
    Unk_239a418_Ref<Unk_7a4ba0_List> field_5d8;
    Unk_a71c10_Item* field_5e0;
    Unk_a71c10_Item* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_a71c10_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_a71c10_Self, field_5e8, 0x5e8);
Unk_7a4ba0_List* Unk_a73170(void*, Unk_239a418_Allocator*, u32&, Unk_239a418_Allocator*&);
Unk_a71c10_Object* Unk_e84250(void*, void*);
void Unk_a72140(void*, u32);
void Unk_a73340_call(Unk_a73340_Bound*, const u32*, const u64*, const u32*);
void Unk_a73370_update();
void Unk_a73380_set(const Unk_a73380*, Unk_a73380*);
void Unk_a733a0_set(const Unk_a733a0*, Unk_a733a0*);
void Unk_a721b0(void*, u32, u64, u32);
void Unk_14f1870(void*, void*);
void Unk_14f1860_set(Unk_14f1860*, bool);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);

inline void Unk_a71c10_SetData(Unk_a71c10_Object* object, Unk_239a418_Ref<Unk_7a4ba0_List> data) {
    Unk_14f1870(object, &data);
}

// 0x7100a71c10
void Unk_a71c10(void* a0) {
    Unk_a71c10_Self* self = static_cast<Unk_a71c10_Self*>(a0);
    u32 room = 100;
    self->field_5d8 = Unk_7a4ba0_Make(Unk_a73170, self->field_8, room);
    for (u64 i = 0; self->Unk_Count() > i; ++i)
        Unk_7a4ba0_Append(self->field_5d8.m_ptr, i);
    Unk_a71c10_Object* object = Unk_e84250(self->field_100, Unk_AddressOf(u64(0x801e693dd9658f72)));
    Unk_add740_Callable& slot0 = object->field_240;
    Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
    Unk_add740_Callable callback0(a0, &Unk_a72140, Unk_a73340_call, Unk_a73370_update,
                                  Unk_a73380_set, Unk_a733a0_set);
    slot0.Assign(old0, callback0);
    Unk_add740_Callable& slot1 = object->field_c0;
    Unk_add740_Callable::Dispose old1 = slot1.field_0.field_8;
    Unk_add740_Callable callback1(a0, &Unk_a721b0, Unk_a73340_call, Unk_a73370_update,
                                  Unk_a73380_set, Unk_a733a0_set);
    slot1.Assign(old1, callback1);
    Unk_a71c10_SetData(object, self->field_5d8);
    Unk_14f1860_set(reinterpret_cast<Unk_14f1860*>(object), false);
    Unk_14f1840_set(reinterpret_cast<Unk_14f1840*>(object), 0, false);
    Unk_14f1850_setField79c(reinterpret_cast<Unk_14f1850*>(object), 0);
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(object));
    object->vf10();
}
u32 Unk_14eebe0_get(const Unk_14eebe0*);
u32 Unk_14eebd0_get(const Unk_14eebd0*);

// 0x7100a728d0
void Unk_a728d0(void* a0) {
    Unk_a71c10_Self* self = static_cast<Unk_a71c10_Self*>(a0);
    u32 room = 100;
    self->field_5d8 = Unk_7a4ba0_Make(Unk_a73170, self->field_8, room);
    for (u64 i = 0; self->Unk_Count() > i; ++i)
        Unk_7a4ba0_Append(self->field_5d8.m_ptr, i);
    Unk_a71c10_Object* object = Unk_e84250(self->field_100, Unk_AddressOf(u64(0x801e693dd9658f72)));
    u32 first = Unk_14eebe0_get(reinterpret_cast<const Unk_14eebe0*>(object));
    u32 cursor = Unk_14eebd0_get(reinterpret_cast<const Unk_14eebd0*>(object));
    if (first != 0)
        --first;
    else if (cursor >= self->Unk_Count())
        --cursor;
    Unk_add740_Callable& slot0 = object->field_240;
    Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
    Unk_add740_Callable callback0(a0, &Unk_a72140, Unk_a73340_call, Unk_a73370_update,
                                  Unk_a73380_set, Unk_a733a0_set);
    slot0.Assign(old0, callback0);
    Unk_add740_Callable& slot1 = object->field_c0;
    Unk_add740_Callable::Dispose old1 = slot1.field_0.field_8;
    Unk_add740_Callable callback1(a0, &Unk_a721b0, Unk_a73340_call, Unk_a73370_update,
                                  Unk_a73380_set, Unk_a733a0_set);
    slot1.Assign(old1, callback1);
    Unk_a71c10_SetData(object, self->field_5d8);
    Unk_14f1860_set(reinterpret_cast<Unk_14f1860*>(object), true);
    Unk_14f1840_set(reinterpret_cast<Unk_14f1840*>(object), cursor, true);
    Unk_14f1850_setField79c(reinterpret_cast<Unk_14f1850*>(object), first);
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(object));
    object->vf10();
}
