#pragma once
// How gflib3 makes an object on its reference-counted base: allocate it from an
// allocator made the thread's current one for the time it's constructed (so
// that what the constructor allocates comes from it too), construct it, and
// record the allocation in the object (field_8 to field_20 of
// Unk_239a418_Base), which Unk_239a418::vf3 hands back to the allocator when
// the object goes. About 270 instances, one per class, take the allocator and
// their constructor's arguments (src/gflib3/families). Their first argument
// isn't used: a member function of something stateless, so a placeholder
// struct. Placeholder names: rename once the classes are known.
#include <new>
#include <utility>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// The record is a call of its own that takes the tested pointer. LLVM's call
// site splitting (early, before inlining) splits a call whose argument was
// compared with null on the way to it, if the callee is defined in the TU,
// into one call with the pointer and one with null, and copies what comes
// before it in its block along. So when T's constructor isn't inlined (another
// TU defines it: about 230 instances, src/gflib3/new), its call is copied too,
// the cast of the allocation to T* with it, which GVN folds to null in the
// null copy: `mov x0, xzr ; bl T::T()`, then the record at constant
// addresses. With T's constructor inlined, the null copy ends at its first
// store to the object (a trap). Arguments T's constructor takes by value are
// built right before its call, which then costs too much to be copied: those
// factories aren't split, here as in the original.
struct Unk_11c85a0_Result;
struct Unk_11cef40_Result;
struct Unk_New {
    // One of these for a class that has no name yet (0x71011c85a0).
    Unk_11c85a0_Result* Unk_11c85a0(void* allocator);
    // The same for Unk_24206e8 (0x71011cef40).
    Unk_11cef40_Result* Unk_11cef40(void* allocator);

    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args) {
        Unk_2771620_Scope scope(allocator);
        void* p = allocator->vf2(sizeof(T), alignof(T));
        if (p == nullptr)
            allocator->vf23();
        T* object = ::new (p) T(std::forward<Args>(args)...);
        Unk_Record<T>(p, allocator);
        return object;
    }

    template <class T>
    static void Unk_Record(void* p, Unk_239a418_Allocator* allocator) {
        T* object = static_cast<T*>(p);
        object->field_8 = allocator;
        object->field_10 = reinterpret_cast<u64>(object);
        object->field_18 = sizeof(T);
        object->field_20 = alignof(T);
    }
};

// The same, handed out as a reference. Assigning that to a member copies it:
// the reference's own drop then tests a flag (`tbnz wN, #0`) in place of the
// pointer (0x7100f1fc50).
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_NewRef(void* heap, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(heap),
                                                  std::forward<Args>(args)...));
}
