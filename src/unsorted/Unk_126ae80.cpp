// Scope: common
// Whether an object of the camp is asked for anything (src/unsorted/Unk_126b1f0_Args.h): it has
// a name, or one of its four callables is set. Placeholder names: rename once the classes are
// known.
#include <algorithm>

#include <types.h>

#include "unsorted/Unk_126b1f0_Args.h"

// Takes its own copy, as the original's predicate does.
inline bool Unk_126ae80_IsSet(Unk_c6e010_Callable callable) {
    Unk_c6e010_Callable own(std::move(callable));
    return static_cast<bool>(own.field_0);
}

// 0x710126ae80 (Shield 0x710126aeb0)
bool Unk_126ae80(void* a0) {
    const Unk_126b1f0_Args* self = static_cast<const Unk_126b1f0_Args*>(a0);
    const u64 name = self->field_2a0;
    const Unk_c6e010_Callable* callables = &self->field_20.field_0;
    const s64 count = std::count_if(callables, callables + 4, Unk_126ae80_IsSet);
    return name != 0xcbf29ce484222645 || count != 0;
}
