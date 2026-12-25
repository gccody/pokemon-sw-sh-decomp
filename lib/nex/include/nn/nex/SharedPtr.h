#pragma once
#include <atomic>
#include <nn/nex/RootObject.h>

namespace nn {
namespace nex {

// N2nn3nex17SharedCounterBaseE: a SharedPtr's counts and how it disposes of
// the object (slot 2). Its base is RootObject, whose destructor has to be
// trivial here, as RefCountedObject's (its own D2 is 0x71016224d0).
class SharedCounterBase : public Unk_15b6dc0_Object {
public:
    SharedCounterBase() {
        m_strong = 1;
        m_weak = 1;
    }
    virtual ~SharedCounterBase() {}
    virtual void vf2() = 0;

    std::atomic<s32> m_strong;
    std::atomic<s32> m_weak;
};
PKMN_OFFSET_ASSERT(SharedCounterBase, m_weak, 0xc);

// N2nn3nex23SharedPtrDefaultDeleterINS0_6TicketEEE ...: deletes the object.
template <class T>
class SharedPtrDefaultDeleter {
public:
    void operator()(T* p) const { delete p; }
};

// N2nn3nex13SharedCounterINS0_6TicketES2_NS0_23SharedPtrDefaultDeleterIS2_EEEE ...:
// the counts of an object and its deleter.
template <class T, class U, class D>
class SharedCounter : public SharedCounterBase {
public:
    explicit SharedCounter(U* p, const D& deleter = D()) : m_ptr(p), m_deleter(deleter) {}
    ~SharedCounter() override {}
    void vf2() override { m_deleter(m_ptr); }

    U* m_ptr;
    D m_deleter;
};

// Takes one from a count and returns what is left (an inline helper; the name
// isn't the executable's).
inline s32 Decrement(std::atomic<s32>& count) {
    s32 v = count.load();
    while (!count.compare_exchange_weak(v, v - 1)) {
    }
    return v - 1;
}

// N2nn3nex9SharedPtrINS0_6TicketEEE ...: a shared pointer (polymorphic itself):
// the counter, which has the object. AddRef and Release aren't the
// executable's names.
template <class T>
class SharedPtr : public RootObject {
public:
    SharedPtr() : m_counter(nullptr) {}
    template <class U>
    explicit SharedPtr(U* p)
        : m_counter(new SharedCounter<T, U, SharedPtrDefaultDeleter<T>>(p)) {}
    template <class U, class D>
    SharedPtr(U* p, const D& deleter) : m_counter(new SharedCounter<T, U, D>(p, deleter)) {}
    SharedPtr(const SharedPtr& other) : m_counter(nullptr) {
        if (other.m_counter != nullptr) {
            m_counter = other.m_counter;
            AddRef();
        }
    }
    ~SharedPtr() override { Release(); }

    SharedPtr& operator=(const SharedPtr& other) {
        if (m_counter != other.m_counter) {
            Release();
            m_counter = other.m_counter;
            if (m_counter != nullptr) {
                AddRef();
            }
        }
        return *this;
    }

    // Without an object again (likewise).
    void Unk_Reset() {
        if (m_counter != nullptr) {
            Release();
            m_counter = nullptr;
        }
    }
    // The object (an inline helper; the names here aren't the executable's).
    T* Unk_Get() const {
        return m_counter != nullptr
                   ? static_cast<SharedCounter<T, T, SharedPtrDefaultDeleter<T>>*>(m_counter)->m_ptr
                   : nullptr;
    }
    // The object of a pointer that has one.
    T* operator->() const {
        return static_cast<SharedCounter<T, T, SharedPtrDefaultDeleter<T>>*>(m_counter)->m_ptr;
    }
    T& operator*() const { return *operator->(); }
    bool operator==(const SharedPtr& other) const { return Unk_Get() == other.Unk_Get(); }
    // Whether it has an object (the "safe bool" idiom: a pointer to an empty member function).
    typedef void (SharedPtr::*Unk_Bool)() const;
    void Unk_True() const {}
    operator Unk_Bool() const { return Unk_Get() != nullptr ? &SharedPtr::Unk_True : nullptr; }

    SharedCounterBase* m_counter;

private:
    void AddRef() {
        SharedCounterBase* counter = m_counter;
        if (counter->m_strong.load() != 0) {
            s32 count = counter->m_strong.load();
            while (!counter->m_strong.compare_exchange_weak(count, count + 1)) {
            }
        }
    }
    void Release() {
        SharedCounterBase* counter = m_counter;
        if (counter != nullptr) {
            if (Decrement(counter->m_strong) == 0) {
                counter->vf2();
                if (Decrement(counter->m_weak) == 0) {
                    delete counter;
                }
            }
        }
    }
};
PKMN_SIZE_ASSERT(SharedPtr<int>, 0x10);

}  // namespace nex
}  // namespace nn
