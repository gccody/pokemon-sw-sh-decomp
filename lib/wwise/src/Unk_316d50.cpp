// Scope: common
// Wwise: which child of a container plays next, what is told about it, and
// where each container is. Placeholder names.
#include "wwise/src/Unk_KeyArray.h"

// Where a container is: one that plays in order has a Unk_23829f8, one that
// plays at random a Unk_23829b0 (both in Unk_394270.cpp).
struct Unk_316d50_State {
    virtual ~Unk_316d50_State();
    virtual void vf2();
};
struct Unk_23829f8 : Unk_316d50_State {
    bool field_8;
    s16 field_a;  // where it is
};
PKMN_OFFSET_ASSERT(Unk_23829f8, field_a, 0xa);
PKMN_SIZE_ASSERT(Unk_23829f8, 0x10);
struct Unk_316d50_Indices : Unk_GrowArray<u16, Unk_PoolDefault, 1, u16> {
    Iterator FindEx(u16 index) const {
        Iterator it = Begin();
        for (Iterator end = End(); it != end; ++it) {
            if (*it == index) {
                break;
            }
        }
        return it;
    }
    void Unk_EraseFirst() {
        Iterator it = Begin();
        Erase(it);
    }
    void Unk_Remove(u16 index) {
        Iterator it = FindEx(index);
        if (it != End()) {
            Erase(it);
        }
    }
};
struct Unk_23829b0 : Unk_316d50_State {
    u32 Unk_3942b0(u16 count);
    void Unk_394730(u64 count);
    void Unk_3946d0(u16 index);
    bool Unk_394700(u16 index);
    void Unk_394770(u16 index);
    void Unk_3947a0(u16 index);

    u32 field_8;
    u32 field_c;  // the total
    u16 field_10;
    u16 field_12;
    Unk_316d50_Indices field_18;  // the last ones it played
    u8 _28[0x10];
};
PKMN_OFFSET_ASSERT(Unk_23829b0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_23829b0, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_23829b0, 0x38);

struct Unk_316d50_Node;
struct Unk_316d50_Child {
    u8 _0[8];
    Unk_316d50_Node* field_8;  // the container it is in
    u8 _10[0xc];
    u32 field_1c;  // its weight
};
PKMN_OFFSET_ASSERT(Unk_316d50_Child, field_8, 8);
PKMN_OFFSET_ASSERT(Unk_316d50_Child, field_1c, 0x1c);
struct Unk_316d50_Children : Unk_Array<Unk_316d50_Child*> {
    // The position of a child, or their number if it isn't there.
    u16 IndexOf(Unk_316d50_Child* child) const {
        u16 index = 0;
        for (Iterator it = Begin(); it != End(); ++index, ++it) {
            if (*it == child) {
                break;
            }
        }
        return index;
    }
};
struct Unk_316d50_Node {
    u8 _0[0x10];
    u32 field_10;  // ID
    u8 _14[0xc];
    Unk_316d50_Children field_20;
    u32 field_30;  // how it chooses
    u8 _34[4];
    Unk_316d50_State* field_38;
    bool field_40;
    bool field_41;
    u8 _42[2];
    u16 field_44;
};
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_41, 0x41);
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_44, 0x44);

struct Unk_316d50_Item {
    Unk_316d50_Node* field_0;
    u16 field_8;  // times left
    u8 field_a_0 : 1;
    u8 field_a_1 : 1;  // without an end
    u8 _b[5];
    Unk_316d50_State* field_10;
};
PKMN_OFFSET_ASSERT(Unk_316d50_Item, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_316d50_Item, field_10, 0x10);

PKMN_SIZE_ASSERT(Unk_316d50_Item, 0x18);

struct Unk_316d50_T {
    Unk_316d50_Item& Last() { return *(field_10 + field_18 - 1); }

    u8 _0[8];
    u32 field_8;
    u8 _c[4];
    Unk_316d50_Item* field_10;  // the containers it is in, the innermost last
    u32 field_18;
    u8 _1c[0x24];
    u8 field_40_0 : 1;
};
PKMN_OFFSET_ASSERT(Unk_316d50_T, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_316d50_T, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_316d50_T, field_18, 0x18);

