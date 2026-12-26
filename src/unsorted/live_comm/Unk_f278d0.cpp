// Scope: common
//
// The view at the top of live communication ("LiveCommViewTop"): its list, and the choices for a
// stamp. Placeholder names: rename once the class is known.
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_24450e8.h"
#include "unsorted/Unk_e83e60.h"
#include "unsorted/Unk_e84250_Node.h"
#include "unsorted/live_comm/Unk_f23d80.h"
#include "unsorted/live_comm/Unk_f36040_List.h"
#include "unsorted/live_comm/Unk_f38cc0.h"
#include "unsorted/stamps/Unk_f2a0d0.h"

struct Unk_14aaec0_Parts;
class Unk_14b2b20_Part;
struct Unk_f2a6c0;
struct Unk_f2a6f0;
struct Unk_f2a6f0_arg1;
struct Unk_f2a700;
struct Unk_f2a700_arg1;
struct Unk_f2a710;
struct Unk_f2a740;
struct Unk_f2a740_arg1;
struct Unk_f2a750;
struct Unk_f2a750_arg1;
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
Unk_f23d80_Pane* Unk_14aad40(const Unk_14aaec0_Parts*, const u64& name);
void* Unk_8f3180(void* parts, void* name);
void Unk_14ba7b0(void* picture, u64 allocator, u64 pane, u32);
Unk_e83e60_Object* Unk_e83d70(Unk_23f4760* view, const char* name);
struct Unk_e83430;
void Unk_e83430_call(const Unk_e83430* view, void* name);
UNK_LOCAL void Unk_f28110(void* view, u64 label, u64 pane, void* message, u32 index);
void* Unk_7a3a10(const Unk_14aaec0_Parts*, const u64&);
void Unk_14e3670(u64 choices, u32 index, void* object);  // a reference by value

UNK_LOCAL void Unk_f2a6c0_call(const Unk_f2a6c0*);
UNK_LOCAL void Unk_f2a6e0_update();
UNK_LOCAL void Unk_f2a6f0_set(const Unk_f2a6f0*, Unk_f2a6f0_arg1*);
UNK_LOCAL void Unk_f2a700_set(const Unk_f2a700*, Unk_f2a700_arg1*);
UNK_LOCAL void Unk_f2a710_call(const Unk_f2a710*);
UNK_LOCAL void Unk_f2a730_update();
UNK_LOCAL void Unk_f2a740_set(const Unk_f2a740*, Unk_f2a740_arg1*);
UNK_LOCAL void Unk_f2a750_set(const Unk_f2a750*, Unk_f2a750_arg1*);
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

struct Unk_f278d0_Rows {
    u64 field_0;
    u32 field_8;
};

struct Unk_f278d0_Mark {
    u8 _0[0x170];
    bool field_170;
};
PKMN_OFFSET_ASSERT(Unk_f278d0_Mark, field_170, 0x170);

// A picture of a cell.
struct Unk_f278d0_Icon {
    u8 _0[0x3c1];
    bool field_3c1;
    u8 _3c2[0xe];
};
PKMN_SIZE_ASSERT(Unk_f278d0_Icon, 0x3d0);
struct Unk_f278d0_Face {
    u8 _0[0x3c8];
    bool field_3c8;
    u8 _3c9[0x17];
};
PKMN_SIZE_ASSERT(Unk_f278d0_Face, 0x3e0);

// The pictures of the stamps, which the scene keeps.
class Unk_f278d0_Icons : public Unk_239a418 {
public:
    u8 _60[0x180 - 0x60];
    Unk_f278d0_Icon* field_180;
    u8 _188[0x1a0 - 0x188];
    u32 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_f278d0_Icons, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_f278d0_Icons, field_1a0, 0x1a0);

