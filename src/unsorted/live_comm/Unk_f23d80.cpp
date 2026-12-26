// Scope: common
//
// The view of the parts all states of live communication show ("LiveCommViewParts"): what's set up
// when it opens. Placeholder names: rename once the class is known.
#include "unsorted/live_comm/Unk_f23d80.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_24450e8.h"
#include "unsorted/Unk_e83e60.h"
#include "unsorted/Unk_e84250_Node.h"
#include "unsorted/live_comm/Unk_f36040_List.h"
#include "unsorted/live_comm/Unk_f38cc0.h"

struct Unk_14aaec0_Parts;
class Unk_14b2b20_Part;
class Unk_27789b0;
struct Unk_f267e0;
struct Unk_f26810;
struct Unk_f26810_arg1;
struct Unk_f26820;
struct Unk_f26820_arg1;
struct Unk_f26830;
struct Unk_f26860;
struct Unk_f26860_arg1;
struct Unk_f26870;
struct Unk_f26870_arg1;

// Numbers, at field_4 bytes from what finds them.
struct Unk_17ac790_Result {
    const s32* Unk_Values() const {
        return reinterpret_cast<const s32*>(reinterpret_cast<const u8*>(this) + field_4);
    }
    u32 field_0;
    u32 field_4;
};
// The rectangle a text takes.
struct Unk_17b5e50_Rect {
    Unk_17b5e50_Rect(const Unk_17b5e50_Rect& other);
    f32 Width() const { return field_8 - field_0; }

    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};

Unk_f23d80_Pane* Unk_14aad40(const Unk_14aaec0_Parts*, const u64& name);
void* Unk_7a3a10(const Unk_14aaec0_Parts*, const u64& name);
void* Unk_e6a220(void* parts, void* name);
Unk_17ac790_Result* Unk_17ac790(Unk_14b2b20_Part*, const char*);
Unk_17b5e50_Rect Unk_17b5e50(const Unk_27789b0* text);
Unk_e83e60_Object* Unk_e83d70(Unk_23f4760* view, const char* name);
void* Unk_e840a0(Unk_23f4760* view, const char* name);
bool Unk_135a1a0(Unk_239a418* flags, u64 name);

UNK_LOCAL void Unk_f248f0(void* view, u64 label, u64 pane, void* message, u32 index);
UNK_LOCAL void Unk_f267e0_call(const Unk_f267e0*);
UNK_LOCAL void Unk_f26800_update();
UNK_LOCAL void Unk_f26810_set(const Unk_f26810*, Unk_f26810_arg1*);
UNK_LOCAL void Unk_f26820_set(const Unk_f26820*, Unk_f26820_arg1*);
UNK_LOCAL void Unk_f26830_call(const Unk_f26830*);
UNK_LOCAL void Unk_f26850_update();
UNK_LOCAL void Unk_f26860_set(const Unk_f26860*, Unk_f26860_arg1*);
UNK_LOCAL void Unk_f26870_set(const Unk_f26870*, Unk_f26870_arg1*);

// The sound of the arrows.
extern const Unk_5cfad0_Literal Unk_23fbe40 UNK_LOCAL;

// The names of the texts: an animation, a label and a pane for each.
struct Unk_23fbc20_Row {
    u64 field_0[3];
    u64 field_18[2];
    u64 field_28;
};
extern const u64 Unk_23fbbc0[6];
extern const u64 Unk_23fbbf0[6];
extern const Unk_23fbc20_Row Unk_23fbc20[6];

struct Unk_24ba4e0_Type {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1b8, 0x1b8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

// The view's list.
struct Unk_f23d80_List {
    // What runs when the cursor moves.
    void SetMoved(const Unk_add740_Callable& moved) { Unk_f36040_Set(field_b0, moved); }

    u8 _0[0xb0];
    Unk_add740_Callable field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f23d80_List, field_b0, 0xb0);

struct Unk_f23d80_Self {
    const Unk_14aaec0_Parts* Parts() const {
        return reinterpret_cast<const Unk_14aaec0_Parts*>(field_2b0.m_ptr);
    }
    Unk_f23d80_Pane* Find(u64 name) const { return Unk_14aad40(Parts(), name); }
    void SetText(u64 label, u64 pane, Unk_239a418_Ref<Unk_239a418> message) {
        Unk_f248f0(this, label, pane, &message, 0);
    }

