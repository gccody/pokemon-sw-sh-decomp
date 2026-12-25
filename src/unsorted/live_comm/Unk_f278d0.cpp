// Scope: common
//
// The view at the top of live communication ("LiveCommViewTop"): its list, and the choices for a
// stamp. Placeholder names: rename once the class is known.
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_24450e8.h"
#include "unsorted/Unk_e83e60.h"
#include "unsorted/Unk_e84250_Node.h"
#include "unsorted/live_comm/Unk_f36040_List.h"
#include "unsorted/live_comm/Unk_f38cc0.h"

struct Unk_14aaec0_Parts;
class Unk_14b2b20_Part;
struct Unk_f2ad50;
struct Unk_f2ad50_arg1;
struct Unk_f2ad60;
struct Unk_f2ad60_arg1;
struct Unk_f2b120;
struct Unk_f2b120_arg1;
struct Unk_f2b130;
struct Unk_f2b130_arg1;
struct Unk_f2c230;
struct Unk_f2c230_arg1;
struct Unk_f2c240;
struct Unk_f2c240_arg1;
struct Unk_f2c470;
struct Unk_f2c470_arg1;
struct Unk_f2c480;
struct Unk_f2c480_arg1;
struct Unk_f2c4c0;
struct Unk_f2c4c0_arg1;
struct Unk_f2c4d0;
struct Unk_f2c4d0_arg1;

struct Unk_93c570_Find {
    Unk_239a418** field_0;
    u64 field_8;
};
void Unk_93c570(Unk_239a418* root, Unk_93c570_Find* query, bool);
void* Unk_7a3a10(const Unk_14aaec0_Parts*, const u64&);
void Unk_14e3670(u64 choices, u32 index, void* object);  // a reference by value

UNK_LOCAL void Unk_f2a760(void*, void*, u64, void*);
UNK_LOCAL void Unk_f2ad40_update();
UNK_LOCAL void Unk_f2ad50_set(const Unk_f2ad50*, Unk_f2ad50_arg1*);
UNK_LOCAL void Unk_f2ad60_set(const Unk_f2ad60*, Unk_f2ad60_arg1*);
UNK_LOCAL void Unk_f2ad70(void*, void*, u64, void*);
UNK_LOCAL void Unk_f2b110_update();
UNK_LOCAL void Unk_f2b120_set(const Unk_f2b120*, Unk_f2b120_arg1*);
UNK_LOCAL void Unk_f2b130_set(const Unk_f2b130*, Unk_f2b130_arg1*);
UNK_LOCAL void Unk_f2b140(void*, void*, u64, void*);
UNK_LOCAL void Unk_f2c220_update();
UNK_LOCAL void Unk_f2c230_set(const Unk_f2c230*, Unk_f2c230_arg1*);
UNK_LOCAL void Unk_f2c240_set(const Unk_f2c240*, Unk_f2c240_arg1*);
UNK_LOCAL void Unk_f2c250(void*, void*, void*);
UNK_LOCAL void Unk_f2c460_update();
UNK_LOCAL void Unk_f2c470_set(const Unk_f2c470*, Unk_f2c470_arg1*);
UNK_LOCAL void Unk_f2c480_set(const Unk_f2c480*, Unk_f2c480_arg1*);
UNK_LOCAL void Unk_f2c490(void*, void*);
UNK_LOCAL void Unk_f2c4b0_update();
UNK_LOCAL void Unk_f2c4c0_set(const Unk_f2c4c0*, Unk_f2c4c0_arg1*);
UNK_LOCAL void Unk_f2c4d0_set(const Unk_f2c4d0*, Unk_f2c4d0_arg1*);

// Three numbers, at field_4 bytes from what finds them.
struct Unk_17ac790_Result {
    const s32* Unk_Values() const {
        return reinterpret_cast<const s32*>(reinterpret_cast<const u8*>(this) + field_4);
    }
    u32 field_0;
    u32 field_4;
};
Unk_17ac790_Result* Unk_17ac790(Unk_14b2b20_Part*, const char*);

