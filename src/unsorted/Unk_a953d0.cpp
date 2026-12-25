// Scope: common
// Four pokebox views give a node of their panes, found by its name's hash, the
// callable that runs when it's chosen: a member function on the view.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_24450e8.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"

// The node: its callable, at +0x160.
struct Unk_a953d0_Node : Unk_2444570 {
    u8 _a0[0x160 - 0xa0];
    Unk_add740_Callable field_160;
};
PKMN_OFFSET_ASSERT(Unk_a953d0_Node, field_160, 0x160);

// What the two searches take: where to put the node, and its name's hash.
struct Unk_2444f50;
struct Unk_eb7b00_Query {
    Unk_2444f50** field_0;
    u64 field_8;
};
struct Unk_93c570_Find {
    Unk_239a418** field_0;
    u64 field_8;
};
void Unk_eb7b00(Unk_2444570* root, Unk_eb7b00_Query* query, bool);
void Unk_93c570(Unk_239a418* root, Unk_93c570_Find* query, bool);

inline Unk_a953d0_Node* Unk_a953d0_Find(Unk_2444570* root, u64 key) {
    Unk_2444f50* found = nullptr;
    Unk_eb7b00_Query query = {&found, key};
    Unk_eb7b00(root, &query, false);
    return reinterpret_cast<Unk_a953d0_Node*>(found);
}
inline Unk_a953d0_Node* Unk_152bde0_Find(Unk_2444570* root, u64 key) {
    Unk_239a418* found = nullptr;
    Unk_93c570_Find query = {&found, key};
    Unk_93c570(root, &query, false);
    return reinterpret_cast<Unk_a953d0_Node*>(found);
}

struct Unk_a953d0_View {
    template <Unk_a953d0_Node* (*Find)(Unk_2444570*, u64)>
    Unk_a953d0_Node* Unk_Node(u64 key) {
        if (field_4c0 == nullptr ||
            Unk_239a418_Ref<Unk_2444570>(field_4c0->field_58).m_ptr == nullptr)
            return nullptr;
        return Find(Unk_239a418_Ref<Unk_2444570>(field_4c0->field_58).m_ptr, key);
    }

    u8 _0[0x4c0];
    Unk_24450e8_Panes* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_a953d0_View, field_4c0, 0x4c0);

struct Unk_aabf40_Bound;
struct Unk_aabf80;
struct Unk_aabfa0;
void Unk_a9ba20(void*, u64, u32);
void Unk_aabf40_call(Unk_aabf40_Bound*, const u32*, Unk_aabf40_Bound*);
void Unk_aabf70_update();
void Unk_aabf80_set(const Unk_aabf80*, Unk_aabf80*);
void Unk_aabfa0_set(const Unk_aabfa0*, Unk_aabfa0*);
struct Unk_152e630;
struct Unk_152fdd0_Bound;
struct Unk_152fe00;
struct Unk_152fe20;
void Unk_152e630_set(Unk_152e630*, u32);
void Unk_152fdd0_call(Unk_152fdd0_Bound*, const u32*);
void Unk_152fdf0_update();
void Unk_152fe00_set(const Unk_152fe00*, Unk_152fe00*);
void Unk_152fe20_set(const Unk_152fe20*, Unk_152fe20*);

struct Unk_f4ac50;
struct Unk_f4bbc0_Bound;
struct Unk_f4bbf0;
struct Unk_f4bc10;
struct Unk_f4c140;
struct Unk_f4cf80_Bound;
struct Unk_f4cfb0;
struct Unk_f4cfd0;
void Unk_f4ac50_setMode(Unk_f4ac50*, s32);
void Unk_f4bbc0_call(Unk_f4bbc0_Bound*, const u32*);
void Unk_f4bbe0_update();
void Unk_f4bbf0_set(const Unk_f4bbf0*, Unk_f4bbf0*);
void Unk_f4bc10_set(const Unk_f4bc10*, Unk_f4bc10*);
void Unk_f4c140_set(Unk_f4c140*, u32);
void Unk_f4cf80_call(Unk_f4cf80_Bound*, const u32*);
void Unk_f4cfa0_update();
void Unk_f4cfb0_set(const Unk_f4cfb0*, Unk_f4cfb0*);
void Unk_f4cfd0_set(const Unk_f4cfd0*, Unk_f4cfd0*);
void Unk_f4ac90(void*);
void Unk_f4ae60(void*, void*);
void Unk_f4c180(void*);
void Unk_f4c3d0(void*, void*);

