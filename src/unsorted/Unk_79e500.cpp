// Scope: common
// A list view of seven entries
#include <new>

#include <types.h>

#include "unsorted/Unk_24450e8.h"
#include "unsorted/Unk_7a4ba0.h"

struct Unk_14eec70;
struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_14f1ef0;
struct Unk_7a5d10;
struct Unk_7a5d10_arg1;
struct Unk_7a5d20;
struct Unk_7a5d20_arg1;
struct Unk_7a5d30;
struct Unk_7a5d60;
struct Unk_7a5d60_arg1;
struct Unk_7a5d70;
struct Unk_7a5d70_arg1;
struct Unk_7a67e0;
struct Unk_7a67e0_arg1;
struct Unk_7a67f0;
struct Unk_7a67f0_arg1;

template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

// What Unk_e84250 finds: the callables it's given.
class Unk_79e500_Object : public Unk_239a418 {
public:
    u8 _60[0xc0 - 0x60];
    Unk_add740_Callable field_c0;
    u8 _140[0x1c0 - 0x140];
    Unk_add740_Callable field_1c0;
    Unk_add740_Callable field_240;
    u8 _2c0[0x7a2 - 0x2c0];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_79e500_Object, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_79e500_Object, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_79e500_Object, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_79e500_Object, field_7a2, 0x7a2);

struct Unk_79e500_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0xf0];
    u8 field_100[0x4d8];
    Unk_239a418_Ref<Unk_7a4ba0_List> field_5d8;
    u8 _5e0[0x8];
    Unk_79e500_Object* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_79e500_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_79e500_Self, field_5e8, 0x5e8);
Unk_7a4ba0_List* Unk_7a41b0(void*, Unk_239a418_Allocator*, u32&, Unk_239a418_Allocator*&);
Unk_79e500_Object* Unk_e84250(void*, void*);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
void Unk_7a4d80(void*, void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_7a5d00_update() __attribute__((visibility("hidden")));
void Unk_7a5d10_set(const Unk_7a5d10*, Unk_7a5d10_arg1*) __attribute__((visibility("hidden")));
void Unk_7a5d20_set(const Unk_7a5d20*, Unk_7a5d20_arg1*) __attribute__((visibility("hidden")));
void Unk_7a5d30_call(const Unk_7a5d30*) __attribute__((visibility("hidden")));
void Unk_7a5d50_update() __attribute__((visibility("hidden")));
void Unk_7a5d60_set(const Unk_7a5d60*, Unk_7a5d60_arg1*) __attribute__((visibility("hidden")));
void Unk_7a5d70_set(const Unk_7a5d70*, Unk_7a5d70_arg1*) __attribute__((visibility("hidden")));
void Unk_7a5d80(void*, void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_7a67d0_update() __attribute__((visibility("hidden")));
void Unk_7a67e0_set(const Unk_7a67e0*, Unk_7a67e0_arg1*) __attribute__((visibility("hidden")));
void Unk_7a67f0_set(const Unk_7a67f0*, Unk_7a67f0_arg1*) __attribute__((visibility("hidden")));
void Unk_14eec70_call(Unk_14eec70*, u32, u32);
void Unk_14f1ef0_set(Unk_14f1ef0*, u64, u64);

inline Unk_239a418_Ref<Unk_7a4ba0_List> Unk_79e500_MakeEntries(Unk_239a418_Allocator* allocator) {
    u32 room = 7;
    return Unk_7a4ba0_Make(Unk_7a41b0, allocator, room);
}

// 0x710079e500
void Unk_79e500(void* a0) {
    Unk_79e500_Self* self = static_cast<Unk_79e500_Self*>(a0);
    self->field_5d8 = Unk_79e500_MakeEntries(self->field_8);
    for (u32 i = 0; i < static_cast<u32>(self->field_5d8.m_ptr->field_a0.m_capacity); ++i)
        Unk_7a4ba0_Append(self->field_5d8.m_ptr, i);
    self->field_5e8 = Unk_e84250(self->field_100, Unk_AddressOf(u64(0x970ffa262cc5f8b1)));
    Unk_14f1840_set(reinterpret_cast<Unk_14f1840*>(self->field_5e8), 0, false);
    Unk_14f1850_setField79c(reinterpret_cast<Unk_14f1850*>(self->field_5e8), 0);
    Unk_79e500_Object* object = self->field_5e8;
    Unk_add740_Callable& slot0 = object->field_1c0;
    Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
    Unk_add740_Callable callback0(a0, Unk_7a4d80, Unk_7a5d00_update, Unk_7a5d10_set,
                                  Unk_7a5d20_set);
    slot0.Assign(old0, callback0);
    object->field_7a2 = true;
    Unk_add740_Callable& slot1 = self->field_5e8->field_240;
    Unk_add740_Callable::Dispose old1 = slot1.field_0.field_8;
    Unk_add740_Callable callback1(a0, Unk_7a5d30_call, Unk_7a5d50_update, Unk_7a5d60_set,
                                  Unk_7a5d70_set);
    slot1.Assign(old1, callback1);
    Unk_add740_Callable& slot2 = self->field_5e8->field_c0;
    Unk_add740_Callable::Dispose old2 = slot2.field_0.field_8;
    Unk_add740_Callable callback2(a0, Unk_7a5d80, Unk_7a67d0_update, Unk_7a67e0_set,
                                  Unk_7a67f0_set);
    slot2.Assign(old2, callback2);
    Unk_14eec70_call(reinterpret_cast<Unk_14eec70*>(self->field_5e8), 1, 5);
    Unk_14f1ef0_set(reinterpret_cast<Unk_14f1ef0*>(self->field_5e8), 0x40, 0x80);
}
