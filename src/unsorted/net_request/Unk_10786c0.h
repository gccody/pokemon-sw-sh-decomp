#pragma once
// What the request steps of src/unsorted/net_request/Unk_10786c0.cpp and
// Unk_1078ac0.cpp share: a value that may be missing, and what the steps call.
// Placeholder types: rename and move once the classes are known.
#include <new>

#include <types.h>

// A value that may be missing: the flag comes first, the value after it (as
// src/unsorted/unk_fd7eb0/Unk_fd7eb0.h's).
template <class T>
class Unk_10786c0_Optional {
public:
    Unk_10786c0_Optional() : m_engaged(false) {}
    Unk_10786c0_Optional(const Unk_10786c0_Optional& other) : m_engaged(false) {
        if (other.m_engaged) {
            ::new (&m_value) T(other.m_value);
            m_engaged = true;
        }
    }
    explicit Unk_10786c0_Optional(T&& value) : m_engaged(false) {
        ::new (&m_value) T(static_cast<T&&>(value));
        m_engaged = true;
    }
    ~Unk_10786c0_Optional() { Reset(); }

    void Reset() {
        if (m_engaged) {
            m_value.~T();
            m_engaged = false;
        }
    }

    bool m_engaged;
    union {
        T m_value;
    };
};

// What the steps call: slot 0 when it's done, slot 1 when it failed (with a
// code, if there is one), slot 2 when it's cancelled.
class Unk_10786c0_Callable {
public:
    virtual void vf0();
    virtual void vf1(Unk_10786c0_Optional<u32> result);
    virtual void vf2();
};
