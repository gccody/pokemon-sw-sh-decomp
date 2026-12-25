#pragma once
// The lock of a weak reference that may have no handle (src/gflib3/
// Unk_Lock.h's needs one). The camp's functions have it inlined.
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

template <class T>
inline Unk_239a418_Ref<T> Unk_LockIf(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(handle);
}
