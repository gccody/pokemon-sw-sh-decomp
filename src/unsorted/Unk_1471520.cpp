// Scope: common
//
// A view of the trainer licence takes its message file, makes its buffer of words and appends the
// four nodes it starts out without. Placeholder names: rename once the classes are known.
#include <new>

#include <types.h>

#include "unsorted/Unk_ae3230.h"
#include "unsorted/Unk_e83e60.h"

struct Unk_14aaec0_Parts;
struct Unk_14aad40_Result;
struct Unk_1472180;
struct Unk_14721a0;
struct Unk_14721a0_arg1;
struct Unk_14721b0;
struct Unk_14721b0_arg1;
struct Unk_14721f0;
struct Unk_14721f0_arg1;
struct Unk_1472200;
struct Unk_1472200_arg1;
struct Unk_1472210;
struct Unk_1472230;
struct Unk_1472230_arg1;
struct Unk_1472240;
struct Unk_1472240_arg1;
struct Unk_1472290;
struct Unk_1472290_arg1;
struct Unk_14722a0;
struct Unk_14722a0_arg1;
void Unk_1472180_set(const Unk_1472180*) __attribute__((visibility("hidden")));
void Unk_1472190_update() __attribute__((visibility("hidden")));
void Unk_14721a0_set(const Unk_14721a0*, Unk_14721a0_arg1*) __attribute__((visibility("hidden")));
void Unk_14721b0_set(const Unk_14721b0*, Unk_14721b0_arg1*) __attribute__((visibility("hidden")));
void Unk_14721c0(void*) __attribute__((visibility("hidden")));
void Unk_14721e0_update() __attribute__((visibility("hidden")));
void Unk_14721f0_set(const Unk_14721f0*, Unk_14721f0_arg1*) __attribute__((visibility("hidden")));
void Unk_1472200_set(const Unk_1472200*, Unk_1472200_arg1*) __attribute__((visibility("hidden")));
void Unk_1472210_set(const Unk_1472210*) __attribute__((visibility("hidden")));
void Unk_1472220_update() __attribute__((visibility("hidden")));
void Unk_1472230_set(const Unk_1472230*, Unk_1472230_arg1*) __attribute__((visibility("hidden")));
void Unk_1472240_set(const Unk_1472240*, Unk_1472240_arg1*) __attribute__((visibility("hidden")));
void Unk_1472250(void*) __attribute__((visibility("hidden")));
void Unk_1472280_update() __attribute__((visibility("hidden")));
void Unk_1472290_set(const Unk_1472290*, Unk_1472290_arg1*) __attribute__((visibility("hidden")));
void Unk_14722a0_set(const Unk_14722a0*, Unk_14722a0_arg1*) __attribute__((visibility("hidden")));
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern Unk_5cfad0_Literal Unk_243de28 __attribute__((visibility("hidden")));

struct Unk_1471520_Self {
    Unk_14aad40_Result* Unk_Find(u64 key) { return Unk_14aad40(field_2b0, key); }

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x50];
    Unk_e83e60_Scene* field_60;
    u8 _68[0x248];
    Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x328];
    Unk_239a418_Ref<Unk_24450e8> field_5e0;
    Unk_239a418_Ref<Unk_24450e8> field_5e8;
    Unk_239a418_Ref<Unk_24450e8> field_5f0;
    Unk_239a418_Ref<Unk_24450e8> field_5f8;
    Unk_14aad40_Result* field_600;
    Unk_239a418_Ref<Unk_239a418> field_608;
    Unk_239a418_Ref<Unk_23a0e68> field_610;
};
PKMN_OFFSET_ASSERT(Unk_1471520_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1471520_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_1471520_Self, field_610, 0x610);

// 0x7101471520
void Unk_1471520(void* a0) {
    Unk_1471520_Self* self = static_cast<Unk_1471520_Self*>(a0);
    self->field_608 = Unk_239a418_Ref<Unk_239a418>(
        reinterpret_cast<const Unk_e83e60_Owner*>(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr)
            ->field_60);
    self->field_610 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x40));
    self->field_600 = self->Unk_Find(0x275bed8a2c58ed9e);
    {
        Unk_24450e8* node = Unk_24450e8_Append(a0, 0x20b801c09d841dc);
        node->field_a8 = 0x2000000000000;
        node->field_2b0 = Unk_243de28.Unk_5cfad0();
        {
            Unk_add740_Callable& slot = node->field_130;
            Unk_add740_Callable::Dispose old = slot.field_0.field_8;
            Unk_add740_Callable callback(a0, Unk_1472180_set, Unk_1472190_update, Unk_14721a0_set,
                                         Unk_14721b0_set);
            slot.Assign(old, callback);
            Unk_14e1a00(node, false);
        }
        Unk_24450e8_Assign(self->field_5e0, node);
    }
    {
        Unk_24450e8* node = Unk_24450e8_Append(a0, 0x571cadba6e197331);
        node->field_a8 = 0x1001000000000;
        node->field_2b0 = Unk_5cfad0_Literal("Play_UI_common_card_turn").Unk_5cfad0();
        {
            Unk_add740_Callable& slot = node->field_130;
            Unk_add740_Callable::Dispose old = slot.field_0.field_8;
            Unk_add740_Callable callback(a0, Unk_14721c0, Unk_14721e0_update, Unk_14721f0_set,
                                         Unk_1472200_set);
            slot.Assign(old, callback);
            Unk_14e1a00(node, false);
        }
        Unk_24450e8_Assign(self->field_5e8, node);
    }
    {
        Unk_24450e8* node = Unk_24450e8_Append(a0, 0xa060a1a08e39882f);
        node->field_a8 = 0x800000000;
        {
            Unk_add740_Callable& slot = node->field_130;
            Unk_add740_Callable::Dispose old = slot.field_0.field_8;
            Unk_add740_Callable callback(a0, Unk_1472210_set, Unk_1472220_update, Unk_1472230_set,
                                         Unk_1472240_set);
            slot.Assign(old, callback);
            Unk_14e1a00(node, false);
        }
        Unk_24450e8_Assign(self->field_5f0, node);
    }
    {
        Unk_24450e8* node = Unk_24450e8_Append(a0, 0xa3c8c0d8fadcea9b);
        node->field_a8 = 0x400000000;
        {
            Unk_add740_Callable& slot = node->field_130;
            Unk_add740_Callable::Dispose old = slot.field_0.field_8;
            Unk_add740_Callable callback(a0, Unk_1472250, Unk_1472280_update, Unk_1472290_set,
                                         Unk_14722a0_set);
            slot.Assign(old, callback);
            Unk_14e1a00(node, false);
        }
        Unk_24450e8_Assign(self->field_5f8, node);
    }
}