// What two of the views show first.
struct Unk_f4ae60_Page {
    u64 field_0 = 0;
    u64 field_8 = 0;
    bool field_10 = false;
    u32 field_14;
    bool field_18 = false;
    u64 field_20 = 0;
};
struct Unk_f4c3d0_Page {
    u32 field_0 = 0;
    u32 field_4 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
    bool field_20 = false;
    bool field_21 = false;
    bool field_22 = false;
};

// 0x7100f4aab0
void Unk_f4aab0(void* a0) {
    Unk_a953d0_View* self = static_cast<Unk_a953d0_View*>(a0);
    {
        Unk_a953d0_Node* node = self->Unk_Node<Unk_152bde0_Find>(0x18cd1891cbc1757a);
        Unk_add740_Callable& slot = node->field_160;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(self, &Unk_f4ac50_setMode, &Unk_f4bbc0_call,
                                     &Unk_f4bbe0_update, &Unk_f4bbf0_set, &Unk_f4bc10_set);
        slot.Assign(old, callback);
    }
    Unk_f4ac90(self);
    Unk_f4ae60_Page page;
    Unk_f4ae60(self, &page);
}

// 0x7100f4bfa0
void Unk_f4bfa0(void* a0) {
    Unk_a953d0_View* self = static_cast<Unk_a953d0_View*>(a0);
    {
        Unk_a953d0_Node* node = self->Unk_Node<Unk_152bde0_Find>(0x18cd1891cbc1757a);
        Unk_add740_Callable& slot = node->field_160;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(self, &Unk_f4c140_set, &Unk_f4cf80_call, &Unk_f4cfa0_update,
                                     &Unk_f4cfb0_set, &Unk_f4cfd0_set);
        slot.Assign(old, callback);
    }
    Unk_f4c180(self);
    Unk_f4c3d0_Page page;
    Unk_f4c3d0(self, &page);
}

// 0x7100a953d0
void Unk_a953d0(void* a0) {
    Unk_a953d0_View* self = static_cast<Unk_a953d0_View*>(a0);
    Unk_a953d0_Node* node = self->Unk_Node<Unk_a953d0_Find>(0xe2c06acab97c29c2);
    // What the node's callable is disposed of by is read before the new one is made.
    Unk_add740_Callable& slot = node->field_160;
    Unk_add740_Callable::Dispose old = slot.field_0.field_8;
    Unk_add740_Callable callback(self, &Unk_a9ba20, &Unk_aabf40_call, &Unk_aabf70_update,
                                 &Unk_aabf80_set, &Unk_aabfa0_set);
    slot.Assign(old, callback);
}

// 0x710152bde0
void Unk_152bde0(void* a0) {
    Unk_a953d0_View* self = static_cast<Unk_a953d0_View*>(a0);
    Unk_a953d0_Node* node = self->Unk_Node<Unk_152bde0_Find>(0x18cd1891cbc1757a);
    // What the node's callable is disposed of by is read before the new one is made.
    Unk_add740_Callable& slot = node->field_160;
    Unk_add740_Callable::Dispose old = slot.field_0.field_8;
    Unk_add740_Callable callback(self, &Unk_152e630_set, &Unk_152fdd0_call, &Unk_152fdf0_update,
                                 &Unk_152fe00_set, &Unk_152fe20_set);
    slot.Assign(old, callback);
}