// What draws a view's parts in a pane (its class: src/unsorted/unk_14b14a0/Unk_14b2b20.cpp), as far
// as making one needs it.
struct Unk_24422d8 {
    explicit Unk_24422d8(void* parts);  // a reference by value

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 _28[7];
};
struct Unk_f27db0_Object : Unk_24422d8 {
    explicit Unk_f27db0_Object(Unk_239a418_Ref<Unk_f38cc0_Parts> parts) : Unk_24422d8(&parts) {}
};
PKMN_SIZE_ASSERT(Unk_f27db0_Object, 0x60);

// The choices: what's attached to them, what runs when one is chosen and when the cursor moves.
class Unk_f278d0_Choices : public Unk_239a418 {
public:
    u8 _60[0x98 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_98;
    u8 _a0[0x160 - 0xa0];
    Unk_add740_Callable field_160;
    u8 _1e0[0x490 - 0x1e0];
    Unk_add740_Callable field_490;
};
PKMN_OFFSET_ASSERT(Unk_f278d0_Choices, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f278d0_Choices, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_f278d0_Choices, field_490, 0x490);

struct Unk_f278d0_Self {
    Unk_f278d0_Choices* GetChoices(u64 key) {
        if (field_4c0 == nullptr ||
            Unk_239a418_Ref<Unk_2444570>(field_4c0->field_58).m_ptr == nullptr)
            return nullptr;
        Unk_239a418_Ref<Unk_2444570> root(field_4c0->field_58);
        Unk_239a418* found = nullptr;
        Unk_93c570_Find query = {&found, key};
        Unk_93c570(root.m_ptr, &query, false);
        return static_cast<Unk_f278d0_Choices*>(found);
    }

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x60 - 0x10];
    Unk_e83e60_Scene* field_60;
    u8 _68[0x100 - 0x68];
    u8 field_100[0x2b0 - 0x100];
    Unk_239a418_Ref<Unk_f38cc0_Parts> field_2b0;
    u8 _2b8[0x4c0 - 0x2b8];
    Unk_24450e8_Panes* field_4c0;
    u8 _4c8[0x5d8 - 0x4c8];
    Unk_239a418_Ref<Unk_239a418> field_5d8;
    u8 _5e0[0x5f0 - 0x5e0];
    Unk_f36040_List* field_5f0;
    u8 _5f8[0x710 - 0x5f8];
    // The colours of a choice the cursor is on, and of the others.
    u8 field_710[4];
    u8 field_714[4];
};
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_710, 0x710);

// The buttons of the list's cells: their names.
extern const u64 Unk_23fc630[5];

// The view's list: what runs when it moves, when a cell is chosen and when one is shown.
// 0x7100f278d0
void Unk_f278d0(void* a0) {
    Unk_f278d0_Self* self = static_cast<Unk_f278d0_Self*>(a0);
    void* view = self->field_100;
    Unk_f36040_List* list =
        reinterpret_cast<Unk_f36040_List*>(Unk_e84250_Find(view, 0x970ffa262cc5f8b1));
    self->field_5f0 = list;
    const Unk_add740_Callable::Dispose movedOld = list->field_0.field_0.field_1c0.field_0.field_8;
    Unk_add740_Callable moved;
    moved.Unk_Take(self, Unk_f2a760, Unk_f2ad40_update, Unk_f2ad50_set, Unk_f2ad60_set);
    list->field_0.field_0.field_1c0.Assign(movedOld, moved);
    list->field_0.field_0.field_7a2 = false;
    list = self->field_5f0;
    const Unk_add740_Callable::Dispose chosenOld = list->field_0.field_0.field_240.field_0.field_8;
    Unk_add740_Callable chosen;
    chosen.Unk_Take(self, Unk_f2ad70, Unk_f2b110_update, Unk_f2b120_set, Unk_f2b130_set);
    list->field_0.field_0.field_240.Assign(chosenOld, chosen);
    list = self->field_5f0;
    const Unk_add740_Callable::Dispose shownOld = list->field_0.field_0.field_c0.field_0.field_8;
    Unk_add740_Callable shown;
    shown.Unk_Take(self, Unk_f2b140, Unk_f2c220_update, Unk_f2c230_set, Unk_f2c240_set);
    list->field_0.field_0.field_c0.Assign(shownOld, shown);
    for (const u64& name : Unk_23fc630) {
        Unk_e83e60_Object* button = Unk_e83e60(static_cast<Unk_23f4760*>(view), name);
        Unk_f36040_Set(button->field_150, Unk_add740_Callable(nullptr));
    }
}

