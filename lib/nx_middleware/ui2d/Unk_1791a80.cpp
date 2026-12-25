// Scope: common
// nn::ui2d::Alignment: puts its panes one after the other, and gives the ones
// at the edges what is left of the room. Placeholder names.
#include <types.h>

struct Unk_1791a80_Vector2 {
    f32 v[2];
};

// The link of a pane in its parent's list.
struct Unk_1791a80_Node {
    Unk_1791a80_Node* field_0;  // the one before
    Unk_1791a80_Node* field_8;  // the next one
};

struct Unk_1791a80_Pane {
    void* field_0;
    Unk_1791a80_Node field_8;
    Unk_1791a80_Pane* field_18;
    Unk_1791a80_Node field_20;  // the panes in it
    f32 field_30[2];  // position
    u8 _38[0x18];
    f32 field_50[2];  // size
    u8 field_58;  // flags: 1 visible, 0x10 the matrix is out of date
    u8 _59[2];
    u8 field_5b_0 : 2;  // where the position is in x: 0 centre, 1 left, 2 right
    u8 field_5b_2 : 2;  // the same in y: 0 centre, 1 top, 2 bottom
    u8 field_5b_4 : 4;

    void Unk_SetPosition(int axis, f32 value) {
        field_30[axis] = value;
        field_58 |= 0x10;
    }
    void Unk_SetSize(int axis, f32 value) {
        field_50[axis] = value;
        field_58 |= 0x10;
    }
};
PKMN_OFFSET_ASSERT(Unk_1791a80_Pane, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1791a80_Pane, field_50, 0x50);

struct Unk_1791a80_List {
    Unk_1791a80_Node field_0;

    struct Iterator {
        Unk_1791a80_Node* node;

        Iterator& operator--() {
            node = node->field_0;
            return *this;
        }

        Iterator& operator++() {
            node = node->field_8;
            return *this;
        }
        Unk_1791a80_Node* Node() const { return node; }
        Unk_1791a80_Pane* operator->() const { return &**this; }
        Unk_1791a80_Pane& operator*() const {
            return *reinterpret_cast<Unk_1791a80_Pane*>(reinterpret_cast<u8*>(node) - 8);
        }
        bool operator==(const Iterator& other) const { return node == other.node; }
        bool operator!=(const Iterator& other) const { return !(node == other.node); }
    };

    Iterator Begin() {
        Iterator it;
        it.node = field_0.field_8;
        return it;
    }
    Iterator End() {
        Iterator it;
        it.node = &field_0;
        return it;
    }
    // From the last to the first.
    struct ReverseIterator {
        Iterator base;

        ReverseIterator& operator++() {
            --base;
            return *this;
        }
        Unk_1791a80_Node* Node() const {
            Iterator it = base;
            --it;
            return it.node;
        }
        Unk_1791a80_Pane* operator->() const { return &**this; }
        Unk_1791a80_Pane& operator*() const {
            return *reinterpret_cast<Unk_1791a80_Pane*>(reinterpret_cast<u8*>(Node()) - 8);
        }
        bool operator!=(const ReverseIterator& other) const { return !(base == other.base); }
    };

    ReverseIterator RBegin() {
        ReverseIterator it;
        it.base.node = &field_0;
        return it;
    }
    ReverseIterator REnd() {
        ReverseIterator it;
        it.base = Begin();
        return it;
    }
    bool IsEmpty() { return field_0.field_8 == &field_0; }
    Unk_1791a80_Node* Front() { return field_0.field_8; }
    Unk_1791a80_Node* Back() { return field_0.field_0; }
};

// How much room a pane takes.
struct Unk_1791a80_Extent {
    f32 field_0;  // its size
    f32 field_4;  // the room before it
    f32 field_8;  // from its centre to its position
    Unk_1791a80_Pane* field_10;  // the pane whose size it is

    Unk_1791a80_Extent() : field_0(0.0f), field_4(0.0f), field_8(0.0f), field_10(nullptr) {}
};
PKMN_OFFSET_ASSERT(Unk_1791a80_Extent, field_10, 0x10);

struct Unk_1791a80_Alignment : Unk_1791a80_Pane {
    u8 _60[0x70];
    f32 field_d0;
    s32 field_d4;  // 0 left or top, 1 centre, 2 right or bottom
    f32 field_d8;
    bool field_dc;  // the panes at the edges are made as large as there's room