void Unk_394c80(Unk_23829f8*);
void Unk_394270(Unk_23829b0*, u16);
u32 Unk_317ac0(void*, void*, void*);
Unk_316d50_State* Unk_316400(void*);
void Unk_317fc0(void*, void*, void*);
void Unk_317d60(void*, void*);
void Unk_38f250(void*, u32, u32, u32, void*, void*);
extern void* Unk_24bbc08;
static inline Unk_316d50_State* Unk_316400_MakeInOrder(Unk_316d50_Node* node) {
    void* p = Unk_3045e0(Unk_237e820, sizeof(Unk_23829f8));
    if (p != nullptr) {
        Unk_394c80(static_cast<Unk_23829f8*>(p));
    }
    node->field_38 = static_cast<Unk_23829f8*>(p);
    return node->field_38;
}
static inline Unk_316d50_State* Unk_316400_MakeAtRandom(Unk_316d50_Node* node) {
    void* p = Unk_3045e0(Unk_237e820, sizeof(Unk_23829b0));
    if (p != nullptr) {
        Unk_394270(static_cast<Unk_23829b0*>(p), node->field_20.Length());
    }
    node->field_38 = static_cast<Unk_23829b0*>(p);
    if (p != nullptr && static_cast<Unk_23829b0*>(p)->Unk_3942b0(node->field_44) != 1) {
        node->field_38->vf2();
        node->field_38 = nullptr;
    }
    return node->field_38;
}
static inline void Unk_316400_AddWeights(Unk_316d50_Node* node) {
    u32 sum = 0;
    for (Unk_316d50_Children::Iterator it = node->field_20.Begin(), end = node->field_20.End(); it != end; ++it) {
        sum += (*it)->field_1c;
    }
    static_cast<Unk_23829b0*>(node->field_38)->field_c = sum;
    static_cast<Unk_23829b0*>(node->field_38)->field_8 = sum;
}

// 0x7100316400: where a container is, made the first time.
Unk_316d50_State* Unk_316400(void* a0) {
    Unk_316d50_Node* node = static_cast<Unk_316d50_Node*>(a0);
    if (node->field_38 == nullptr) {
        if (node->field_20.Length() == 0) {
            return nullptr;
        }
        switch (node->field_30) {
            case 1:
                return Unk_316400_MakeInOrder(node);
            case 3:
                if (Unk_316400_MakeAtRandom(node) != nullptr && node->field_40) {
                    Unk_316400_AddWeights(node);
                }
                break;
            default:
                return nullptr;
        }
    }
    return node->field_38;
}

// The next one in order.
static inline u16 Unk_316d50_Next(Unk_316d50_T* self, Unk_316d50_Item* item, bool* ended) {
    *ended = false;
    Unk_23829f8* state;
    if (item->field_0->field_30 == 1 || item->field_0->field_30 == 3) {
        state = static_cast<Unk_23829f8*>(Unk_316400(item->field_0));
    } else {
        state = static_cast<Unk_23829f8*>(item->field_10);
    }
    u16 left = 0;
    if (state != nullptr) {
        Unk_316d50_Node* node = item->field_0;
        if (self->field_40_0 && node->field_38 == state) {
            Unk_317fc0(self, node, state);
        }
        if (state->field_a + 1 != node->field_20.Length()) {
            return ++state->field_a;
        }
        state->field_a = 0;
        if (item->field_a_0) {
            if (item->field_a_1) {
                return 0;
            }
            left = --item->field_8;
        }
    }
    if (left == 0) {
        *ended = true;
        return 0;
    }
    return state->field_a;
}

static inline u16 Unk_316d50_Choose(Unk_316d50_T* self, Unk_316d50_Item* item, bool* ended) {
    switch (item->field_0->field_30) {
        case 2:
        case 3:
            return Unk_317ac0(self, item, ended);
        case 0:
        case 1:
            return Unk_316d50_Next(self, item, ended);
    }
    return 0;
}

// 0x7100316d50: which one a container plays next
u16 Unk_316d50(void* a0, void* a1, void* a2) {
    Unk_316d50_T* self = static_cast<Unk_316d50_T*>(a0);
    Unk_316d50_Item* item = static_cast<Unk_316d50_Item*>(a1);
    bool* ended = static_cast<bool*>(a2);
    Unk_316d50_Node* node = item->field_0;
    u16 next;
    next = Unk_316d50_Choose(self, item, ended);
    if (!*ended && node != nullptr) {
        u32 count = node->field_20.Length();
        u32 which = next;
        u32 stop = 0;
        Unk_38f250(Unk_24bbc08, self->field_8, node->field_10, count, &which, &stop);
        if (which < count) {
            next = which;
        }
        *ended = stop != 0;
    }
    return next;
}