// A buffer for a text.
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 length);

    u8 _60[0x80 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

struct Unk_f278d0_Self {
    Unk_f23d80_Pane* Find(u64 name) {
        return Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(field_2b0.m_ptr), name);
    }
    void* FindPane(u64 name) { return Unk_8f3180(field_2b0.m_ptr, &name); }
    void SetText(u64 label, u64 pane, Unk_239a418_Ref<Unk_239a418> message) {
        Unk_f28110(this, label, pane, &message, 0);
    }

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
    Unk_f278d0_Face* field_4c8;
    u8 _4d0[0x528 - 0x4d0];
    Unk_239a418_Ref<Unk_f278d0_Icons> field_528;
    u8 _530[0x5cc - 0x530];
    u32 field_5cc;
    // Buffers for a name and for a text.
    Unk_239a418_Ref<Unk_23a0e68> field_5d0;
    Unk_239a418_Ref<Unk_23a0e68> field_5d8;
    // The rows, the stamp chosen and the player it's from.
    Unk_f278d0_Rows* field_5e0;
    u32 field_5e8;
    u32 field_5ec;
    Unk_f36040_List* field_5f0;
    Unk_f23d80_Pane* field_5f8;
    u8 _600[0x690 - 0x600];
    // Told whether the stamp the cursor is on is one that others can have.
    Unk_add740_Callable field_690;
    // The colours of a choice the cursor is on, and of the others.
    u8 field_710[4];
    u8 field_714[4];
    u32 field_718[2];
    u8 _720[0x728 - 0x720];
    Unk_1106320_Node field_728;
    u8 _738[0x8];
    Unk_f278d0_Icon field_740[5];
    Unk_239a418_Ref<Unk_f278d0_Icons> field_1a50;
    // The row the cursor is on.
    u32 field_1a58;
    u8 field_1a5c;
    Unk_f278d0_Mark* field_1a60;
    bool field_1a68;
    Unk_24450e8* field_1a70;
    Unk_24450e8* field_1a78;
    Unk_e83e60_Object* field_1a80;
    Unk_e83e60_Object* field_1a88;
    Unk_e83e60_Object* field_1a90;
    Unk_e83e60_Object* field_1a98;
    Unk_e83e60_Object* field_1aa0;
};
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_1a50, 0x1a50);
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_1a70, 0x1a70);
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_1a58, 0x1a58);
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_1a60, 0x1a60);
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_1a68, 0x1a68);
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_f278d0_Self, field_1a5c, 0x1a5c);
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

// The buttons of a row: the choices' panes.
struct Unk_23fbf78_Button {
    u64 field_0;
    u8 _8[0x30 - 0x8];
    // The panes of its pictures.
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0xc0 - 0x48];
    // The animations of its two marks: the cursor came, the cursor left.
    u64 field_c0[2];
    u64 field_d0[2];
    // The animations its marks start with.
    u64 field_e0[2];
    u8 _f0[0x68];
};
PKMN_SIZE_ASSERT(Unk_23fbf78_Button, 0x158);
extern const Unk_23fbf78_Button Unk_23fbf78[5];

inline void Unk_f2a760_Play(Unk_f278d0_Self* self, u64 name) {
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &name);
}

// The sound of the arrows.
extern const Unk_5cfad0_Literal Unk_23fc790 UNK_LOCAL;

UNK_LOCAL void Unk_f278d0(void* a0);
UNK_LOCAL void Unk_f27db0(void* a0);

// Sets a message's text and lays its pane out again.
// 0x7100f28110
void Unk_f28110(void* a0, u64 label, u64 pane, void* message, u32 index) {
    Unk_f278d0_Self* self = static_cast<Unk_f278d0_Self*>(a0);
    Unk_f38cc0_SetText(self->field_2b0, &label, &pane, *static_cast<Unk_239a418**>(message), index);
}

// Tells a picture where it's shown.
inline void Unk_f26d60_Place(void* picture, Unk_239a418_Allocator* allocator, void* pane) {
    Unk_14ba7b0(picture, reinterpret_cast<u64>(allocator), reinterpret_cast<u64>(pane), 0);
}

