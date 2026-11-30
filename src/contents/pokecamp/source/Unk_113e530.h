#pragma once
// A weak reference to a T: the handle that keeps the object's count
// (src/gflib3/Unk_239a418.h), locked as a T (gflib3/Unk_Lock.h). Each T's
// destructor is an instance of its own (0x7101121220 is
// Unk_113e530_Weak<Unk_241bec8>'s). Placeholder names: rename once the class
// is known.
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

template <class T>
class Unk_113e530_Weak {
public:
    // The object, if it still has references.
    Unk_239a418_Ref<T> Lock() const {
        if (m_handle.m_ptr == nullptr)
            return Unk_239a418_Ref<T>();
        return Unk_Lock<T>(m_handle.m_ptr);
    }

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
static_assert(sizeof(Unk_113e530_Weak<int>) == 0x8, "Unk_113e530_Weak");

// The T a static weak reference holds, if it's still there. An inline
// function: its static is weak (reached through the GOT), one per T.
template <class T>
Unk_239a418_Ref<T> Unk_113e530() {
    static Unk_113e530_Weak<T> instance;
    return instance.Lock();
}
