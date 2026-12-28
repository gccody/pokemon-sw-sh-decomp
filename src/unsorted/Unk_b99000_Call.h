#pragma once
// A call of a lambda for each of an object's parts (0x7100b99000), and the handles that gflib3's
// system takes and gives. Placeholder names: rename once the classes are known.
#include <new>
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

void Unk_b99000(void* object, void* call);

// A std::function of a lambda that captures one pointer or two.
template <class Callable>
struct Unk_b99000_Holder {
    template <class A>
    explicit Unk_b99000_Holder(A* captured) : m_function(nullptr) {
        m_function = new (m_storage) Callable(captured);
    }
    template <class A, class B>
    Unk_b99000_Holder(A* first, B* second) : m_function(nullptr) {
        m_function = new (m_storage) Callable(first, second);
    }
    ~Unk_b99000_Holder() {
        // (Compared as std::function's destructor does.)
        if (static_cast<void*>(m_function) == static_cast<void*>(m_storage))
            m_function->vf4();
        else if (m_function != nullptr)
            m_function->vf5();
    }

    alignas(16) u8 m_storage[0x20];
    Callable* m_function;
};

template <class Callable>
inline void Unk_b99000_ForEach(Unk_239a418_Ref<Unk_239a418> object,
                               const Unk_b99000_Holder<Callable>& call) {
    Unk_b99000(&object, const_cast<Unk_b99000_Holder<Callable>*>(&call));
}

// Hands over an object's handle as the reference that the system takes.
inline Unk_239a418_Ref<Unk_239a418> Unk_TakeRef(Unk_239a418_Ref<Unk_239a418_Handle>&& ref) {
    Unk_239a418_Ref<Unk_239a418> result;
    result.m_ptr = reinterpret_cast<Unk_239a418*>(ref.Release());
    return result;
}

template <class T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(handle.m_ptr);
}
