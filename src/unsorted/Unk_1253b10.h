#pragma once
// Making an object on an allocator and adding it to a manager that hands
// back its handle: the hand-written Unk_1253b10 (src/unsorted/Unk_12538b0.cpp)
// and Unk_1253b10_Make<T>, one instance per class, in src/unsorted/makers
// (tools/makergen.py). Each instance calls its own Unk_New::Create<T> out of
// line. Placeholder names: rename once the classes are known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// What Unk_1253b10 adds a step to (what slot 9's argument has at +0x60).
class Unk_1253b10_Manager : public Unk_239a418 {};

// An object as the manager takes it (the 0x720-byte classes the makers make,
// whose constructors call 0x7100e7b660): two references.
class Unk_672c10_Step : public Unk_239a418 {
public:
    u8 _60[0x10];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
};
PKMN_OFFSET_ASSERT(Unk_672c10_Step, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_672c10_Step, field_78, 0x78);

// The two references Unk_c386f0 takes, as pointers. Passed by value, and
// not trivially copyable (as Unk_c38350_Pair, src/unsorted/Unk_8e1ef0.h).
struct Unk_c386f0_Pair {
    Unk_c386f0_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c386f0_Pair(const Unk_c386f0_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}

    Unk_239a418* field_0;
    Unk_239a418* field_8;
};

void Unk_c386f0(Unk_1253b10_Manager* self, Unk_c386f0_Pair pair);
void Unk_672c10(Unk_1253b10_Manager* self, Unk_239a418_Ref<Unk_672c10_Step> step);

// Gives the manager the step's two references. Its own function: the
// pair's slot is free again for the handle.
inline void Unk_1253b10_Link(Unk_1253b10_Manager* self, Unk_672c10_Step* step) {
    Unk_c386f0_Pair pair(step->field_70, step->field_78);
    Unk_c386f0(self, pair);
}

// Adds a step to the manager and hands back its handle (as
// Unk_8e1ef0_Add, src/unsorted/Unk_8e1ef0.h, with the handle from its slot).
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Add(Unk_1253b10_Manager* self,
                                                           Unk_239a418_Ref<Unk_672c10_Step> step) {
    Unk_1253b10_Link(self, step.m_ptr);
    Unk_239a418_Ref<Unk_239a418_Handle> handle = step.m_ptr->vf2();
    Unk_672c10(self, std::move(step));
    // Moved, not named-return optimized: the original stores it to the
    // result last.
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpessimizing-move"
    return std::move(handle);
#pragma clang diagnostic pop
}

// Makes a T on the allocator and adds it to the manager.
template <class T, class... Args>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Make(Unk_1253b10_Manager* self,
                                                     Unk_239a418_Allocator* allocator,
                                                     Args&&... args) {
    T* step = Unk_New().Create<T>(allocator, std::forward<Args>(args)...);
    return Unk_1253b10_Add(self, Unk_239a418_Ref<Unk_672c10_Step>(step));
}