// What's set up when the view opens: the cells' pictures, the arrows, the buttons and the texts.
// NON_MATCHING: the first picture of the scene's: the original loads its address after the call's
// last argument, this one before the allocator. 0x7100f26d60
void Unk_f26d60(Unk_f278d0_Self* self) {
    Unk_23f4760* view = reinterpret_cast<Unk_23f4760*>(self->field_100);
    self->field_1a50 = Unk_239a418_Ref<Unk_f278d0_Icons>(self->field_528);
    Unk_f278d0_Face* faces = self->field_4c8;
    for (u32 i = 0; i < 5; ++i) {
        const Unk_23fbf78_Button& button = Unk_23fbf78[i];
        void* pane = self->FindPane(button.field_38);
        Unk_f26d60_Place(&self->field_740[i], self->field_8, pane);
        pane = self->FindPane(button.field_30);
        Unk_f26d60_Place(&self->field_1a50.m_ptr->field_180[i], self->field_8, pane);
        pane = self->FindPane(button.field_40);
        Unk_f26d60_Place(&faces[i], self->field_8, pane);
        faces[i].field_3c8 = false;
        Unk_f2a760_Play(self, button.field_e0[0]);
        Unk_f2a760_Play(self, button.field_e0[1]);
    }
    Unk_f278d0_Icons* icons = self->field_1a50.m_ptr;
    for (u64 i = 0; i < icons->field_1a0; ++i)
        icons->field_180[i].field_3c1 = true;
    Unk_f23d80_Append(self, self->field_1a70, 0x8acfc4c593b55a19);
    self->field_1a70->field_a8 = 0x80000000;
    {
        Unk_add740_Callable chosen;
        void* storage = chosen.field_20;
        Unk_add740_Callable& slot = self->field_1a70->field_130;
        const Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        chosen.Unk_Hold(storage, self, Unk_f2a6c0_call, Unk_f2a6e0_update, Unk_f2a6f0_set,
                        Unk_f2a700_set);
        slot.Unk_Replace(old, chosen);
        Unk_24450e8_Name& sound = self->field_1a70->field_2b0;
        sound = Unk_23fc790.Unk_5cfad0();
    }
    Unk_f23d80_Append(self, self->field_1a78, 0x8acfc3c593b55866);
    self->field_1a78->field_a8 = 0x20000000;
    {
        Unk_add740_Callable chosen;
        void* storage = chosen.field_20;
        Unk_add740_Callable& slot = self->field_1a78->field_130;
        const Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        chosen.Unk_Hold(storage, self, Unk_f2a710_call, Unk_f2a730_update, Unk_f2a740_set,
                        Unk_f2a750_set);
        slot.Unk_Replace(old, chosen);
        Unk_24450e8_Name& sound = self->field_1a78->field_2b0;
        sound = Unk_23fc790.Unk_5cfad0();
    }
    self->field_1a80 = Unk_e83d70(view, "net_button");
    self->field_1a80->field_f8 = 0x8000000000;
    self->field_1a88 = Unk_e83d70(view, "sort_button");
    self->field_1a88->field_f8 = 0x1000000000;
    self->field_1a90 = Unk_e83d70(view, "cancel_button");
    self->field_1a90->field_f8 = 0x2000000000000;
    self->field_1a90->field_141 = true;
    self->field_1a98 = Unk_e83d70(view, "stamp_button");
    self->field_1a98->field_f8 = 0x400000000;
    self->field_1aa0 = Unk_e83d70(view, "close_button");
    self->field_1aa0->field_f8 = 0x800000000;
    self->field_1aa0->field_141 = true;
    self->field_1a60 = reinterpret_cast<Unk_f278d0_Mark*>(Unk_e84310(view, 0x3e19e833a226e681));
    self->field_5d8 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x400));
    self->field_5d0 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0xd));
    Unk_f278d0(self);
    Unk_f27db0(self);
    self->field_5f8 = self->Find(0x598d0e60e0a45d28);
    self->field_5f8->Show(false);
    self->Find(0x80a8e808288e407)->Show(false);
    const Unk_239a418_Ref<Unk_239a418> message = Unk_f38cc0_GetMessage(self->field_60);
    self->SetText(0x83ac4e886a41285f, 0x726adea42ac6066d, message);
    self->Find(0xead1085e4c3977b1)->Show(false);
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

struct Unk_24ba708_Data {
    u8 _0[0x108];
    Unk_f2a0d0_Stamps field_108;
};
extern Unk_24ba708_Data* Unk_24ba708;

