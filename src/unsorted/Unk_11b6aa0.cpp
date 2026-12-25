// Scope: common
#include <types.h>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_11b6aa0_Object;

struct Unk_11b6aa0 {
    explicit Unk_11b6aa0(Unk_11b6aa0_Object* object);

    Unk_239a418_Ref2<Unk_239a418_Handle> field_0;
    Unk_11b6aa0_Object* field_8;
};

// The container allocator, whose construct for this argument is a function of
// its own (0x71011b6cb0).
void Unk_11b6cb0(void*, void*, void*);
template <class T>
struct Unk_11b6aa0_Allocator : Unk_2771620_Allocator<T> {
    using Unk_2771620_Allocator<T>::Unk_2771620_Allocator;
    using Unk_2771620_Allocator<T>::construct;
    template <class U>
    struct rebind {
        using other = Unk_11b6aa0_Allocator<U>;
    };
    void construct(T* p, Unk_11b6aa0_Object*& value) { Unk_11b6cb0(this, p, &value); }
};

// 0x71011b6aa0
template void std::vector<Unk_11b6aa0, Unk_11b6aa0_Allocator<Unk_11b6aa0>>::
    __emplace_back_slow_path<Unk_11b6aa0_Object*&>(Unk_11b6aa0_Object*&);
