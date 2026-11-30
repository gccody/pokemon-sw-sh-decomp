// Scope: common
// gflib3's motion object (src/gflib3/Unk_5b6340.h): stepping it and its
// active children, the move from one child to another, entering and leaving
// a child and starting at the child of kind 1. Placeholder names: rename
// once the classes are known.
#include "gflib3/Unk_5b6340.h"

// The node driver's (src/unsorted/Unk_5b9680.cpp), the tree node's
// (src/gflib3/Unk_5ac2f0.cpp: add and remove a child) and the default the
// driver is given when the motion object has nothing (+0x18, +0x20).
void Unk_5b9ab0(void* self, f32 weight);
void Unk_5b9d90(Unk_5b9680* self, f32 frame);
void Unk_5ac3e0(Unk_5ac520* parent, Unk_5ac520* child);

// The move's (0x71005b7910..0x71005b8180; src/unsorted/leaf/Unk_596d30.cpp
// for the placeholder types): its step, whether it's under way, whether it
// starts, its end, its target's name, its start, where it goes and its
// stop.
struct Unk_5b7990;
struct Unk_5b8160;
struct Unk_5b8170;
void Unk_5b80a0(Unk_5b8120* move, f32 frame);
bool Unk_5b8120_check(const Unk_5b8120* self);
bool Unk_5b79e0(Unk_5b8120* move, f32 before, f32 after, bool first, bool busy);
void Unk_5b8180(Unk_5b8120* move);
Unk_5b4150_Name* Unk_5b7990_getField38Ptr(Unk_5b7990* self);
bool Unk_5b79a0(const Unk_5b8120* move);
void Unk_5b8170_call(const Unk_5b8170* self);
void Unk_5b7d00(Unk_5b8120* move, Unk_5b57a0* from, Unk_5b57a0* to, f32 frame);
void Unk_5b7fc0(Unk_5b8120* move, f32 frame);
Unk_5b57a0* Unk_5b8160_getField80(const Unk_5b8160* self);

void Unk_5b6690(Unk_5b57a0* motion, f32 frame, bool moves);
void Unk_5b6c00(Unk_5b57a0* motion);
void Unk_5b6cf0(Unk_5b57a0* motion, f32 frame);
void Unk_5b6db0(Unk_5b57a0* motion, f32 start, f32 frame);

// The first child of a kind.
static Unk_5b57a0* Unk_5b57a0_FindKind(Unk_5b57a0* motion, s32 kind) {
    if (motion->field_90.size() == 0)
        return nullptr;
    for (auto& child : motion->field_90) {
        if (child->Kind() == kind)
            return child.get();
    }
    return nullptr;
}

// The parent's child under a name.
static Unk_5b57a0* Unk_5b57a0_FindChild(Unk_5b57a0* motion, const Unk_5b4150_Name& name) {
    if (motion->field_88->field_90.size() == 0)
        return nullptr;
    for (auto& child : motion->field_88->field_90) {
        if (child->field_28.field_0 == name.field_0)
            return child.get();
    }
    return nullptr;
}

// The first of its moves that starts, the others stopped.
static Unk_5b8120* Unk_5b57a0_FindMove(Unk_5b57a0* motion, f32 before, f32 after) {
    if (motion->field_c0.size() == 0)
        return nullptr;
    bool first = motion->Kind() == 1;
    bool busy = motion->field_88->field_118 != nullptr;
    for (auto& move : motion->field_c0) {
        if (move.get() == motion->field_88->field_118)
            continue;
        if (Unk_5b79e0(move.get(), before, after, first, busy))
            return move.get();
        Unk_5b8180(move.get());
    }
    return nullptr;
}

// 0x71005b6650
void Unk_5b6650(Unk_5b57a0* motion, f32 frame) {
    Unk_5b6690(motion, frame, true);
    if (motion->field_110 != nullptr)
        Unk_5b6650(motion->field_110, frame);
}

