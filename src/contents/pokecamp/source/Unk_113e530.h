#pragma once
// A weak reference to a T: the handle that keeps the object's count
// (src/gflib3/Unk_239a418.h), locked as a T (gflib3/Unk_Lock.h). Each T's
// destructor is an instance of its own (0x7101121220 is
// Unk_113e530_Weak<Unk_241bec8>'s). Placeholder names: rename once the class
// is known.
#include <utility>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"

template <class T>
class Unk_113e530_Weak {
public:
    Unk_113e530_Weak() {}
    // Holds the handle an object gave (vf2).
    explicit Unk_113e530_Weak(Unk_239a418_Ref<Unk_239a418_Handle> handle)
        : m_handle(std::move(handle)) {}

    // The object, if it still has references.
    Unk_239a418_Ref<T> Lock() const {
        if (m_handle.m_ptr == nullptr)
            return Unk_239a418_Ref<T>();
        return Unk_Lock<T>(m_handle.m_ptr);
    }

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
static_assert(sizeof(Unk_113e530_Weak<int>) == 0x8, "Unk_113e530_Weak");

// The static weak reference to the T (one per T): an inline function's
// static, weak (reached through the GOT).
template <class T>
Unk_113e530_Weak<T>& Unk_113e530_Instance() {
    static Unk_113e530_Weak<T> instance;
    return instance;
}

// The T the static weak reference holds, if it's still there.
template <class T>
Unk_239a418_Ref<T> Unk_113e530() {
    return Unk_113e530_Instance<T>().Lock();
}

// The T the static weak reference holds, or a new one (made from `allocator`
// with `args`), which it then holds.
template <class T, class... Args>
Unk_239a418_Ref<T> Unk_113edb0(Unk_239a418_Allocator* allocator, Args&&... args) {
    Unk_239a418_Ref<T> object = Unk_113e530_Instance<T>().Lock();
    if (object.m_ptr == nullptr) {
        object = Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
        Unk_113e530_Instance<T>().m_handle = object.m_ptr->vf2();
    }
    return object;
}