    u8 _0[0x60];
    Unk_e83e60_Scene* field_60;
    u8 _68[0x100 - 0x68];
    u8 field_100[0x2b0 - 0x100];
    Unk_239a418_Ref<Unk_f38cc0_Parts> field_2b0;
    u8 _2b8[0x5d8 - 0x2b8];
    Unk_f23d80_Pane* field_5d8;
    Unk_24450e8* field_5e0;
    Unk_24450e8* field_5e8;
    Unk_e83e60_Object* field_5f0;
    Unk_e83e60_Object* field_5f8;
    Unk_e83e60_Object* field_600;
    Unk_e83e60_Object* field_608;
    u32 field_610;
    Unk_f23d80_List* field_618;
    bool field_620;
    bool field_621;
};
PKMN_OFFSET_ASSERT(Unk_f23d80_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f23d80_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f23d80_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_f23d80_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_f23d80_Self, field_621, 0x621);

struct Unk_f26880_Cell {
    u32 field_0;
    u32 field_4;
};

// The row the list's cursor moved to.
// 0x7100f26880
UNK_LOCAL void Unk_f26880_set(Unk_f23d80_Self* const* captured, const Unk_f26880_Cell* cell) {
    (*captured)->field_610 = cell->field_4;
}
// 0x7100f26890
UNK_LOCAL void Unk_f26890_update() {}
// 0x7100f268a0
UNK_LOCAL void Unk_f268a0_set(Unk_f23d80_Self* const* from, Unk_f23d80_Self** to) {
    *to = *from;
}
// 0x7100f268b0
UNK_LOCAL void Unk_f268b0_set(Unk_f23d80_Self* const* from, Unk_f23d80_Self** to) {
    *to = *from;
}

inline Unk_f23d80_Pane* Unk_f23d80_FindWindow(Unk_f38cc0_Parts* parts, u64 name) {
    return static_cast<Unk_f23d80_Pane*>(Unk_e6a220(parts, &name));
}

inline const Unk_27789b0* Unk_f23d80_FindText(const Unk_f38cc0_Parts* parts, u64 name) {
    return static_cast<const Unk_27789b0*>(
        Unk_7a3a10(reinterpret_cast<const Unk_14aaec0_Parts*>(parts), name));
}

// Makes a window as wide as a text, and what its layout says more.
inline void Unk_f23d80_Fit(Unk_f23d80_Pane* window, const Unk_27789b0* text) {
    const Unk_17b5e50_Rect rect = Unk_17b5e50(text);
    Unk_f23d80_Size size = window->GetSize();
    const s32 more =
        Unk_17ac790(reinterpret_cast<Unk_14b2b20_Part*>(window), "width_offset")->Unk_Values()[0];
    size.field_0 = rect.Width() + more;
    window->SetSize(size);
}

// What tells whether something of the story happened, taken while the field's object is held.
inline Unk_239a418_Ref<Unk_239a418> Unk_f23d80_GetFlags() {
    const Unk_239a418_Ref<Unk_239a418> field = Unk_24ba5a8->field_90;
    return Unk_24ba4e0->field_1b8;
}

// A copy of a callable, by the function that copies what it holds.
template <class T>
inline Unk_add740_Callable Unk_f23d80_Copy(const Unk_add740_Callable& other,
                                           void (*copy)(T* const*, T**)) {
    Unk_add740_Callable result(nullptr);
    copy(reinterpret_cast<T* const*>(other.field_20), reinterpret_cast<T**>(result.field_20));
    result.field_0 = other.field_0;
    return result;
}

// Sets a message's text and lays its pane out again.
// 0x7100f248f0
void Unk_f248f0(void* a0, u64 label, u64 pane, void* message, u32 index) {
    Unk_f23d80_Self* self = static_cast<Unk_f23d80_Self*>(a0);
    Unk_f38cc0_SetText(self->field_2b0, &label, &pane, *static_cast<Unk_239a418**>(message), index);
}

// 0x7100f23d80
void Unk_f23d80(void* a0) {
    Unk_f23d80_Self* self = static_cast<Unk_f23d80_Self*>(a0);
    Unk_f23d80_Append(self, self->field_5e0, 0x8acfc4c593b55a19);
    self->field_5e0->field_a8 = 0x80000000;
    {
        Unk_24450e8* node = self->field_5e0;
        const Unk_add740_Callable::Dispose old = node->field_130.field_0.field_8;
        Unk_add740_Callable chosen(self, Unk_f267e0_call, Unk_f26800_update, Unk_f26810_set,
                                   Unk_f26820_set);
        node->field_130.Assign(old, chosen);
        Unk_f23d80_SetSound(self->field_5e0, Unk_23fbe40);
    }
    Unk_23f4760* view = reinterpret_cast<Unk_23f4760*>(self->field_100);
    Unk_f23d80_Append(self, self->field_5e8, 0x8acfc3c593b55866);
    self->field_5e8->field_a8 = 0x20000000;
    {
        Unk_24450e8* node = self->field_5e8;
        const Unk_add740_Callable::Dispose old = node->field_130.field_0.field_8;
        Unk_add740_Callable chosen(self, Unk_f26830_call, Unk_f26850_update, Unk_f26860_set,
                                   Unk_f26870_set);
        node->field_130.Assign(old, chosen);
        Unk_f23d80_SetSound(self->field_5e8, Unk_23fbe40);
    }
    self->field_5f0 = Unk_e83d70(view, "net_button");
    self->field_5f0->field_f8 = 0x8000000000;
    self->field_5f8 = Unk_e83d70(view, "cancel_button");
    self->field_5f8->field_f8 = 0x2000000000000;
    self->field_5f8->field_141 = true;
    self->field_600 = Unk_e83d70(view, "stamp_button");
    self->field_600->field_f8 = 0x400000000;
    self->field_608 = Unk_e83d70(view, "close_button");
    self->field_608->field_f8 = 0x800000000;
    self->field_608->field_141 = true;
    Unk_14e1a00(self->field_5f0, false);
    Unk_14e1a00(self->field_5f8, false);
    Unk_14e1a00(self->field_600, false);
    Unk_14e1a00(self->field_608, false);
    self->field_618 = static_cast<Unk_f23d80_List*>(Unk_e840a0(view, "grid_00"));
    {
        const Unk_add740_Callable moved(self, Unk_f26880_set, Unk_f26890_update, Unk_f268a0_set,
                                        Unk_f268b0_set);
        const Unk_add740_Callable copied = Unk_f23d80_Copy(moved, Unk_f268a0_set);
        self->field_618->SetMoved(copied);
    }
    self->field_5d8 = self->Find(0x598d0e60e0a45d28);
    self->Find(0x80a8e808288e407)->Show(false);
    self->field_5d8->Show(false);
    const Unk_239a418_Ref<Unk_239a418> message = Unk_f38cc0_GetMessage(self->field_60);
    for (u32 i = 0; i < 6; ++i) {
        Unk_e83930(view, Unk_23fbbc0[i], static_cast<f32>(i));
        self->SetText(Unk_23fbbf0[i], Unk_23fbc20[i].field_28, message);
    }
    self->SetText(0x529b38fe6707b770, 0x726adea42ac6066d, message);
    Unk_f23d80_Pane* first = Unk_f23d80_FindWindow(self->field_2b0.m_ptr, 0x3ea0054857a03784);
    Unk_f23d80_Pane* second = Unk_f23d80_FindWindow(self->field_2b0.m_ptr, 0x3ea0064857a03937);
    first->Show(true);
    second->Show(true);
    Unk_f23d80_Fit(first, Unk_f23d80_FindText(self->field_2b0.m_ptr, 0x726adea42ac6066d));
    Unk_f23d80_Fit(second, Unk_f23d80_FindText(self->field_2b0.m_ptr, 0x726adea42ac6066d));
    self->field_621 = Unk_135a1a0(Unk_f23d80_GetFlags().m_ptr, 0x627252f20dde1e67);
}