struct Unk_1106200;
struct Unk_1106200_arg1;
void Unk_1106200_set(Unk_1106200* node, const Unk_1106200_arg1* other);
struct Unk_f29ac0_Self;
void Unk_f29ac0(Unk_f29ac0_Self* self);
void Unk_f29e50(void* self, u32);
void Unk_14e39e0(void* choices, u64 pane, u32 count);
void Unk_1500c40(u64 panes);

u32 Unk_14f1f00(void* list, u32 row);
// Whether one's own stamp.
inline bool Unk_f2a760_IsOwn(const Unk_f2a0d0_Stamps& stamps, Unk_f2a0d0_Id owner) {
    return stamps.field_11940.field_58 == owner;
}

// Shows whether the stamp the cursor is on can be had from its player.
// 0x7100f29060
void Unk_f29060(void* a0) {
    Unk_f278d0_Self* self = static_cast<Unk_f278d0_Self*>(a0);
    const Unk_f2a0d0_Stamps& stamps = Unk_24ba708->field_108;
    const s32 index = stamps.field_119e4 - 1 - self->field_1a58;
    const Unk_f2a0d0_Stamp stamp = stamps.GetShown(index);
    const Unk_1106320_Node table = self->field_728.Unk_11063e0("stamp_table");
    for (u64 i = 0; Unk_1106280(table) > i; i++) {
        if (table.Unk_1106320(i).Unk_11063e0("stampId").Unk_11065b0(0) == stamp.field_4) {
            const Unk_1106320_Node row = table.Unk_1106320(static_cast<u32>(i));
            const bool shared = row.Unk_11063e0("type").Unk_11065b0(0) == 3;
            const bool own = Unk_f2a760_IsOwn(stamps, stamp.field_58);
            self->field_1a60->field_170 = shared && !own;
            return;
        }
    }
}

// The list's cursor moved to a cell: the marks of the one it left and of this one.
// 0x7100f2a760
void Unk_f2a760(void* captured, void* cell, u64, void* button) {
    const u32 at = *static_cast<const u32*>(cell);
    const u32 chosen = *static_cast<const u32*>(button);
    Unk_f278d0_Self* self = *static_cast<Unk_f278d0_Self**>(captured);
    if (self->field_1a68)
        self->field_1a68 = false;
    if (self->field_1a58 == at)
        return;
    const Unk_f2a0d0_Stamps& stamps = Unk_24ba708->field_108;
    const u32 left = Unk_14f1f00(self->field_5f0, self->field_1a58);
    if (left != 0xffffffff) {
        const s32 index = stamps.field_119e4 - 1 - self->field_1a58;
        const Unk_f2a0d0_Stamp stamp = stamps.GetShown(index);
        const u64 names[2] = {Unk_23fbf78[left].field_d0[0], Unk_23fbf78[left].field_d0[1]};
        Unk_1106320_Node table = self->field_728.Unk_11063e0("stamp_table");
        Unk_1106320_Node row = table.Unk_1106320(index);
        for (u64 i = 0; Unk_1106280(table) > i; i++) {
            if (table.Unk_1106320(i).Unk_11063e0("stampId").Unk_11065b0(0) == stamp.field_4) {
                const Unk_1106320_Node found = table.Unk_1106320(static_cast<u32>(i));
                Unk_1106200_set(reinterpret_cast<Unk_1106200*>(&row),
                                reinterpret_cast<const Unk_1106200_arg1*>(&found));
                break;
            }
        }
        const Unk_1106320_Node labels = row.Unk_11063e0("tagLabel");
        const Unk_1106320_Node filters = row.Unk_11063e0("filter");
        for (u64 i = 0; i < 2; i++) {
            if (Unk_1106280(labels) > i && filters.Unk_1106320(i).Unk_11065b0(0) != 5)
                Unk_f2a760_Play(self, names[i]);
        }
    }
    const s32 index = stamps.field_119e4 - 1 - at;
    const Unk_f2a0d0_Stamp stamp = stamps.GetShown(index);
    const u64 names[2] = {Unk_23fbf78[chosen].field_c0[0], Unk_23fbf78[chosen].field_c0[1]};
    Unk_1106320_Node table = self->field_728.Unk_11063e0("stamp_table");
    Unk_1106320_Node row = table.Unk_1106320(index);
    for (u64 i = 0; Unk_1106280(table) > i; i++) {
        if (table.Unk_1106320(i).Unk_11063e0("stampId").Unk_11065b0(0) == stamp.field_4) {
            const Unk_1106320_Node found = table.Unk_1106320(static_cast<u32>(i));
            Unk_1106200_set(reinterpret_cast<Unk_1106200*>(&row),
                            reinterpret_cast<const Unk_1106200_arg1*>(&found));
            break;
        }
    }
    const Unk_1106320_Node labels = row.Unk_11063e0("tagLabel");
    const Unk_1106320_Node filters = row.Unk_11063e0("filter");
    for (u64 i = 0; i < 2; i++) {
        if (Unk_1106280(labels) > i && filters.Unk_1106320(i).Unk_11065b0(0) != 5)
            Unk_f2a760_Play(self, names[i]);
    }
    const bool shared = row.Unk_11063e0("type").Unk_11065b0(0) == 3;
    const Unk_f2a0d0_Id owner = stamp.field_58;
    const bool own = stamps.field_11940.field_58 == owner;
    self->field_1a60->field_170 = shared && !own;
    if (self->field_690.field_0.field_0 != nullptr) {
        bool told = shared;
        reinterpret_cast<void (*)(void*, bool*)>(self->field_690.field_0.field_0)(
            self->field_690.field_20, &told);
    }
    self->field_1a58 = at;
}

