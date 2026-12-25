// Scope: common
//
// A view of the trainer licence sets up its panes: its two buttons, the nodes it appends, its texts
// and where its animations start. Placeholder names: rename once the classes are known.
#include <new>

#include <types.h>

#include "unsorted/Unk_e83e60.h"

struct Unk_1470a40;
struct Unk_1470a60;
struct Unk_1470a60_arg1;
struct Unk_1470a70;
struct Unk_1470a70_arg1;
struct Unk_1470a80;
struct Unk_1470aa0;
struct Unk_1470aa0_arg1;
struct Unk_1470ab0;
struct Unk_1470ab0_arg1;
struct Unk_1470ac0;
struct Unk_1470ae0;
struct Unk_1470ae0_arg1;
struct Unk_1470af0;
struct Unk_1470af0_arg1;
struct Unk_1470b30;
struct Unk_1470b30_arg1;
struct Unk_1470b40;
struct Unk_1470b40_arg1;
void Unk_1470a40_set(const Unk_1470a40*) __attribute__((visibility("hidden")));
void Unk_1470a50_update() __attribute__((visibility("hidden")));
void Unk_1470a60_set(const Unk_1470a60*, Unk_1470a60_arg1*) __attribute__((visibility("hidden")));
void Unk_1470a70_set(const Unk_1470a70*, Unk_1470a70_arg1*) __attribute__((visibility("hidden")));
void Unk_1470a80_set(const Unk_1470a80*) __attribute__((visibility("hidden")));
void Unk_1470a90_update() __attribute__((visibility("hidden")));
void Unk_1470aa0_set(const Unk_1470aa0*, Unk_1470aa0_arg1*) __attribute__((visibility("hidden")));
void Unk_1470ab0_set(const Unk_1470ab0*, Unk_1470ab0_arg1*) __attribute__((visibility("hidden")));
void Unk_1470ac0_set(const Unk_1470ac0*) __attribute__((visibility("hidden")));
void Unk_1470ad0_update() __attribute__((visibility("hidden")));
void Unk_1470ae0_set(const Unk_1470ae0*, Unk_1470ae0_arg1*) __attribute__((visibility("hidden")));
void Unk_1470af0_set(const Unk_1470af0*, Unk_1470af0_arg1*) __attribute__((visibility("hidden")));
void Unk_1470b00(void*) __attribute__((visibility("hidden")));
void Unk_1470b20_update() __attribute__((visibility("hidden")));
void Unk_1470b30_set(const Unk_1470b30*, Unk_1470b30_arg1*) __attribute__((visibility("hidden")));
void Unk_1470b40_set(const Unk_1470b40*, Unk_1470b40_arg1*) __attribute__((visibility("hidden")));
void Unk_14e6550(u64 pane, void* cell, bool arg2, bool arg3);
extern Unk_5cfad0_Literal Unk_243dd10 __attribute__((visibility("hidden")));

struct Unk_146fe10_Self {
    u8 _0[0x60];
    Unk_e83e60_Scene* field_60;
    u8 _68[0x98];
    u8 field_100[0x4d0];
    Unk_239a418_Ref<Unk_239a418> field_5d0;
    Unk_239a418_Ref<Unk_239a418> field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_146fe10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_146fe10_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_146fe10_Self, field_5d8, 0x5d8);

// 0x710146fe10
void Unk_146fe10(void* a0) {
    Unk_146fe10_Self* self = static_cast<Unk_146fe10_Self*>(a0);
    Unk_23f4760* view = reinterpret_cast<Unk_23f4760*>(self->field_100);
    Unk_24450e8_Assign(self->field_5d8, Unk_e84310(view, 0x20b4a3ce93c6338));
    Unk_14e1a30(reinterpret_cast<u64>(self->field_5d8.m_ptr), false);
    Unk_24450e8_Assign(self->field_5d0, Unk_e84190(view, 0xe82c915b1d8e649a));
    if (Unk_239a418* list = self->field_5d0.m_ptr) {
        u64 cell = 0;
        Unk_14e6550(reinterpret_cast<u64>(list), &cell, true, false);
    }
    if (Unk_e83e60_Object* object = Unk_e83e60(view, 0x4e037850425419da)) {
        Unk_add740_Callable& slot = object->field_150;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_1470a40_set, Unk_1470a50_update, Unk_1470a60_set,
                                     Unk_1470a70_set);
        slot.Assign(old, callback);
    }
    if (Unk_e83e60_Object* object = Unk_e83e60(view, 0x4e03795042541b8d)) {
        Unk_add740_Callable& slot = object->field_150;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_1470a80_set, Unk_1470a90_update, Unk_1470aa0_set,
                                     Unk_1470ab0_set);
        slot.Assign(old, callback);
    }
    {
        Unk_24450e8* node = Unk_24450e8_Append(a0, 0x20b801c09d841dc);
        node->field_a8 = 0x2000000000000;
        node->field_2b0 = Unk_243dd10.Unk_5cfad0();
        Unk_add740_Callable& slot = node->field_130;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_1470ac0_set, Unk_1470ad0_update, Unk_1470ae0_set,
                                     Unk_1470af0_set);
        slot.Assign(old, callback);
    }
    {
        Unk_24450e8* node = Unk_24450e8_Append(a0, 0x571cadba6e197331);
        node->field_a8 = 0x1000000000;
        node->field_2b0 = Unk_5cfad0_Literal("Play_UI_common_card_turn").Unk_5cfad0();
        Unk_add740_Callable& slot = node->field_130;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_1470b00, Unk_1470b20_update, Unk_1470b30_set,
                                     Unk_1470b40_set);
        slot.Assign(old, callback);
    }
    {
        Unk_239a418_Ref<Unk_239a418> data =
            reinterpret_cast<const Unk_e83e60_Owner*>(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr)
                ->field_60;
        Unk_8f19b0(view, 0x78d75c04a5df7c71, data, 0xe5055eb8d6f53742, 10);
        Unk_8f19b0(view, 0x43332496931fa918, data, 0xe50558b8d6f52d10, 10);
    }
    Unk_e83930(view, 0xc5310d46d026bf66, 0.0f);
    Unk_e83930(view, 0x9acd8c63093bff2b, 1.0f);
}
