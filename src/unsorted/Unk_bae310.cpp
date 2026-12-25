// Scope: common
// The team list's view: its callables, its entries and a node
#include <new>

#include <types.h>

#include "contents/comp_organize/source/state/Unk_bb0bd0.h"
#include "unsorted/Unk_24450e8.h"

struct Unk_bb0b70;
struct Unk_bb0b70_arg1;
struct Unk_bb0b80;
struct Unk_bb0b80_arg1;
struct Unk_bb0bb0;
struct Unk_bb0bb0_arg1;
struct Unk_bb0bc0;
struct Unk_bb0bc0_arg1;
struct Unk_bb1650;
struct Unk_bb1670;
struct Unk_bb1670_arg1;
struct Unk_bb1680;
struct Unk_bb1680_arg1;
struct Unk_bb1690;
struct Unk_bb16b0;
struct Unk_bb16b0_arg1;
struct Unk_bb16c0;
struct Unk_bb16c0_arg1;

// Made by src/contents/comp_organize/source/state/Unk_bb0bd0.cpp's instance.
template <>
Unk_23d3490* Unk_New::Create<Unk_23d3490, u32&, Unk_239a418_Allocator*&>(Unk_239a418_Allocator*,
                                                                         u32&,
                                                                         Unk_239a418_Allocator*&);

template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

// What Unk_e84250 finds: the callables it's given.
class Unk_bae310_Object : public Unk_239a418 {
public:
    u8 _60[0xc0 - 0x60];
    Unk_add740_Callable field_c0;
    u8 _140[0x1c0 - 0x140];
    Unk_add740_Callable field_1c0;
    Unk_add740_Callable field_240;
    u8 _2c0[0x7a2 - 0x2c0];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_bae310_Object, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bae310_Object, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_bae310_Object, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_bae310_Object, field_7a2, 0x7a2);

struct Unk_bae310_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0xf0];
    u8 field_100[0x4e0];
    Unk_239a418_Ref<Unk_23d3490> field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_bae310_Self, field_5e0, 0x5e0);
Unk_bae310_Object* Unk_e84250(void*, void*);
void Unk_bb0b50(u64, u64) __attribute__((visibility("hidden")));
void Unk_bb0b60_update() __attribute__((visibility("hidden")));
void Unk_bb0b70_set(const Unk_bb0b70*, Unk_bb0b70_arg1*) __attribute__((visibility("hidden")));
void Unk_bb0b80_set(const Unk_bb0b80*, Unk_bb0b80_arg1*) __attribute__((visibility("hidden")));
void Unk_bb0b90(u64, u64, u64, u64) __attribute__((visibility("hidden")));
void Unk_bb0ba0_update() __attribute__((visibility("hidden")));
void Unk_bb0bb0_set(const Unk_bb0bb0*, Unk_bb0bb0_arg1*) __attribute__((visibility("hidden")));
void Unk_bb0bc0_set(const Unk_bb0bc0*, Unk_bb0bc0_arg1*) __attribute__((visibility("hidden")));
void Unk_bb1650_call(const Unk_bb1650*, const u32*) __attribute__((visibility("hidden")));
void Unk_bb1660_update() __attribute__((visibility("hidden")));
void Unk_bb1670_set(const Unk_bb1670*, Unk_bb1670_arg1*) __attribute__((visibility("hidden")));
void Unk_bb1680_set(const Unk_bb1680*, Unk_bb1680_arg1*) __attribute__((visibility("hidden")));
void Unk_bb1690_call(const Unk_bb1690*) __attribute__((visibility("hidden")));
void Unk_bb16a0_update() __attribute__((visibility("hidden")));
void Unk_bb16b0_set(const Unk_bb16b0*, Unk_bb16b0_arg1*) __attribute__((visibility("hidden")));
void Unk_bb16c0_set(const Unk_bb16c0*, Unk_bb16c0_arg1*) __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23d3478 __attribute__((visibility("hidden")));

// 0x7100bae310
void Unk_bae310(void* a0) {
    Unk_bae310_Self* self = static_cast<Unk_bae310_Self*>(a0);
    Unk_bae310_Object* object = Unk_e84250(self->field_100, Unk_AddressOf(u64(0x970ffa262cc5f8b1)));
    Unk_add740_Callable& slot0 = object->field_240;
    Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
    Unk_add740_Callable callback0(a0, Unk_bb0b50, Unk_bb0b60_update, Unk_bb0b70_set,
                                  Unk_bb0b80_set);
    slot0.Assign(old0, callback0);
    Unk_add740_Callable& slot1 = object->field_c0;
    Unk_add740_Callable::Dispose old1 = slot1.field_0.field_8;
    Unk_add740_Callable callback1(a0, Unk_bb0b90, Unk_bb0ba0_update, Unk_bb0bb0_set,
                                  Unk_bb0bc0_set);
    slot1.Assign(old1, callback1);
    self->field_5e0 = Unk_239a418_Ref<Unk_23d3490>(Unk_New().Create<Unk_23d3490>(
        self->field_8, *Unk_AddressOf(u32(32)),
        *Unk_AddressOf(static_cast<Unk_239a418_Allocator*>(self->field_8))));
    Unk_add740_Callable& slot2 = object->field_1c0;
    Unk_add740_Callable::Dispose old2 = slot2.field_0.field_8;
    Unk_add740_Callable callback2(a0, Unk_bb1650_call, Unk_bb1660_update, Unk_bb1670_set,
                                  Unk_bb1680_set);
    slot2.Assign(old2, callback2);
    object->field_7a2 = false;
    Unk_add740_Callable callback;
    Unk_24450e8* node = Unk_24450e8_Append(a0, 0xe6febebe9fc65e1e);
    node->field_a8 = 0x2000000000000;
    node->field_2b0 = Unk_23d3478.Unk_5cfad0();
    callback.Unk_Take(a0, Unk_bb1690_call, Unk_bb16a0_update, Unk_bb16b0_set, Unk_bb16c0_set);
    node->field_130.Assign(node->field_130.field_0.field_8, callback);
}