// 0x7100318240: a container at random played one of its children: it isn't
// chosen again until enough others were.
void Unk_318240(void* a0, void* a1, u16 index, void* a3, void* a4) {
    Unk_316d50_T* self = static_cast<Unk_316d50_T*>(a0);
    Unk_316d50_Node* node = static_cast<Unk_316d50_Node*>(a1);
    Unk_316d50_Children& children = *static_cast<Unk_316d50_Children*>(a3);
    Unk_23829b0* state = static_cast<Unk_23829b0*>(a4);
    if (self->field_40_0 && node->field_38 == state) {
        Unk_317fc0(self, node, state);
    }
    if (node->field_41) {
        u16 limit = node->field_44 != 0 ? node->field_44 : 1;
        state->field_c -= children.field_0[index]->field_1c;
        state->field_10 -= 1;
        state->field_12 -= 1;
        state->Unk_3946d0(index);
        if (state->field_18.AddLast(index) == nullptr) {
            state->field_12 = 0;
            return;
        }
        state->Unk_394770(index);
        u16 last = children.Length() - 1;
        if (state->field_18.Length() > (last > limit ? limit : last)) {
            u16 first = state->field_18.field_0[0];
            state->field_18.Unk_EraseFirst();
            state->Unk_3947a0(first);
            if (!state->Unk_394700(first)) {
                state->field_c += children.field_0[first]->field_1c;
                ++state->field_10;
            }
        }
    } else {
        if (!state->Unk_394700(index)) {
            state->Unk_3946d0(index);
            state->field_12 -= 1;
        }
        if (node->field_44 != 0) {
            state->field_10 -= 1;
            if (state->field_18.AddLast(index) == nullptr) {
                state->field_12 = 0;
                return;
            }
            state->Unk_394770(index);
            state->field_c -= children.field_0[index]->field_1c;
            u16 last = children.Length() - 1;
            if (state->field_18.Length() > (node->field_44 < last ? node->field_44 : last)) {
                u16 first = state->field_18.field_0[0];
                state->Unk_3947a0(first);
                state->field_c += children.field_0[first]->field_1c;
                ++state->field_10;
                state->field_18.Unk_EraseFirst();
            }
        }
    }
}

// 0x7100317d60: a container at random goes on from one of its children, which
// can play again.
void Unk_317d60(void* a0, void* a1) {
    Unk_316d50_T* self = static_cast<Unk_316d50_T*>(a0);
    Unk_316d50_Child* child = static_cast<Unk_316d50_Child*>(a1);
    Unk_316d50_Node* node = child->field_8;
    u16 index = node->field_20.IndexOf(child);
    Unk_316d50_Item& last = self->Last();
    Unk_23829b0* state;
    if (last.field_0->field_30 == 1 || last.field_0->field_30 == 3) {
        state = static_cast<Unk_23829b0*>(Unk_316400(last.field_0));
    } else {
        state = static_cast<Unk_23829b0*>(last.field_10);
    }
    if (state == nullptr) {
        return;
    }
    state->Unk_3947a0(index);
    state->field_18.Unk_Remove(index);
    state->field_12 = node->field_20.Length();
    state->Unk_394730(node->field_20.Length());
    state->field_c = state->field_8;
    for (Unk_316d50_Indices::Iterator it = state->field_18.Begin(); it != state->field_18.End(); ++it) {
        state->field_c -= node->field_20.field_0[*it]->field_1c;
    }
    state->field_10 -= state->field_18.Length();
    Unk_318240(self, node, index, &node->field_20, state);
}

// 0x71003179c0: goes on from a child of the innermost container.
void Unk_3179c0(void* a0, void* a1) {
    Unk_316d50_T* self = static_cast<Unk_316d50_T*>(a0);
    Unk_316d50_Child* child = static_cast<Unk_316d50_Child*>(a1);
    switch (child->field_8->field_30) {
        case 2:
        case 3:
            Unk_317d60(self, child);
            break;
        case 0:
        case 1: {
            u16 index = child->field_8->field_20.IndexOf(child);
            Unk_316d50_Item& last = self->Last();
            Unk_23829f8* state;
            if (last.field_0->field_30 == 1 || last.field_0->field_30 == 3) {
                state = static_cast<Unk_23829f8*>(Unk_316400(last.field_0));
            } else {
                state = static_cast<Unk_23829f8*>(last.field_10);
            }
            if (state != nullptr) {
                if (self->field_40_0) {
                    Unk_316d50_Node* node = self->Last().field_0;
                    if (node->field_38 == state) {
                        Unk_317fc0(self, node, state);
                    }
                }
                state->field_a = index;
            }
            break;
        }
    }
}
