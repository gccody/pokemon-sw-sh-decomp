// Scope: common
// A list view of five entries: its callables
#include <new>

#include <types.h>

#include "unsorted/Unk_24450e8.h"
#include "unsorted/Unk_7a4ba0.h"

struct Unk_150c660;
struct Unk_150c660_arg1;
struct Unk_150c670;
struct Unk_150c670_arg1;
struct Unk_150c6e0;
struct Unk_150c6e0_arg1;
struct Unk_150c6f0;
struct Unk_150c6f0_arg1;
struct Unk_150ca90;
struct Unk_150ca90_arg1;
struct Unk_150caa0;
struct Unk_150caa0_arg1;

template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

// What Unk_e84250 finds: the callables it's given.
class Unk_15097d0_Object : public Unk_239a418 {
public:
    u8 _60[0xc0 - 0x60];
    Unk_add740_Callable field_c0;
    u8 _140[0x1c0 - 0x140];
    Unk_add740_Callable field_1c0;
    Unk_add740_Callable field_240;
    u8 _2c0[0x7a2 - 0x2c0];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_15097d0_Object, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_15097d0_Object, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_15097d0_Object, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_15097d0_Object, field_7a2, 0x7a2);

struct Unk_15097d0_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0xf0];
    u8 field_100[0x4d8];
    Unk_15097d0_Object* field_5d8;
    Unk_239a418_Ref<Unk_7a4ba0_List> field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_15097d0_Self, field_5d8, 0x5d8);
Unk_15097d0_Object* Unk_e84250(void*, void*);
Unk_7a4ba0_List* Unk_7a41b0(void*, Unk_239a418_Allocator*, u32&, Unk_239a418_Allocator*&);
void Unk_150c630(void*, void*) __attribute__((visibility("hidden")));
void Unk_150c650_update() __attribute__((visibility("hidden")));
void Unk_150c660_set(const Unk_150c660*, Unk_150c660_arg1*) __attribute__((visibility("hidden")));
void Unk_150c670_set(const Unk_150c670*, Unk_150c670_arg1*) __attribute__((visibility("hidden")));
void Unk_150c680(void*, void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_150c6d0_update() __attribute__((visibility("hidden")));
void Unk_150c6e0_set(const Unk_150c6e0*, Unk_150c6e0_arg1*) __attribute__((visibility("hidden")));
void Unk_150c6f0_set(const Unk_150c6f0*, Unk_150c6f0_arg1*) __attribute__((visibility("hidden")));
void Unk_150c700(void*, void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_150ca80_update() __attribute__((visibility("hidden")));
void Unk_150ca90_set(const Unk_150ca90*, Unk_150ca90_arg1*) __attribute__((visibility("hidden")));
void Unk_150caa0_set(const Unk_150caa0*, Unk_150caa0_arg1*) __attribute__((visibility("hidden")));

inline Unk_239a418_Ref<Unk_7a4ba0_List> Unk_15097d0_MakeEntries(Unk_239a418_Allocator* allocator) {
    u32 room = 5;
    return Unk_7a4ba0_Make(Unk_7a41b0, allocator, room);
}

// 0x71015097d0
void Unk_15097d0(void* a0) {
    Unk_15097d0_Self* self = static_cast<Unk_15097d0_Self*>(a0);
    self->field_5d8 = Unk_e84250(self->field_100, Unk_AddressOf(u64(0x970ffa262cc5f8b1)));
    self->field_5e0 = Unk_15097d0_MakeEntries(self->field_8);
    Unk_15097d0_Object* object = self->field_5d8;
    Unk_add740_Callable& slot0 = object->field_1c0;
    Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
    Unk_add740_Callable callback0(a0, Unk_150c630, Unk_150c650_update, Unk_150c660_set,
                                  Unk_150c670_set);
    slot0.Assign(old0, callback0);
    object->field_7a2 = false;
    Unk_add740_Callable& slot1 = self->field_5d8->field_240;
    Unk_add740_Callable::Dispose old1 = slot1.field_0.field_8;
    Unk_add740_Callable callback1(a0, Unk_150c680, Unk_150c6d0_update, Unk_150c6e0_set,
                                  Unk_150c6f0_set);
    slot1.Assign(old1, callback1);
    Unk_add740_Callable& slot2 = self->field_5d8->field_c0;
    Unk_add740_Callable::Dispose old2 = slot2.field_0.field_8;
    Unk_add740_Callable callback2(a0, Unk_150c700, Unk_150ca80_update, Unk_150ca90_set,
                                  Unk_150caa0_set);
    slot2.Assign(old2, callback2);
}
