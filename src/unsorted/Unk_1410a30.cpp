// Scope: common
// A list view with as many entries as its state says
#include <new>

#include <types.h>

#include "unsorted/Unk_24450e8.h"
#include "unsorted/Unk_7a4ba0.h"

struct Unk_1412d40;
struct Unk_1412d40_arg1;
struct Unk_1412d50;
struct Unk_1412d50_arg1;
struct Unk_1412d80;
struct Unk_1412d80_arg1;
struct Unk_1412d90;
struct Unk_1412d90_arg1;
struct Unk_14f1860;
struct Unk_14f1ef0;

template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

// What Unk_e84250 finds: the callables it's given.
class Unk_1410a30_Object : public Unk_239a418 {
public:
    u8 _60[0xc0 - 0x60];
    Unk_add740_Callable field_c0;
    u8 _140[0x1c0 - 0x140];
    Unk_add740_Callable field_1c0;
    Unk_add740_Callable field_240;
    u8 _2c0[0x7a2 - 0x2c0];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_1410a30_Object, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1410a30_Object, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_1410a30_Object, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_1410a30_Object, field_7a2, 0x7a2);

struct Unk_1410a30_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0xf0];
    u8 field_100[0x858];
    Unk_239a418_Ref<Unk_7a4ba0_List> field_958;
    u8 _960[0x14];
    u32 field_974;
};
PKMN_OFFSET_ASSERT(Unk_1410a30_Self, field_958, 0x958);
PKMN_OFFSET_ASSERT(Unk_1410a30_Self, field_974, 0x974);
Unk_7a4ba0_List* Unk_12b7860(void*, Unk_239a418_Allocator*, u32&, Unk_239a418_Allocator*&);
void Unk_1412d20(u64, u64, u64, u64) __attribute__((visibility("hidden")));
void Unk_1412d30_update() __attribute__((visibility("hidden")));
void Unk_1412d40_set(const Unk_1412d40*, Unk_1412d40_arg1*) __attribute__((visibility("hidden")));
void Unk_1412d50_set(const Unk_1412d50*, Unk_1412d50_arg1*) __attribute__((visibility("hidden")));
Unk_1410a30_Object* Unk_e84250(void*, void*);
void Unk_1412d60(u64, u64, u64, u64) __attribute__((visibility("hidden")));
void Unk_1412d70_update() __attribute__((visibility("hidden")));
void Unk_1412d80_set(const Unk_1412d80*, Unk_1412d80_arg1*) __attribute__((visibility("hidden")));
void Unk_1412d90_set(const Unk_1412d90*, Unk_1412d90_arg1*) __attribute__((visibility("hidden")));
void Unk_14f1870(void*, void*);
void Unk_14e1a00(void*, bool);
void Unk_14f1ef0_set(Unk_14f1ef0*, u64, u64);
void Unk_14f1860_set(Unk_14f1860*, bool);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);

inline void Unk_1410a30_SetData(Unk_1410a30_Object* object, Unk_239a418_Ref<Unk_7a4ba0_List> data) {
    Unk_14f1870(object, &data);
}

// 0x7101410a30
void Unk_1410a30(void* a0) {
    Unk_1410a30_Self* self = static_cast<Unk_1410a30_Self*>(a0);
    self->field_958 = Unk_7a4ba0_Make(Unk_12b7860, self->field_8, self->field_974);
    for (u32 i = 0; i < static_cast<u32>(self->field_958.m_ptr->field_a0.m_capacity); ++i)
        Unk_7a4ba0_Append(self->field_958.m_ptr, i);
    Unk_1410a30_Object* object =
        Unk_e84250(self->field_100, Unk_AddressOf(u64(0x970ffa262cc5f8b1)));
    Unk_add740_Callable callback0(a0, Unk_1412d20, Unk_1412d30_update, Unk_1412d40_set,
                                  Unk_1412d50_set);
    Unk_add740_Callable& slot0 = object->field_c0;
    Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
    Unk_add740_Callable callback1(a0, Unk_1412d60, Unk_1412d70_update, Unk_1412d80_set,
                                  Unk_1412d90_set);
    slot0.Assign(old0, callback0);
    object->field_1c0.Assign(object->field_1c0.field_0.field_8, callback1);
    object->field_7a2 = true;
    Unk_1410a30_SetData(object, self->field_958);
    Unk_14e1a00(object, true);
    Unk_14f1ef0_set(reinterpret_cast<Unk_14f1ef0*>(object), 0x40, 0x80);
    Unk_14f1860_set(reinterpret_cast<Unk_14f1860*>(object), false);
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(object));
}
