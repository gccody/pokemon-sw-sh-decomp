#pragma once
// What the classes that load a file through Unk_239a360 (Unk_5e2700_Task.h)
// hold: a reference to it. The class is only declared here, and the reference
// is let go of as a Unk_239a418, by swapping it with an empty one; the
// functions that use it show both (src/unsorted/Unk_cacd90.cpp: the loads
// through the two pointer types keep the member's address in a register).
// The holder itself is a listener, with a vtable of its own per class:
//
//     class Unk_<vtable> : public Unk_239a360_Listener {
//     public:
//         void vf0() override;
//         virtual void vf1();
//         ~Unk_<vtable>() { Reset(); }
//         void Reset() {
//             if (field_8.m_ptr)
//                 Unk_5e2bc0(field_8.Get(), this);
//             Unk_239a360_Ref().Swap(field_8);
//         }
//         Unk_239a360_Ref field_8;
//         Unk_23d4470_Callable field_10;
//         Unk_23d4470_Callable field_90;
//     };
#include <utility>

#include "gflib3/Unk_5e2700_Task.h"

class Unk_239a360;

class Unk_239a360_Ref {
public:
    Unk_239a360_Ref() : m_ptr(nullptr) {}
    Unk_239a360_Ref(const Unk_239a360_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr)
            static_cast<Unk_239a458*>(Get())->vf4();
    }
    Unk_239a360_Ref(Unk_239a360_Ref&& other)
        : m_ptr(reinterpret_cast<Unk_239a360*>(other.Release())) {}
    ~Unk_239a360_Ref() {
        if (m_ptr) {
            static_cast<Unk_239a458*>(Get())->vf5();
            m_ptr = nullptr;
        }
    }

    // From what loading the file returns.
    Unk_239a360_Ref& operator=(Unk_239a418_Ref<Unk_239a418>&& file) {
        if (m_ptr) {
            static_cast<Unk_239a458*>(Get())->vf5();
            m_ptr = nullptr;
        }
        m_ptr = reinterpret_cast<Unk_239a360*>(file.m_ptr);
        file.m_ptr = nullptr;
        return *this;
    }

    // Gives the object away, still counted.
    Unk_239a418* Release() {
        Unk_239a418* object = Get();
        m_ptr = nullptr;
        return object;
    }
    Unk_239a418* Get() const { return reinterpret_cast<Unk_239a418*>(m_ptr); }
    void Swap(Unk_239a360_Ref& other) { std::swap(m_ptr, other.m_ptr); }

    Unk_239a360* m_ptr;
};

// Takes the listener out of the object's lists. It has the name its other
// callers gave it (gflib3/Unk_5e2bc0.h), with a void* for the listener.
void Unk_5e2bc0(Unk_239a418* object,
                Unk_239a360_Listener* listener) __asm__("_Z10Unk_5e2bc0P11Unk_239a418Pv");
