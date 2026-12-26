// Scope: common
// A state's first step: its panes, two nodes and the words it fills in
#include <new>

#include <types.h>

#include "unsorted/Unk_24450e8.h"
#include "unsorted/Unk_ae3230.h"

struct Unk_146c930;
struct Unk_146c930_arg1;
struct Unk_146c940;
struct Unk_146c940_arg1;
struct Unk_146c9a0;
struct Unk_146c9a0_arg1;
struct Unk_146c9b0;
struct Unk_146c9b0_arg1;
struct Unk_23f4760;

struct Unk_146b320_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0xf0];
    u8 field_100[0x4d8];
    Unk_239a418_Ref<Unk_239a418> field_5d8;
    Unk_239a418_Ref<Unk_239a418> field_5e0;
    Unk_239a418_Ref<Unk_24450e8> field_5e8;
    Unk_239a418_Ref<Unk_24450e8> field_5f0;
    u8 _5f8[8];
    Unk_239a418_Ref<Unk_23a0e68> field_600;
};
PKMN_OFFSET_ASSERT(Unk_146b320_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_146b320_Self, field_600, 0x600);
Unk_239a418* Unk_e84190(Unk_23f4760*, const u64&);
Unk_239a418* Unk_e84310(Unk_23f4760*, const u64&);
void Unk_14e1a30(u64, bool);
void Unk_146c8e0(void*) __attribute__((visibility("hidden")));
void Unk_146c920_update() __attribute__((visibility("hidden")));
void Unk_146c930_set(const Unk_146c930*, Unk_146c930_arg1*) __attribute__((visibility("hidden")));
void Unk_146c940_set(const Unk_146c940*, Unk_146c940_arg1*) __attribute__((visibility("hidden")));
void Unk_146c950(void*) __attribute__((visibility("hidden")));
void Unk_146c990_update() __attribute__((visibility("hidden")));
void Unk_146c9a0_set(const Unk_146c9a0*, Unk_146c9a0_arg1*) __attribute__((visibility("hidden")));
void Unk_146c9b0_set(const Unk_146c9b0*, Unk_146c9b0_arg1*) __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_243d8a0 __attribute__((visibility("hidden")));

// 0x710146b320
void Unk_146b320(void* a0) {
    Unk_146b320_Self* self = static_cast<Unk_146b320_Self*>(a0);
    Unk_24450e8_Assign(self->field_5d8, Unk_e84190(reinterpret_cast<Unk_23f4760*>(self->field_100),
                                                   0xe82c915b1d8e649a));
    Unk_24450e8_Assign(self->field_5e0, Unk_e84310(reinterpret_cast<Unk_23f4760*>(self->field_100),
                                                   0x20b4a3ce93c6338));
    if (self->field_5e0.m_ptr != nullptr)
        Unk_14e1a30(reinterpret_cast<u64>(self->field_5e0.m_ptr), false);
    Unk_24450e8_AppendTo(a0, self->field_5e8, 0xabf83ca4ec065b2e);
    self->field_5e8.m_ptr->field_a8 = 0x2000000000000;
    {
        Unk_24450e8* node = self->field_5e8.m_ptr;
        Unk_add740_Callable callback(a0, Unk_146c8e0, Unk_146c920_update, Unk_146c930_set,
                                     Unk_146c940_set);
        node->field_2b0 = Unk_243d8a0.Unk_5cfad0();
        self->field_5e8.m_ptr->field_130.Assign(self->field_5e8.m_ptr->field_130.field_0.field_8,
                                                callback);
    }
    Unk_24450e8_AppendTo(a0, self->field_5f0, 0xa421b07d91c3d8ae);
    self->field_5f0.m_ptr->field_a8 = 0x8000000000;
    {
        Unk_add740_Callable& slot = self->field_5f0.m_ptr->field_130;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_146c950, Unk_146c990_update, Unk_146c9a0_set,
                                     Unk_146c9b0_set);
        slot.Assign(old, callback);
    }
    self->field_600 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x40));
}
