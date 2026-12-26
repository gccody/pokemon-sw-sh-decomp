// Scope: common
#include <types.h>
#include <new>
#include "unsorted/Unk_24450e8.h"

template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}
struct Unk_14eebd0;
struct Unk_14eebe0;
struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_a92a30_Bound;
struct Unk_a92a70;
struct Unk_a92a90;
// What Unk_e84250 finds: the callables it's given.
class Unk_a8c620_Object : public Unk_239a418 {
public:
    u8 _60[0xc0 - 0x60];
    Unk_add740_Callable field_c0;
    u8 _140[0x1c0 - 0x140];
    Unk_add740_Callable field_1c0;
    Unk_add740_Callable field_240;
    u8 _2c0[0x7a2 - 0x2c0];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_a8c620_Object, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_a8c620_Object, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_a8c620_Object, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_a8c620_Object, field_7a2, 0x7a2);
struct Unk_a8c620_Self {
    u8 _0[0x100];
    u8 field_100[0x4f0];
    Unk_239a418_Ref<Unk_239a418> field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_a8c620_Self, field_5f0, 0x5f0);

Unk_a8c620_Object* Unk_e84250(void*, void*);
u32 Unk_14eebd0_get(const Unk_14eebd0*);
u32 Unk_14eebe0_get(const Unk_14eebe0*);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
void Unk_14f1870(void*, void*);
void Unk_a8e100(void*, u32);
void Unk_a92a30_call(Unk_a92a30_Bound*, const u32*, const u64*, const u32*);
void Unk_a92a60_update();
void Unk_a92a70_set(const Unk_a92a70*, Unk_a92a70*);
void Unk_a92a90_set(const Unk_a92a90*, Unk_a92a90*);
void Unk_a8e1f0(void*, u32, u64, u32);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);
void Unk_a8e6d0(void*, u32, u64, u64);

inline void Unk_a8c620_SetData(Unk_a8c620_Object* object, Unk_239a418_Ref<Unk_239a418> data) {
    Unk_14f1870(object, &data);
}

// 0x7100a8c620
void Unk_a8c620(void* a0, bool a1) {
    Unk_a8c620_Self* self = static_cast<Unk_a8c620_Self*>(a0);
    Unk_a8c620_Object* object = Unk_e84250(self->field_100, Unk_AddressOf(u64(0x6aeb7356315d2e51)));
    u32 first = 0;
    u32 second = 0;
    if (a1) {
        first = Unk_14eebd0_get(reinterpret_cast<const Unk_14eebd0*>(object));
        second = Unk_14eebe0_get(reinterpret_cast<const Unk_14eebe0*>(object));
    }
    Unk_14f1840_set(reinterpret_cast<Unk_14f1840*>(object), first, false);
    Unk_14f1850_setField79c(reinterpret_cast<Unk_14f1850*>(object), second);
    Unk_a8c620_SetData(object, self->field_5f0);
    Unk_add740_Callable callback0(a0, &Unk_a8e100, Unk_a92a30_call, Unk_a92a60_update,
                                  Unk_a92a70_set, Unk_a92a90_set);
    Unk_add740_Callable& slot0 = object->field_240;
    Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
    Unk_add740_Callable callback1(a0, &Unk_a8e1f0, Unk_a92a30_call, Unk_a92a60_update,
                                  Unk_a92a70_set, Unk_a92a90_set);
    slot0.Assign(old0, callback0);
    object->field_c0.Assign(object->field_c0.field_0.field_8, callback1);
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(object));
    Unk_a8e6d0(self, 0, 0x7c9b0cb1f86179bd, 0x7dc9fc953a6a55f2);
}
