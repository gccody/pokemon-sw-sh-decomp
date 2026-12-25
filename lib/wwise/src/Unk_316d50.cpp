// Scope: common
// Wwise: which child of a container plays next, what is told about it, and
// where each container is. Placeholder names.
#include "wwise/src/Unk_KeyArray.h"

// Where a container is: one that plays in order has a Unk_23829f8, one that
// plays at random a Unk_23829b0 (both in Unk_394270.cpp).
struct Unk_316d50_State {
    virtual ~Unk_316d50_State();
    virtual void vf2();
    virtual u32 vf3();
    virtual Unk_316d50_State* vf4(u16 count);  // a copy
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
    bool Unk_3947d0(u16 index);
    u32 Unk_394810();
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

// The state of a pseudo-random sequence.
extern u64 Unk_24bbc28;
static inline u32 Unk_317ac0_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<u32>(Unk_24bbc28 >> 33);
}
struct Unk_316d50_Node;
struct Unk_316d50_Child {
    virtual ~Unk_316d50_Child();
    virtual bool vf2();  // whether it is a Unk_316d50_Leaf

    // How many times it plays: 0 without an end.
    s16 Unk_Times() const {
        s16 times = field_14;
        if (times == 0)
            return 0;
        if (field_16 != 0 || field_18 != 0) {
            s16 low = field_14 + field_16 < 1 ? 1 : field_14 + field_16;
            s16 high = field_14 + field_18;
            if (low != high)
                return static_cast<s32>(Unk_317ac0_Random()) % (high - low + 1) + low;
        }
        return times;
    }

    Unk_316d50_Node* field_8;  // the container it is in
    u32 field_10;              // ID
    s16 field_14;              // how many times it plays
    s16 field_16;              // the least and the most added to it at random
    s16 field_18;
    u32 field_1c;  // its weight
};
PKMN_OFFSET_ASSERT(Unk_316d50_Child, field_8, 8);
PKMN_OFFSET_ASSERT(Unk_316d50_Child, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_316d50_Child, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_316d50_Child, field_1c, 0x1c);
struct Unk_316d50_Leaf : Unk_316d50_Child {
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_316d50_Leaf, field_20, 0x20);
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
struct Unk_316d50_Node : Unk_316d50_Child {
    Unk_316d50_Children field_20;
    u32 field_30;  // how it chooses
    u8 _34[4];
    Unk_316d50_State* field_38;
    bool field_40;
    bool field_41;
    bool field_42;
    u16 field_44;
};
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_41, 0x41);
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_44, 0x44);

struct Unk_316d50_Item {
    Unk_316d50_Item() : field_8(0), field_a_0(false), field_a_1(false), field_10(nullptr) {}

    // Whether it plays all of them once more.
    bool Unk_Repeat() {
        if (!field_a_0) {
            return false;
        }
        if (field_a_1) {
            return true;
        }
        --field_8;
        return field_8 != 0;
    }

    bool Unk_OwnsState() const { return field_0->field_30 == 0 || field_0->field_30 == 2; }
    void Unk_Term() {
        if (Unk_OwnsState() && field_10 != nullptr)
            field_10->vf2();
    }

    Unk_316d50_Node* field_0;
    s16 field_8;  // times left
    u8 field_a_0 : 1;
    u8 field_a_1 : 1;  // without an end
    u8 _b[5];
    Unk_316d50_State* field_10;
};
PKMN_OFFSET_ASSERT(Unk_316d50_Item, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_316d50_Item, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_316d50_Item, 0x18);

struct Unk_316d50_T {
    Unk_316d50_Item& Last() { return *(field_10.field_0 + field_10.field_8 - 1); }
    void Unk_RemoveLast() {
        Last().Unk_Term();
        field_10.field_8--;
    }
    void Unk_RestoreStates() {
        for (Unk_KeyArray<Unk_316d50_Node*, Unk_316d50_State*>::Iterator it = field_30.Begin();
             it != field_30.End(); ++it) {
            Unk_316d50_Node* node = (*it).key;
            Unk_316d50_State* state = (*it).item;
            node->field_38->vf2();
            node->field_38 = state;
        }
        field_30.RemoveAll();
    }
    void Unk_RemoveAll() {
        for (Unk_GrowArray<Unk_316d50_Item, Unk_PoolDefault, 2>::Iterator it = field_10.Begin();
             it != field_10.End(); ++it)
            (*it).Unk_Term();
        field_10.RemoveAll();
    }
    void Unk_SelectNone() {
        field_20 = 0;
        field_28 = true;
    }
    void Unk_Select(Unk_316d50_Child* child) {
        field_20 = static_cast<Unk_316d50_Leaf*>(child)->field_20;
        field_28 = field_20 != 0;
        field_24 = child->field_10;
        field_42 = child->Unk_Times();
    }

