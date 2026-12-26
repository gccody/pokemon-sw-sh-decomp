// Scope: common
//
// A view of the tips opens their file and sets up its list of twenty and the button that closes it.
// Placeholder names: rename once the classes are known.
#include <new>

#include <types.h>

#include "nn/os.h"
#include "unsorted/Unk_7a4ba0.h"
#include "unsorted/Unk_e83e60.h"

struct Unk_143d010_Bound;
struct Unk_143d050;
struct Unk_143d070;
struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_14f1860;
struct Unk_14f1ef0;
struct Unk_e7ea90_Self;
void Unk_143c350(void*, u32, u64, u32);
void Unk_143c5a0(void*, u32);
void Unk_143d010_call(Unk_143d010_Bound*, const u32*, const u64*, const u32*);
void Unk_143d040_update();
void Unk_143d050_set(const Unk_143d050*, Unk_143d050*);
void Unk_143d070_set(const Unk_143d070*, Unk_143d070*);
struct Unk_143d480;
struct Unk_143d4b0;
struct Unk_143d4b0_arg1;
struct Unk_143d4c0;
struct Unk_143d4c0_arg1;
void Unk_143d480_set(const Unk_143d480*) __attribute__((visibility("hidden")));
void Unk_143d4a0_update() __attribute__((visibility("hidden")));
void Unk_143d4b0_set(const Unk_143d4b0*, Unk_143d4b0_arg1*) __attribute__((visibility("hidden")));
void Unk_143d4c0_set(const Unk_143d4c0*, Unk_143d4c0_arg1*) __attribute__((visibility("hidden")));
Unk_7a4ba0_List* Unk_143d090(void*, Unk_239a418_Allocator*, u32&, Unk_239a418_Allocator*&);
void Unk_143d260(Unk_239a418*, bool);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
void Unk_14f1860_set(Unk_14f1860*, bool);
void Unk_14f1870(void*, void*);
void Unk_14f1ef0_set(Unk_14f1ef0*, u64, u64);
void Unk_e80580(u64, bool, bool);
Unk_239a418_Ref<Unk_239a418> Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
extern Unk_5cfad0_Literal Unk_243b968 __attribute__((visibility("hidden")));

// The number of entries, and the names of the view's list, panel and button.
static const u32 Unk_1f353c4 = 20;
static const u64 Unk_1f353c8 = 0x970ffa262cc5f8b1;
static const u64 Unk_1f353d0 = 0x3e19e833a226e681;
static const u64 Unk_1f353d8 = 0x976fcec841e82cb8;

// The view's list.
class Unk_143be20_List : public Unk_239a418 {
public:
    void Unk_Set(Unk_239a418_Ref<Unk_7a4ba0_List> entries) { Unk_14f1870(this, &entries); }

    u8 _60[0x60];
    Unk_add740_Callable field_c0;
    u8 _140[0x80];
    Unk_add740_Callable field_1c0;
    u8 _240[0x562];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_143be20_List, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_143be20_List, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_143be20_List, field_7a2, 0x7a2);
Unk_143be20_List* Unk_e84250(void*, void*);

// What makes the entries: 8 bytes that it doesn't use.
struct Unk_143be20_Maker {
    u8 _0[0x8];
};

struct Unk_143be20_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0xf0];
    u8 field_100[0x4d4];
    bool field_5d4;
    bool field_5d5;
    u8 _5d6[0xa];
    Unk_239a418_Ref<Unk_239a418> field_5e0;
    Unk_239a418_Ref<Unk_239a418> field_5e8;
    Unk_239a418_Ref<Unk_143be20_List> field_5f0;
    Unk_239a418_Ref<Unk_7a4ba0_List> field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_143be20_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_143be20_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_143be20_Self, field_5f8, 0x5f8);

// 0x710143be20
void Unk_143be20(void* a0) {
    Unk_143be20_Self* self = static_cast<Unk_143be20_Self*>(a0);
    Unk_23f4760* view = reinterpret_cast<Unk_23f4760*>(self->field_100);
    self->field_5e0 = Unk_239a418_Ref<Unk_239a418>(
        reinterpret_cast<const Unk_e83e60_Owner*>(
            Unk_e7ea90(reinterpret_cast<Unk_e7ea90_Self*>(
                           Unk_e7f7c0_get(reinterpret_cast<const Unk_e7f7c0*>(self))),
                       Unk_5cfaf0_Name("common/tips.dat"), 10)
                .m_ptr)
            ->field_60);
    Unk_24450e8_Assign(self->field_5f0, Unk_e84250(view, const_cast<u64*>(&Unk_1f353c8)));
    if (self->field_5f0.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    {
        Unk_143be20_List* list = self->field_5f0.m_ptr;
        Unk_add740_Callable::Dispose shownOld = list->field_c0.field_0.field_8;
        Unk_add740_Callable shown;
        shown.Unk_Take(self, Unk_143c350, Unk_143d010_call, Unk_143d040_update, Unk_143d050_set,
                       Unk_143d070_set);
        list->field_c0.Assign(shownOld, shown);
        list = self->field_5f0.m_ptr;
        Unk_add740_Callable::Dispose movedOld = list->field_1c0.field_0.field_8;
        Unk_add740_Callable moved;
        moved.Unk_Take(self, Unk_143c5a0, Unk_143d010_call, Unk_143d040_update, Unk_143d050_set,
                       Unk_143d070_set);
        list->field_1c0.Assign(movedOld, moved);
        list->field_7a2 = false;
        {
            Unk_143be20_Maker maker;
            Unk_239a418_Allocator* entries = self->field_8;
            self->field_5f8 = Unk_239a418_Ref<Unk_7a4ba0_List>(
                Unk_143d090(&maker, entries, const_cast<u32&>(Unk_1f353c4), entries));
        }
        self->field_5f0.m_ptr->Unk_Set(self->field_5f8);
        Unk_14f1850_setField79c(reinterpret_cast<Unk_14f1850*>(self->field_5f0.m_ptr), 0);
        Unk_14f1840_set(reinterpret_cast<Unk_14f1840*>(self->field_5f0.m_ptr), 0, true);
        Unk_14f1860_set(reinterpret_cast<Unk_14f1860*>(self->field_5f0.m_ptr), false);
        Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(self->field_5f0.m_ptr));
        Unk_143d260(self->field_5f0.m_ptr, false);
        Unk_14f1ef0_set(reinterpret_cast<Unk_14f1ef0*>(self->field_5f0.m_ptr), 0x40, 0x80);
    }
    Unk_24450e8_Assign(self->field_5e8, Unk_e84310(view, Unk_1f353d0));
    if (self->field_5e8.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    {
        Unk_239a418_Ref<Unk_e83e60_Object> button(Unk_e83e60(view, Unk_1f353d8));
        if (button.m_ptr == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);
        {
            Unk_add740_Callable chosen;
            void* storage = chosen.field_20;
            chosen.Unk_Hold(storage, self, Unk_143d480_set, Unk_143d4a0_update, Unk_143d4b0_set,
                            Unk_143d4c0_set);
            Unk_add740_Callable& slot = button.m_ptr->field_150;
            slot.Assign(slot.field_0.field_8, chosen);
        }
        button.m_ptr->field_f8 = 0x2000000000000;
        button.m_ptr->field_120 = Unk_243b968.Unk_5cfad0();
    }
    self->field_5d5 = true;
    bool shown = self->field_5d4;
    Unk_e80580(reinterpret_cast<u64>(self), shown, true);
    Unk_14e1a30(reinterpret_cast<u64>(self->field_5e8.m_ptr), shown);
}