// A stamp of the list was chosen: the choices of what to do with it, for one that's another
// player's.
// 0x7100f2ad70
void Unk_f2ad70(void* captured, void* cell, u64, void* button) {
    Unk_f278d0_Self* self = *static_cast<Unk_f278d0_Self**>(captured);
    if (self->field_5f0->Get()->field_82) {
        const u32 at = *static_cast<const u32*>(cell);
        const u32 chosen = *static_cast<const u32*>(button);
        const Unk_f2a0d0_Stamps& stamps = Unk_24ba708->field_108;
        const u32 index = stamps.field_119e4 - 1 - at;
        const Unk_f2a0d0_Stamp stamp = stamps.GetShown(index);
        const u64 pane = Unk_23fbf78[chosen].field_0;
        Unk_1106320_Node table = self->field_728.Unk_11063e0("stamp_table");
        Unk_1106320_Node row = table.Unk_1106320(static_cast<s32>(index));
        for (u64 i = 0; Unk_1106280(table) > i; i++) {
            if (table.Unk_1106320(i).Unk_11063e0("stampId").Unk_11065b0(0) == stamp.field_4) {
                const Unk_1106320_Node found = table.Unk_1106320(static_cast<u32>(i));
                Unk_1106200_set(reinterpret_cast<Unk_1106200*>(&row),
                                reinterpret_cast<const Unk_1106200_arg1*>(&found));
                break;
            }
        }
        if (row.Unk_11063e0("type").Unk_11065b0(0) == 3) {
            const Unk_f2a0d0_Id owner = stamp.field_58;
            if (!(stamps.field_11940.field_58 == owner)) {
                self->field_5e8 = index;
                self->field_5ec = chosen;
                self->field_5e0->field_8 = index;
                self->field_5cc = 2;
                self->field_1a5c = stamp.field_c;
                u64 names[7] = {0xcbf29ce484222645, 0xcbf29ce484222645, 0xcbf29ce484222645,
                                0xcbf29ce484222645, 0xcbf29ce484222645, 0xcbf29ce484222645,
                                0xcbf29ce484222645};
                names[0] = 0xd28a57e0f0209ecb;
                names[1] = 0xd28a5be0f020a597;
                self->field_718[0] = 0;
                self->field_718[1] = 5;
                Unk_f29bf0(self, names);
                Unk_f29e50(self, 1);
                Unk_f29ac0(reinterpret_cast<Unk_f29ac0_Self*>(self));
                Unk_14e39e0(self->GetChoices(0x18cd1891cbc1757a), pane, 2);
            }
        }
    }
    if (self->field_4c0 != nullptr)
        Unk_1500c40(reinterpret_cast<u64>(self->field_4c0));
}