// Gives the choices what runs when the cursor moves, and what's attached to them.
inline void Unk_f27db0_Give(Unk_f278d0_Self* self,
                            u64 key,
                            const Unk_add740_Callable& callback,
                            const Unk_239a418_Ref<Unk_239a418>& object) {
    Unk_f278d0_Choices* choices = self->GetChoices(key);
    Unk_f36040_Set(choices->field_490, callback);
    choices->field_98 = Unk_239a418_Ref<Unk_239a418>(object);
}

// 0x7100f27db0
void Unk_f27db0(void* a0) {
    Unk_f278d0_Self* self = static_cast<Unk_f278d0_Self*>(a0);
    void* part = Unk_7a3a10(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0.m_ptr),
                            0x61459802c149500e);
    Unk_17ac790_Result* first = Unk_17ac790(static_cast<Unk_14b2b20_Part*>(part), "color_select");
    Unk_17ac790_Result* second =
        Unk_17ac790(static_cast<Unk_14b2b20_Part*>(part), "color_unselect");
    self->field_710[0] = first->Unk_Values()[0];
    self->field_714[0] = second->Unk_Values()[0];
    self->field_710[1] = first->Unk_Values()[1];
    self->field_714[1] = second->Unk_Values()[1];
    self->field_710[2] = first->Unk_Values()[2];
    self->field_714[2] = second->Unk_Values()[2];
    self->field_710[3] = 0xff;
    self->field_714[3] = 0xff;
    Unk_add740_Callable moved;
    moved.Unk_Take(self, Unk_f2c250, Unk_f2c460_update, Unk_f2c470_set, Unk_f2c480_set);
    Unk_f27db0_Give(self, 0x18cd1891cbc1757a, moved,
                    Unk_239a418_Ref<Unk_239a418>(
                        reinterpret_cast<Unk_239a418*>(Unk_New().Create<Unk_f27db0_Object>(
                            self->field_8, Unk_239a418_Ref<Unk_f38cc0_Parts>(self->field_2b0)))));
}

inline bool Unk_f29bf0_IsNone(u64 name) {
    return name == 0xcbf29ce484222645 || name == 0;
}

// Gives a choice a text.
inline void Unk_f29bf0_SetChoice(Unk_f278d0_Choices* choices,
                                 u32 index,
                                 Unk_239a418_Ref<Unk_239a418> object) {
    Unk_14e3670(reinterpret_cast<u64>(choices), index, &object);
}

// Shows the choices of these names.
// 0x7100f29bf0
// NON_MATCHING: the original's loop counts from -7 up to 0 and passes the counter plus 7 as the
// index; this one counts from 0 and compares with 7.
void Unk_f29bf0(void* a0, u64* names) {
    Unk_f278d0_Self* self = static_cast<Unk_f278d0_Self*>(a0);
    if (Unk_f29bf0_IsNone(names[0]))
        return;
    Unk_f278d0_Choices* choices = self->GetChoices(0x18cd1891cbc1757a);
    if (choices == nullptr)
        return;
    for (u64 i = 0; i < 7; i++) {
        if (Unk_f29bf0_IsNone(names[i]))
            continue;
        const Unk_239a418_Ref<Unk_239a418> message = Unk_f38cc0_GetMessage(self->field_60);
        Unk_67d450(message.m_ptr, &names[i], self->field_5d8.m_ptr);
        Unk_f29bf0_SetChoice(choices, i, Unk_239a418_Ref<Unk_239a418>(self->field_5d8.m_ptr));
    }
    const Unk_add740_Callable::Dispose old = choices->field_160.field_0.field_8;
    Unk_add740_Callable chosen;
    chosen.Unk_Take(self, Unk_f2c490, Unk_f2c4b0_update, Unk_f2c4c0_set, Unk_f2c4d0_set);
    choices->field_160.Assign(old, chosen);
}
