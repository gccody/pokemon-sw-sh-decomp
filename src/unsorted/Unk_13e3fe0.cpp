// Scope: common
//
// 0x71013e3fe0: Unk_2435e88's scripts (src/unsorted/Unk_13e3050.cpp) moving to
// new storage, an instance of gflib3's arrays' reallocation around an insertion
// (src/gflib3/Unk_5ca410.h, the same array as Unk_131fb20_Array). In a file of
// its own: next to its caller, clang would inline it.
#include <types.h>

#include "gflib3/Unk_5ca410.h"
#include "unsorted/Unk_131fb20_Array.h"
#include "unsorted/Unk_13e4580.h"

using Unk_2435e88_Ref = Unk_239a418_Ref<Unk_2435f38>;

// 0x71013e3fe0
void Unk_13e3fe0(Unk_131fb20_Array<Unk_2435e88_Ref>* array,
                 Unk_2435e88_Ref* buffer,
                 u64 capacity,
                 Unk_2435e88_Ref* pos,
                 u64 count,
                 Unk_2435e88_Ref* values) {
    reinterpret_cast<Unk_5ca410_Array<Unk_2435e88_Ref>*>(array)->Unk_Insert(
        buffer, capacity, pos, count, Unk_5ca410_Range<Unk_2435e88_Ref>{values});
}
