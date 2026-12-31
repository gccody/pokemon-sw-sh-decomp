#pragma once
// Making a step (a class on Unk_23f4e40) and adding it to the manager that
// runs it: Unk_8e1ef0<T>, one instance per step class, its hand-written
// instances in src/unsorted/unk_8bf520/Unk_8e1cf0.cpp (with arguments) and
// src/unsorted/unk_133d350/Unk_13b0e80.cpp (without), which keep copies of
// these declarations, and the others in src/unsorted/spawns (tools/spawngen.py).
// Placeholder names: rename once the classes are known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4e40.h"

// What the steps are allocated with (the global Unk_24ba560 points to).
struct Unk_8e1ef0_Steps {
    u8 _0[0x48];
    void* field_48;
    u8 _50[0x68 - 0x50];
    Unk_239a418_Allocator* field_68;
};
PKMN_OFFSET_ASSERT(Unk_8e1ef0_Steps, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8e1ef0_Steps, field_68, 0x68);

extern Unk_8e1ef0_Steps* Unk_24ba560;

// What runs the steps.
class Unk_8e1ef0_Manager : public Unk_239a418 {};

// The two references Unk_c38350 takes, as pointers. Passed by value, and
// not trivially copyable (its copy is the caller's temporary, stored after
// the references it was made from are dropped).
struct Unk_c38350_Pair {
    Unk_c38350_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c38350_Pair(const Unk_c38350_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}

    Unk_239a418* field_0;
    Unk_239a418* field_8;
};

void Unk_c38350(Unk_8e1ef0_Manager* self, Unk_c38350_Pair pair);
void Unk_e9db40(Unk_8e1ef0_Manager* self, Unk_239a418_Ref<Unk_23f4e40> step);

// Adds a step to the manager and hands back its handle.
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0_Add(Unk_8e1ef0_Manager* self,
                                                          Unk_239a418_Ref<Unk_23f4e40> step) {
    Unk_c38350_Pair pair(step.m_ptr->field_70, step.m_ptr->field_78);
    Unk_c38350(self, pair);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(step.m_ptr->m_handle);
    Unk_e9db40(self, std::move(step));
    // Moved, not named-return optimized: the original keeps the handle in a
    // register and stores it to the result last.
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpessimizing-move"
    return std::move(handle);
#pragma clang diagnostic pop
}

// Makes a T on the steps' allocator and adds it to the manager.
template <class T, class... Args>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager* self, Args&&... args) {
    T* step = Unk_New().Create<T>(Unk_24ba560->field_68, std::forward<Args>(args)...);
    return Unk_8e1ef0_Add(self, Unk_239a418_Ref<Unk_23f4e40>(step));
}