    Unk_1791a80_List& Children() { return reinterpret_cast<Unk_1791a80_List&>(field_20); }

    // Whether the pane is one that is made larger.
    template <typename Iterator>
    bool Unk_IsEdge(const Iterator& it) {
        if (!field_dc || Children().IsEmpty())
            return false;
        const Unk_1791a80_Node* node = it.Node();
        return (field_d4 == 0 && Children().Back() == node) || (field_d4 == 2 && Children().Front() == node) ||
               (field_d4 == 1 && (Children().Front() == node || Children().Back() == node));
    }
};
PKMN_OFFSET_ASSERT(Unk_1791a80_Alignment, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1791a80_Alignment, field_dc, 0xdc);

struct Unk_17ac650_Self;
bool Unk_17acea0(const Unk_17ac650_Self* pane);  // whether the alignment passes over it
bool Unk_1791d30(Unk_1791a80_Pane* pane, Unk_1791a80_Extent* extent);  // in x
bool Unk_1792950(Unk_1791a80_Pane* pane, Unk_1791a80_Extent* extent);  // in y

// Gives a pane a size and moves it so that its left edge stays.
static inline void Unk_1791a80_ExtendRight(Unk_1791a80_Pane* pane, f32 size) {
    pane->Unk_SetSize(0, size);
    f32 x = pane->field_30[0];
    if (pane->field_5b_0 == 0)
        pane->Unk_SetPosition(0, size * 0.5f + x);
    else if (pane->field_5b_0 == 2)
        pane->Unk_SetPosition(0, size + x);
}

// The same with the right edge.
static inline void Unk_1791a80_ExtendLeft(Unk_1791a80_Pane* pane, f32 size) {
    pane->Unk_SetSize(0, size);
    f32 x = pane->field_30[0];
    if (pane->field_5b_0 == 0)
        pane->Unk_SetPosition(0, x - size * 0.5f);
    else if (pane->field_5b_0 == 1)
        pane->Unk_SetPosition(0, x - size);
}

// The same with the top edge.
static inline void Unk_1791a80_ExtendDown(Unk_1791a80_Pane* pane, f32 size) {
    pane->Unk_SetSize(1, size);
    u32 origin = pane->field_5b_2;
    f32 y = pane->field_30[1];
    if (origin == 0)
        pane->Unk_SetPosition(1, y - size * 0.5f);
    else if (origin == 2)
        pane->Unk_SetPosition(1, y - size);
}

// The same with the bottom edge.
static inline void Unk_1791a80_ExtendUp(Unk_1791a80_Pane* pane, f32 size) {
    pane->Unk_SetSize(1, size);
    u32 origin = pane->field_5b_2;
    f32 y = pane->field_30[1];
    if (origin == 0)
        pane->Unk_SetPosition(1, size * 0.5f + y);
    else if (origin == 1)
        pane->Unk_SetPosition(1, size + y);
}

// From left to right, or around the centre.
// 0x7101791a80
void Unk_1791a80(Unk_1791a80_Alignment* self) {
    f32 total = 0.0f;
    bool any = false;
    Unk_1791a80_Pane* last = nullptr;
    Unk_1791a80_Pane* first = nullptr;
    f32 position = 0.0f;
    if (self->field_d4 != 1)
        position = self->field_50[0] * -0.5f;
    auto begin = self->Children().Begin();
    auto end = self->Children().End();
    for (auto it = begin; it != end; ++it) {
        Unk_1791a80_Extent extent;
        if (Unk_1791d30(&*it, &extent)) {
            if (self->Unk_IsEdge(it)) {
                extent.field_0 = 0.0f;
                extent.field_8 = 0.0f;
            }
            if (any) {
                position += extent.field_4;
            } else {
                total -= extent.field_4;
                first = extent.field_10;
            }
            last = extent.field_10;
            it->Unk_SetPosition(0, extent.field_0 * 0.5f + position - extent.field_8);
            total += extent.field_4 + extent.field_0;
            position += extent.field_0;
            any = true;
        }
    }
    if (self->field_d4 == 1) {
        for (auto it = begin; it != end; ++it) {
            if ((it->field_58 & 1) && !Unk_17acea0(reinterpret_cast<const Unk_17ac650_Self*>(&*it)))
                it->Unk_SetPosition(0, it->field_30[0] - total * 0.5f);
        }
    }
    if (self->field_dc) {
        if (self->field_d4 == 0) {
            Unk_1791a80_ExtendRight(last, self->field_50[0] - total);
        } else if (self->field_d4 == 1) {
            f32 size = (self->field_50[0] - total) * 0.5f;
            Unk_1791a80_ExtendRight(last, size);
            Unk_1791a80_ExtendLeft(first, size);
        }
    }
}

