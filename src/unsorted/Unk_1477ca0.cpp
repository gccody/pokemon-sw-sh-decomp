// Scope: common
//
// A view of the trainer licence sets up its panes: their texts, its two buttons and the node it
// appends. Placeholder names: rename once the classes are known.
#include <new>

#include <types.h>

#include "unsorted/Unk_e83e60.h"

struct Unk_1478790;
struct Unk_14787c0;
struct Unk_14787c0_arg1;
struct Unk_14787d0;
struct Unk_14787d0_arg1;
struct Unk_14787e0;
struct Unk_1478810;
struct Unk_1478810_arg1;
struct Unk_1478820;
struct Unk_1478820_arg1;
struct Unk_1478830;
struct Unk_1478860;
struct Unk_1478860_arg1;
struct Unk_1478870;
struct Unk_1478870_arg1;
void Unk_1478790_call(const Unk_1478790*) __attribute__((visibility("hidden")));
void Unk_14787b0_update() __attribute__((visibility("hidden")));
void Unk_14787c0_set(const Unk_14787c0*, Unk_14787c0_arg1*) __attribute__((visibility("hidden")));
void Unk_14787d0_set(const Unk_14787d0*, Unk_14787d0_arg1*) __attribute__((visibility("hidden")));
void Unk_14787e0_call(const Unk_14787e0*) __attribute__((visibility("hidden")));
void Unk_1478800_update() __attribute__((visibility("hidden")));
void Unk_1478810_set(const Unk_1478810*, Unk_1478810_arg1*) __attribute__((visibility("hidden")));
void Unk_1478820_set(const Unk_1478820*, Unk_1478820_arg1*) __attribute__((visibility("hidden")));
void Unk_1478830_call(const Unk_1478830*) __attribute__((visibility("hidden")));
void Unk_1478850_update() __attribute__((visibility("hidden")));
void Unk_1478860_set(const Unk_1478860*, Unk_1478860_arg1*) __attribute__((visibility("hidden")));
void Unk_1478870_set(const Unk_1478870*, Unk_1478870_arg1*) __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_243e620 __attribute__((visibility("hidden")));

struct Unk_1477ca0_Self {
    u8 _0[0x60];
    Unk_e83e60_Scene* field_60;
    u8 _68[0x98];
    u8 field_100[0x4d0];
    Unk_239a418_Ref<Unk_239a418> field_5d0;
    Unk_239a418_Ref<Unk_239a418> field_5d8;
    Unk_239a418_Ref<Unk_24450e8> field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_1477ca0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1477ca0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1477ca0_Self, field_5e0, 0x5e0);

// 0x7101477ca0
void Unk_1477ca0(void* a0) {
    Unk_1477ca0_Self* self = static_cast<Unk_1477ca0_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> data =
        reinterpret_cast<const Unk_e83e60_Owner*>(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr)
            ->field_60;
    Unk_23f4760* view = reinterpret_cast<Unk_23f4760*>(self->field_100);
    Unk_8f19b0(view, 0xa8aa932117c691e2, data, 0xe50861b8d6f77232, 10);
    Unk_8f19b0(view, 0xde7e0b99f1f72e5b, data, 0xe50860b8d6f7707f, 10);
    Unk_24450e8_Assign(self->field_5d0, Unk_e84310(view, 0x20b4a3ce93c6338));
    if (Unk_239a418* panel = self->field_5d0.m_ptr)
        Unk_14e1a30(reinterpret_cast<u64>(panel), false);
    Unk_24450e8_Assign(self->field_5d8, Unk_e84190(view, 0xe82c915b1d8e649a));
    if (Unk_e83e60_Object* object = Unk_e83e60(view, 0x4e037850425419da)) {
        Unk_add740_Callable& slot = object->field_150;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_1478790_call, Unk_14787b0_update, Unk_14787c0_set,
                                     Unk_14787d0_set);
        slot.Assign(old, callback);
    }
    if (Unk_e83e60_Object* object = Unk_e83e60(view, 0x4e03795042541b8d)) {
        Unk_add740_Callable& slot = object->field_150;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_14787e0_call, Unk_1478800_update, Unk_1478810_set,
                                     Unk_1478820_set);
        slot.Assign(old, callback);
    }
    Unk_24450e8_AppendTo(a0, self->field_5e0, 0x8acfc4c593b55a19);
    self->field_5e0.m_ptr->field_a8 = 0x2000000000000;
    Unk_add740_Callable& slot = self->field_5e0.m_ptr->field_130;
    Unk_add740_Callable::Dispose old = slot.field_0.field_8;
    Unk_add740_Callable callback(a0, Unk_1478830_call, Unk_1478850_update, Unk_1478860_set,
                                 Unk_1478870_set);
    slot.Assign(old, callback);
    Unk_24450e8* node = self->field_5e0.m_ptr;
    node->field_2b0 = Unk_243e620.Unk_5cfad0();
}