// 0x71005b6690
// NON_MATCHING: the last test only (everything up to the target's kind
// matches). The original computes `Kind() == 0` as a bool on both of the
// table's paths and loads the children's count before branching on either;
// here clang branches on the reloaded kind first. Tried a bool local, the
// count first, one kind local.
void Unk_5b6690(Unk_5b57a0* motion, f32 frame, bool moves) {
    if (Unk_5b57a0_HasTable(motion->field_f0.get()))
        Unk_5b9d90(motion->field_f0.get(), frame);
    if (motion->field_118 != nullptr)
        Unk_5b80a0(motion->field_118, frame);
    if (motion->field_118 != nullptr && !Unk_5b8120_check(motion->field_118))
        motion->field_118 = nullptr;

    if (!moves || motion->field_88 == nullptr || motion->field_120)
        return;

    f32 before = motion->field_124;
    f32 after = motion->Weight();
    motion->field_124 = after;

    Unk_5b8120* move = Unk_5b57a0_FindMove(motion, before, after);
    if (move == nullptr) {
        Unk_5b57a0* any = Unk_5b57a0_FindKind(motion->field_88, 3);
        if (any == nullptr)
            return;
        move = Unk_5b57a0_FindMove(any, before, after);
        if (move == nullptr)
            return;
    }

    Unk_5b4150_Name name = *Unk_5b7990_getField38Ptr(reinterpret_cast<Unk_5b7990*>(move));
    Unk_5b57a0* to = Unk_5b57a0_FindChild(motion, name);
    if (Unk_5b57a0_HasTable(to->field_f0.get()) &&
        !Unk_5b9a90_call(reinterpret_cast<const Unk_5b9a90*>(to->field_f0.get())))
        return;
    if (!Unk_5b79a0(move) && to == motion)
        return;

    if (to->Kind() == 2) {
        if (motion->field_88->field_88 == nullptr ||
            motion->field_88->field_88->field_118 == nullptr)
            motion->field_120 = true;
        return;
    }
    if (to->Kind() == 0 && to->field_90.size() == 0)
        Unk_5b8170_call(reinterpret_cast<const Unk_5b8170*>(move));
    to->field_120 = false;
    motion->field_88->field_118 = move;
    Unk_5b7d00(move, motion, to, frame);
}

// 0x71005b6a90
void Unk_5b6a90(Unk_5b57a0* motion, f32 frame) {
    Unk_5b6690(motion, frame, false);
    if (motion->field_110 != nullptr)
        Unk_5b6650(motion->field_110, frame);
}

// Enters the child: its node at full weight, the parent's active child, then
// stepped.
static inline void Unk_5b6c90_Enter(Unk_5b57a0* motion, f32 frame) {
    Unk_5b9ab0(motion->field_f0.get(), 1.0f);
    motion->field_88->field_118 = nullptr;
    motion->field_88->field_110 = motion;
    motion->field_124 = 0.0f;
    Unk_5b6650(motion, frame);
}

// 0x71005b6b20
void Unk_5b6b20(void* motion) {
    Unk_5b57a0* self = static_cast<Unk_5b57a0*>(motion);
    if (self->field_110 == nullptr)
        return;
    if (self->field_118 != nullptr)
        Unk_5b7fc0(self->field_118, 0.0f);
    Unk_5b6c00(self->field_110);
    Unk_5b6c90_Enter(Unk_5b57a0_FindKind(self, 1), 0.0f);
}

// 0x71005b6c00
void Unk_5b6c00(Unk_5b57a0* motion) {
    Unk_5b9ab0(motion->field_f0.get(), 0.0f);
    Unk_5ac3e0(Unk_5b57a0_Node(motion->field_88->field_f0.get()),
               Unk_5b57a0_Node(motion->field_f0.get()));
    if (motion->field_110 != nullptr) {
        Unk_5b6c00(motion->field_110);
        motion->field_110 = nullptr;
    }
    if (motion->field_118 != nullptr) {
        Unk_5b6c00(Unk_5b8160_getField80(reinterpret_cast<const Unk_5b8160*>(motion->field_118)));
        motion->field_118 = nullptr;
    }
    if (Unk_5b57a0_HasTable(motion->field_f0.get()))
        Unk_5b9d70_call(reinterpret_cast<const Unk_5b9d70*>(motion->field_f0.get()),
                        motion->field_8);
}

// 0x71005b6c90
void Unk_5b6c90(Unk_5b57a0* motion, f32 frame) {
    Unk_5b6c90_Enter(motion, frame);
}

// 0x71005b6cf0
void Unk_5b6cf0(Unk_5b57a0* motion, f32 frame) {
    Unk_5b57a0* first = Unk_5b57a0_FindKind(motion, 1);
    if (first == nullptr)
        return;
    Unk_5b6db0(first, 0.0f, frame);
    Unk_5b6c90_Enter(first, frame);
}