// From right to left.
// 0x71017924d0
void Unk_17924d0(Unk_1791a80_Alignment* self) {
    f32 total = 0.0f;
    Unk_1791a80_Pane* last = nullptr;
    bool any = false;
    f32 position = self->field_50[0] * 0.5f;
    auto end = self->Children().REnd();
    for (auto it = self->Children().RBegin(); it != end; ++it) {
        Unk_1791a80_Extent extent;
        if (Unk_1791d30(&*it, &extent)) {
            if (self->Unk_IsEdge(it)) {
                extent.field_0 = 0.0f;
                extent.field_8 = 0.0f;
            }
            Unk_1791a80_Pane& pane = *it;
            if (any)
                position -= extent.field_4;
            else
                total -= extent.field_4;
            pane.Unk_SetPosition(0, extent.field_0 * -0.5f + position - extent.field_8);
            total += extent.field_4 + extent.field_0;
            position -= extent.field_0;
            last = extent.field_10;
            any = true;
        }
    }
    if (self->field_dc)
        Unk_1791a80_ExtendLeft(last, self->field_50[0] - total);
}

// From top to bottom, or around the centre.
// 0x7101792690
void Unk_1792690(Unk_1791a80_Alignment* self) {
    f32 total = 0.0f;
    bool any = false;
    Unk_1791a80_Pane* last = nullptr;
    Unk_1791a80_Pane* first = nullptr;
    f32 position = 0.0f;
    if (self->field_d4 != 1)
        position = self->field_50[1] * 0.5f;
    auto begin = self->Children().Begin();
    auto end = self->Children().End();
    for (auto it = begin; it != end; ++it) {
        Unk_1791a80_Extent extent;
        if (Unk_1792950(&*it, &extent)) {
            if (self->Unk_IsEdge(it)) {
                extent.field_0 = 0.0f;
                extent.field_8 = 0.0f;
            }
            if (any) {
                position -= extent.field_4;
            } else {
                total -= extent.field_4;
                first = extent.field_10;
            }
            last = extent.field_10;
            it->Unk_SetPosition(1, extent.field_0 * -0.5f + position - extent.field_8);
            total += extent.field_4 + extent.field_0;
            position -= extent.field_0;
            any = true;
        }
    }
    if (self->field_d4 == 1) {
        for (auto it = begin; it != end; ++it) {
            if ((it->field_58 & 1) && !Unk_17acea0(reinterpret_cast<const Unk_17ac650_Self*>(&*it)))
                it->Unk_SetPosition(1, total * 0.5f + it->field_30[1]);
        }
    }
    if (self->field_dc) {
        if (self->field_d4 == 0) {
            Unk_1791a80_ExtendDown(last, self->field_50[1] - total);
        } else if (self->field_d4 == 1) {
            f32 size = (self->field_50[1] - total) * 0.5f;
            Unk_1791a80_ExtendDown(last, size);
            Unk_1791a80_ExtendUp(first, size);
        }
    }
}

// From bottom to top.
// 0x7101793100
void Unk_1793100(Unk_1791a80_Alignment* self) {
    f32 total = 0.0f;
    Unk_1791a80_Pane* last = nullptr;
    bool any = false;
    f32 position = self->field_50[1] * -0.5f;
    auto end = self->Children().REnd();
    for (auto it = self->Children().RBegin(); it != end; ++it) {
        Unk_1791a80_Extent extent;
        if (Unk_1792950(&*it, &extent)) {
            if (self->Unk_IsEdge(it)) {
                extent.field_0 = 0.0f;
                extent.field_8 = 0.0f;
            }
            Unk_1791a80_Pane& pane = *it;
            if (any)
                position += extent.field_4;
            else
                total -= extent.field_4;
            pane.Unk_SetPosition(1, position + extent.field_0 * 0.5f - extent.field_8);
            total += extent.field_4 + extent.field_0;
            position += extent.field_0;
            last = extent.field_10;
            any = true;
        }
    }
    if (self->field_dc)
        Unk_1791a80_ExtendUp(last, self->field_50[1] - total);
}
