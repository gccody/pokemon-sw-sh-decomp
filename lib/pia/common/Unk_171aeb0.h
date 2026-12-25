#pragma once
// The globals of pead's heap manager (defined in lib/pia/Unk_171aeb0.cpp), and pead's atomic values.
#include "pia/common/Unk_17214f0.h"

void Unk_171af80(void* self, u32 capacity, u64 buffer);  // sets an array's buffer

// A value that's changed with the exclusive instructions themselves (no ordering): the compiler reads what's in
// memory again after one.
template <class T>
struct Unk_171aeb0_Atomic {
    Unk_171aeb0_Atomic() = default;
    Unk_171aeb0_Atomic(T value) : m_value(value) {}

    T Unk_add(T value) {
        T old;
        do {
            old = __builtin_arm_ldrex(&m_value);
        } while (__builtin_arm_strex(old + value, &m_value));
        return old;
    }
    T Unk_or(T value) {
        T old;
        do {
            old = __builtin_arm_ldrex(&m_value);
        } while (__builtin_arm_strex(old | value, &m_value));
        return old;
    }
    T Unk_and(T value) {
        T old;
        do {
            old = __builtin_arm_ldrex(&m_value);
        } while (__builtin_arm_strex(old & value, &m_value));
        return old;
    }
    // Sets it to `value` if it's `expected`; else gives what it is.
    bool Unk_exchange(T expected, T value, T* old) {
        do {
            T current = __builtin_arm_ldrex(&m_value);
            if (current != expected) {
                *old = current;
                return false;
            }
        } while (__builtin_arm_strex(value, &m_value));
        return true;
    }

    T m_value;
};

namespace pead {

// N4pead7HeapMgrE (its destructor: lib/pia/dtors/pead_HeapMgr.cpp).
class HeapMgr {
public:
    HeapMgr() : field_8(nullptr) {}
    virtual ~HeapMgr();

    void* field_8;
};

}  // namespace pead

// Pointers, with room for four.
struct Unk_171aeb0_Array {
    Unk_171aeb0_Array() : m_count(0), m_capacity(0), m_buffer(nullptr) {
        Unk_171af80(this, 4, reinterpret_cast<u64>(m_storage));
    }

    void Unk_pushBack(pead::Heap* heap) {
        if (m_count < m_capacity) {
            m_buffer[m_count] = heap;
            m_count++;
        }
    }
    pead::Heap** begin() { return m_buffer; }
    pead::Heap** end() { return m_buffer + m_count; }

    s32 m_count;
    s32 m_capacity;
    pead::Heap** m_buffer;
    pead::Heap* m_storage[4];
};
PKMN_SIZE_ASSERT(Unk_171aeb0_Array, 0x30);

extern pead::HeapMgr Unk_27fb998;
extern Unk_171aeb0_Array Unk_27fb9c8;     // the root heaps
extern Unk_171aeb0_Array Unk_27fb9f8;     // others
extern pead::CriticalSection Unk_27fba28;  // the manager's lock
extern Unk_171aeb0_Atomic<s32> Unk_27fba68;  // how many heaps have been made
