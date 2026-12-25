// Scope: common
// A view that reads two colours of a pane by name, and what it gives a pane to run
#include <new>

#include <types.h>

#include "unsorted/Unk_24450e8.h"

struct Unk_14aaec0_Parts;
struct Unk_14b2b20_Part;
struct Unk_7a6b60;
struct Unk_7a6b60_arg1;
struct Unk_7a6b70;
struct Unk_7a6b70_arg1;

struct Unk_93c570_Find {
    Unk_239a418** field_0;
    u64 field_8;
};

// The node: its callable, at +0x490.
struct Unk_79ecc0_Node : Unk_239a418 {
    u8 _60[0x430];
    Unk_add740_Callable field_490;
};
PKMN_OFFSET_ASSERT(Unk_79ecc0_Node, field_490, 0x490);

// Three numbers, at field_4 bytes from what finds them.
struct Unk_17ac790_Result {
    const s32* Unk_Values() const {
        return reinterpret_cast<const s32*>(reinterpret_cast<const u8*>(this) + field_4);
    }
    u32 field_0;
    u32 field_4;
};

struct Unk_79ecc0_Self {
    u8 _0[0x2b0];
    const Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x4d0];
    u8 field_788[4];
    u8 field_78c[4];
};
PKMN_OFFSET_ASSERT(Unk_79ecc0_Self, field_788, 0x788);
void* Unk_7a3a10(const Unk_14aaec0_Parts*, const u64&);
Unk_17ac790_Result* Unk_17ac790(Unk_14b2b20_Part*, const char*);
void Unk_7a6940(void*, void*, void*) __attribute__((visibility("hidden")));
void Unk_7a6b50_update() __attribute__((visibility("hidden")));
void Unk_7a6b60_set(const Unk_7a6b60*, Unk_7a6b60_arg1*) __attribute__((visibility("hidden")));
void Unk_7a6b70_set(const Unk_7a6b70*, Unk_7a6b70_arg1*) __attribute__((visibility("hidden")));
void Unk_93c570(Unk_239a418*, Unk_93c570_Find*, bool);

inline Unk_79ecc0_Node* Unk_79ecc0_Search(Unk_2444570* root, u64 key) {
    Unk_239a418* found = nullptr;
    Unk_93c570_Find query = {&found, key};
    Unk_93c570(root, &query, false);
    return static_cast<Unk_79ecc0_Node*>(found);
}

inline Unk_79ecc0_Node* Unk_79ecc0_Find(Unk_24450e8_Panes* panes, void* self, u64 key) {
    if (panes == nullptr || Unk_239a418_Ref<Unk_2444570>(panes->field_58).m_ptr == nullptr)
        return nullptr;
    Unk_24450e8_State* state = static_cast<Unk_24450e8_State*>(self);
    return Unk_79ecc0_Search(Unk_239a418_Ref<Unk_2444570>(state->field_4c0->field_58).m_ptr, key);
}

// Gives the pane of that name's hash what runs when it's chosen.
inline void Unk_79ecc0_Give(Unk_24450e8_Panes* panes,
                            void* self,
                            u64 key,
                            const Unk_add740_Callable& callback) {
    Unk_add740_Callable& slot = Unk_79ecc0_Find(panes, self, key)->field_490;
    slot.Assign(slot.field_0.field_8, callback);
}

// 0x710079ecc0
void Unk_79ecc0(void* a0) {
    Unk_79ecc0_Self* self = static_cast<Unk_79ecc0_Self*>(a0);
    void* part = Unk_7a3a10(self->field_2b0, 0x61459802c149500e);
    Unk_17ac790_Result* first = Unk_17ac790(static_cast<Unk_14b2b20_Part*>(part), "color_select");
    Unk_17ac790_Result* second =
        Unk_17ac790(static_cast<Unk_14b2b20_Part*>(part), "color_unselect");
    self->field_788[0] = first->Unk_Values()[0];
    self->field_78c[0] = second->Unk_Values()[0];
    self->field_788[1] = first->Unk_Values()[1];
    self->field_78c[1] = second->Unk_Values()[1];
    self->field_788[2] = first->Unk_Values()[2];
    self->field_78c[2] = second->Unk_Values()[2];
    self->field_788[3] = 0xff;
    self->field_78c[3] = 0xff;
    Unk_79ecc0_Give(
        static_cast<Unk_24450e8_State*>(a0)->field_4c0, a0, 0x18cd1891cbc1757a,
        Unk_add740_Callable(a0, Unk_7a6940, Unk_7a6b50_update, Unk_7a6b60_set, Unk_7a6b70_set));
}