    void* field_0;  // the outermost container is 0xf8 into it
    u32 field_8;
    u8 _c[4];
    // The containers it is in, the innermost last.
    Unk_GrowArray<Unk_316d50_Item, Unk_PoolDefault, 2> field_10;
    u32 field_20;   // what plays
    u32 field_24;   // the ID of the leaf that it is from
    bool field_28;  // whether there is something to play
    // The containers' own states from before.
    Unk_KeyArray<Unk_316d50_Node*, Unk_316d50_State*> field_30;
    u8 field_40_0 : 1;
    s16 field_42;
};
PKMN_OFFSET_ASSERT(Unk_316d50_T, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_316d50_T, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_316d50_T, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_316d50_T, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_316d50_T, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_316d50_T, field_42, 0x42);

void Unk_394c80(Unk_23829f8*);
void Unk_394270(Unk_23829b0*, u16);
void Unk_318240(void*, void*, u16, void*, void*);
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
    for (Unk_316d50_Children::Iterator it = node->field_20.Begin(), end = node->field_20.End();
         it != end; ++it) {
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

// Every child can play again, except for the last ones.
static inline void Unk_317ac0_Restart(Unk_23829b0* state, Unk_316d50_Children& children) {
    state->field_12 = children.Length();
    state->Unk_394730(children.Length());
    state->field_c = state->field_8;
    for (Unk_316d50_Indices::Iterator it = state->field_18.Begin(); it != state->field_18.End();
         ++it) {
        state->field_c -= children.field_0[*it]->field_1c;
    }
    state->field_10 -= state->field_18.Length();
}
static inline bool Unk_317ac0_CanPlay(Unk_316d50_Node* node, Unk_23829b0* state, u16 index) {
    if (node->field_41) {
        if (state->Unk_394700(index)) {
            return false;
        }
    } else if (node->field_44 == 0) {
        return true;
    }
    return !state->Unk_3947d0(index);
}

// 0x7100317ac0: the next one at random.
u16 Unk_317ac0(void* a0, void* a1, void* a2) {
    Unk_316d50_T* self = static_cast<Unk_316d50_T*>(a0);
    Unk_316d50_Item* item = static_cast<Unk_316d50_Item*>(a1);
    bool* ended = static_cast<bool*>(a2);
    *ended = false;
    Unk_23829b0* state;
    if (item->field_0->field_30 == 1 || item->field_0->field_30 == 3) {
        state = static_cast<Unk_23829b0*>(Unk_316400(item->field_0));
    } else {
        state = static_cast<Unk_23829b0*>(item->field_10);
    }
    if (state == nullptr) {
        *ended = true;
        return 0;
    }
    Unk_316d50_Node* node = item->field_0;
    Unk_316d50_Children& children = node->field_20;
    if (state->field_12 == 0) {
        if (!item->Unk_Repeat()) {
            *ended = true;
            return 0;
        }
        Unk_317ac0_Restart(state, children);
    }
    s32 next = 0;
    s32 sum = -1;
    if (node->field_40) {
        if (state->field_c == 0) {
            state->field_12 = 0;
            return 0;
        }
        s32 stop = state->Unk_394810();
        while (sum < stop) {
            if (Unk_317ac0_CanPlay(node, state, next)) {
                sum += children.field_0[next]->field_1c;
            }
            ++next;
        }
    } else {
        if (state->field_10 == 0) {
            state->field_12 = 0;
            return 0;
        }
        s32 stop = Unk_317ac0_Random() % state->field_10;
        while (sum < stop) {
            if (Unk_317ac0_CanPlay(node, state, next)) {
                ++sum;
            }
            ++next;
        }
    }
    u16 index = next - 1;
    Unk_318240(self, node, index, &children, state);
    return index;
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
    Unk_317ac0_Restart(state, node->field_20);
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

struct Unk_3168a0_T;
void Unk_316c50(Unk_3168a0_T*);
u32 Unk_316ac0(void*, void*);

// 0x71003165e0: starts a container; 2 when it is out of memory.
u32 Unk_3165e0(void* a0, void* a1) {
    Unk_316d50_Item* item = static_cast<Unk_316d50_Item*>(a0);
    Unk_316d50_Node* node = static_cast<Unk_316d50_Node*>(a1);
    item->field_0 = node;
    item->field_a_1 = node->field_14 == 0;
    item->field_a_0 = true;
    item->field_8 = node->Unk_Times();
    switch (node->field_30) {
        case 1:
        case 3:
            item->field_a_0 = true;
            item->field_a_1 = true;
            break;
        case 0:
            if (node->field_20.Length() != 0) {
                void* p = Unk_3045e0(Unk_237e820, sizeof(Unk_23829f8));
                if (p != nullptr)
                    Unk_394c80(static_cast<Unk_23829f8*>(p));
                item->field_10 = static_cast<Unk_23829f8*>(p);
            }
            if (item->field_10 == nullptr)
                return 2;
            break;
        case 2: {
            if (node->field_20.Length() != 0) {
                void* p = Unk_3045e0(Unk_237e820, sizeof(Unk_23829b0));
                if (p != nullptr)
                    Unk_394270(static_cast<Unk_23829b0*>(p), node->field_20.Length());
                item->field_10 = static_cast<Unk_23829b0*>(p);
            }
            if (item->field_10 == nullptr)
                return 2;
            if (static_cast<Unk_23829b0*>(item->field_10)->Unk_3942b0(node->field_44) != 1) {
                item->field_10->vf2();
                item->field_10 = nullptr;
                return 2;
            }
            if (node->field_40) {
                u32 sum = 0;
                for (Unk_316d50_Children::Iterator it = node->field_20.Begin(),
                                                   end = node->field_20.End();
                     it != end; ++it)
                    sum += (*it)->field_1c;
                static_cast<Unk_23829b0*>(item->field_10)->field_c = sum;
                static_cast<Unk_23829b0*>(item->field_10)->field_8 = sum;
            }
            break;
        }
        default:
            return 2;
    }
    return 1;
}

// 0x7100316ac0: goes into a container.
u32 Unk_316ac0(void* a0, void* a1) {
    Unk_316d50_T* self = static_cast<Unk_316d50_T*>(a0);
    Unk_316d50_Item item;
    if (Unk_3165e0(&item, a1) == 1 && self->field_10.AddLast(item) != nullptr)
        return 1;
    item.Unk_Term();
    return 2;
}

// Leaves the containers that are done.
static inline Unk_316d50_Node* Unk_317240_Up(Unk_316d50_T* self, Unk_316d50_Node* node) {
    while (node != nullptr) {
        if (node->field_30 == 0 || node->field_30 == 2)
            break;
        Unk_316d50_Item& last = self->Last();
        if (last.field_8 == 0)
            break;
        if (last.field_8 >= 2) {
            --last.field_8;
            break;
        }
        node = node->field_8;
        self->Unk_RemoveLast();
    }
    return node;
}

// 0x7100317240: goes on to the next leaf; 2 without one.
u32 Unk_317240(void* a0) {
    Unk_316d50_T* self = static_cast<Unk_316d50_T*>(a0);
    self->Unk_SelectNone();
    if (self->field_10.Length() == 0)
        return 2;
    Unk_316d50_Node* node = self->Last().field_0;
    bool more = true;
    while (node != nullptr && more) {
        u16 index = Unk_316d50(self, &self->Last(), &more);
        if (more) {
            node = node->field_8;
            self->Unk_RemoveLast();
            node = Unk_317240_Up(self, node);
        } else {
            node = static_cast<Unk_316d50_Node*>(node->field_20.field_0[index]);
            if (node->vf2())
                break;
            if (Unk_316ac0(self, node) != 1) {
                Unk_316c50(reinterpret_cast<Unk_3168a0_T*>(self));
                return 2;
            }
            more = true;
        }
    }
    if (node == nullptr)
        return 2;
    self->Unk_Select(node);
    return 1;
}

// 0x7100316f40: the leaf ended.
void Unk_316f40(void* a0) {
    Unk_316d50_T* self = static_cast<Unk_316d50_T*>(a0);
    if (self->field_42 >= 2) {
        --self->field_42;
        return;
    }
    if (self->field_42 == 0)
        return;
    if (self->field_20 == 0) {
        self->field_28 = false;
        return;
    }
    self->Unk_SelectNone();
    if (self->field_10.Length() == 0)
        return;
    Unk_316d50_Node* node = self->Last().field_0;
    bool more = true;
    node = Unk_317240_Up(self, node);
    while (node != nullptr && more) {
        u16 index = Unk_316d50(self, &self->Last(), &more);
        if (more) {
            node = node->field_8;
            self->Unk_RemoveLast();
            node = Unk_317240_Up(self, node);
        } else {
            node = static_cast<Unk_316d50_Node*>(node->field_20.field_0[index]);
            if (node->vf2())
                break;
            if (node->field_20.Length() != 0 && node->field_42) {
                if (Unk_316ac0(self, node) != 1) {
                    Unk_316c50(reinterpret_cast<Unk_3168a0_T*>(self));
                    return;
                }
            } else
                node = node->field_8;
            more = true;
        }
    }
    if (node != nullptr)
        self->Unk_Select(node);
}

// 0x71003168e0: the first leaf; 2 without one.
u32 Unk_3168e0(void* a0, u32 a1) {
    Unk_316d50_T* self = static_cast<Unk_316d50_T*>(a0);
    self->field_28 = true;
    self->field_40_0 = true;
    self->field_8 = a1;
    self->field_20 = 0;
    Unk_316d50_Node* node =
        reinterpret_cast<Unk_316d50_Node*>(static_cast<u8*>(self->field_0) + 0xf8);
    while (node != nullptr && !node->vf2()) {
        if (node->field_20.Length() != 0 && node->field_42) {
            if (Unk_316ac0(self, node) != 1) {
                Unk_316c50(reinterpret_cast<Unk_3168a0_T*>(self));
                return 2;
            }
        } else {
            node = node->field_8;
            if (node == nullptr)
                return 2;
        }
        bool ended = false;
        Unk_316d50_Node* parent = node;
        do {
            u16 index = Unk_316d50(self, &self->Last(), &ended);
            if (!ended) {
                node = static_cast<Unk_316d50_Node*>(node->field_20.field_0[index]);
                break;
            }
            parent = node->field_8;
            self->Unk_RemoveLast();
        } while (parent != nullptr);
        if (parent == nullptr)
            return 2;
    }
    if (node == nullptr)
        return 2;
    self->Unk_Select(node);
    return 1;
}

typedef Unk_GrowArray<Unk_316d50_Child*, Unk_PoolDefault, 8> Unk_316d50_Path;

// 0x71003177d0: the containers that the one with an ID is in, itself last.
u32 Unk_3177d0(u64 a0, void* a1, u32 id, void* a3, void* a4) {
    Unk_316d50_Child* child = static_cast<Unk_316d50_Child*>(a1);
    Unk_316d50_Path* path = static_cast<Unk_316d50_Path*>(a3);
    bool* found = static_cast<bool*>(a4);
    if (path->AddLast(child) == nullptr)
        return 2;
    if (child->field_10 == id) {
        *found = true;
        return 1;
    }
    if (!child->vf2() && !*found) {
        Unk_316d50_Children& children = static_cast<Unk_316d50_Node*>(child)->field_20;
        for (Unk_316d50_Children::Iterator it = children.Begin(); it != children.End(); ++it) {
            u32 result = Unk_3177d0(a0, *it, id, path, found);
            if (result != 1)
                return result;
            if (*found)
                return 1;
        }
    }
    if (!*found)
        --path->field_8;
    return 1;
}

// 0x7100317fc0: keeps a copy of a container's own state, once.
void Unk_317fc0(void* a0, void* a1, void* a2) {
    Unk_316d50_T* self = static_cast<Unk_316d50_T*>(a0);
    Unk_316d50_Node* node = static_cast<Unk_316d50_Node*>(a1);
    Unk_316d50_State* state = static_cast<Unk_316d50_State*>(a2);
    if (self->field_30.Exists(node) != nullptr)
        return;
    Unk_316d50_State* copy = state->vf4(node->field_20.Length());
    if (copy != nullptr && self->field_30.Set(node, copy) == nullptr)
        copy->vf2();
}

// 0x7100317490: goes to the one with an ID; 2 when there is nothing to play.
u32 Unk_317490(void* a0, u32 a1) {
    Unk_316d50_T* self = static_cast<Unk_316d50_T*>(a0);
    self->Unk_RestoreStates();
    self->Unk_RemoveAll();
    self->Unk_SelectNone();
    typedef Unk_316d50_Path Path;
    Path path;
    path.field_0 = nullptr;
    path.field_8 = 0;
    path.field_c = 0;
    bool found = false;
    u32 r = Unk_3177d0(reinterpret_cast<u64>(self), static_cast<u8*>(self->field_0) + 0xf8, a1,
                       &path, &found);
    Path::Iterator it = path.Begin();
    u32 result = 2;
    if (r == 1 && found) {
        Unk_316d50_Child* child = nullptr;
        result = 1;
        while (it != path.End() && !(child = *it)->vf2()) {
            u32 pushed = Unk_316ac0(self, child);
            if (pushed != 1) {
                Unk_316c50(reinterpret_cast<Unk_3168a0_T*>(self));
                result = 2;
                break;
            }
            ++it;
            if (it != path.End())
                Unk_3179c0(self, *it);
            else {
                result = Unk_317240(self);
                path.Term();
                return result;
            }
        }
        if (result == 1) {
            if (child != nullptr)
                self->Unk_Select(child);
            else
                result = 2;
        }
    }
    path.Term();
    return result;
}
