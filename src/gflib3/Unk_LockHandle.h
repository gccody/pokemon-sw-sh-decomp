#pragma once
// The object that a weak reference's handle leads to, for a handle that may be null: no reference
// then, else Unk_Lock's (src/gflib3/Unk_Lock.h, not inlined here).
#include "gflib3/Unk_239a418.h"

template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

template <class T>
inline Unk_239a418_Ref<T> Unk_LockHandle(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(handle);
}
