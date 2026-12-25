// Scope: common
// NEX 4.6.8: variables with a value per thread, a map from the thread's ID
// behind a lock: their constructors and assignments.
#include <map>
#include <nn/nex/RootObject.h>
#include <nn/os.h>

extern "C" void* malloc(size_t size);
extern "C" void free(void* p);

// The allocator and the free function NEX's blocks record (null: malloc and
// free), as in lib/nex/Unk_15b9290.cpp.
extern void* (*Unk_27f2a70)(size_t size);
extern void (*Unk_27f2a78)(void* block);

// A block: the function that frees it, then the data at +0x10.
struct Unk_Block {
    void (*m_free)(void* block);
    u8 _8[0x8];
};
PKMN_SIZE_ASSERT(Unk_Block, 0x10);

inline void* Unk_Allocate(size_t size) {
    size_t blockSize = (size + sizeof(Unk_Block) + 7) & ~static_cast<size_t>(7);
    u8* block = static_cast<u8*>(Unk_27f2a70 != nullptr ? Unk_27f2a70(blockSize) : malloc(blockSize));
    u8* data = block + 0x10;
    *reinterpret_cast<void (**)(void*)>(block) = Unk_27f2a78;
    return data;
}

inline void Unk_Free(void* p) {
    Unk_Block* block = static_cast<Unk_Block*>(p) - 1;
    if (block->m_free != nullptr) {
        block->m_free(block);
    } else {
        free(block);
    }
}

// The allocator of the containers the core itself uses.
template <class T>
class Unk_BlockAllocator {
public:
    typedef T value_type;
    Unk_BlockAllocator() {}
    template <class U>
    Unk_BlockAllocator(const Unk_BlockAllocator<U>&) {}
    T* allocate(size_t n) { return static_cast<T*>(Unk_Allocate(n * sizeof(T))); }
    void deallocate(T* p, size_t) {
        if (p != nullptr) {
            Unk_Free(p);
        }
    }
    template <class U>
    bool operator==(const Unk_BlockAllocator<U>&) const {
        return true;
    }
    template <class U>
    bool operator!=(const Unk_BlockAllocator<U>&) const {
        return false;
    }
};

namespace nn {
namespace nex {

class ObjectThreadRoot;

// N2nn3nex14MutexPrimitiveE
class MutexPrimitive {
public:
    MutexPrimitive() { nn::os::InitializeMutex(&m_mutex, true, 0); }
    virtual ~MutexPrimitive() { nn::os::FinalizeMutex(&m_mutex); }

    nn::os::MutexType m_mutex;
};
PKMN_SIZE_ASSERT(MutexPrimitive, 0x28);

// N2nn3nex11LockCheckerE
class LockChecker : public RootObject {
public:
    LockChecker(u32 a1, u32 a2) : field_8(false), field_c(a1), field_10(a2), field_14(0) {}
    ~LockChecker() override {}

    bool field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_SIZE_ASSERT(LockChecker, 0x18);

// N2nn3nex15CriticalSectionE
class CriticalSection : public RootObject {
public:
    CriticalSection() : m_checker(1, 0) {}
    ~CriticalSection() override {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual u32 vf6();

    MutexPrimitive m_mutex;
    LockChecker m_checker;
};
PKMN_SIZE_ASSERT(CriticalSection, 0x48);

// N2nn3nex21ForcedCriticalSectionE
class ForcedCriticalSection : public CriticalSection {
public:
    void vf3() override;
    u32 vf5() override;
    u32 vf6() override;
};

// N2nn3nex18DefaultChainPolicyIPNS0_3JobEEE (as in lib/nex/Unk_15d4cf0.cpp):
// an element's links.
template <class T>
class DefaultChainPolicy {
public:
    static T& Next(T element) { return element->m_chainNext; }
    static T& Prev(T element) { return element->m_chainPrev; }
};

// N2nn3nex6qChainIPNS0_3JobENS0_18DefaultChainPolicyIS3_EEEE (as there): an
// intrusive list, linked through its elements.
template <class T, class Policy>
class qChain : public RootObject {
public:
    ~qChain() override;

    // Puts an element last.
    void Add(T element) {
        if (m_first == m_end) {
            m_first = element;
        } else {
            Policy::Next(m_last) = element;
            Policy::Prev(element) = m_last;
        }
        m_last = element;
        m_count++;
    }

    T m_first;
    T m_last;
    T m_end;
    size_t m_count;
};

class ThreadVariableRoot;

}  // namespace nex
}  // namespace nn

using nn::nex::ThreadVariableRoot;

// The chain of all thread variables and its lock.
struct Unk_27f3628_t {
    virtual ~Unk_27f3628_t();

    nn::nex::qChain<ThreadVariableRoot*, nn::nex::DefaultChainPolicy<ThreadVariableRoot*>> field_8;
    nn::nex::CriticalSection field_30;
};
PKMN_OFFSET_ASSERT(Unk_27f3628_t, field_30, 0x30);
extern Unk_27f3628_t* Unk_27f3628 __attribute__((visibility("hidden")));
extern bool D_27f35d0;  // whether there is one

// A critical section, held for the scope.
class Unk_ScopedLock {
public:
    explicit Unk_ScopedLock(nn::nex::CriticalSection& cs) : m_cs(&cs) { m_cs->vf2(); }
    ~Unk_ScopedLock() { m_cs->vf4(); }

private:
    nn::nex::CriticalSection* m_cs;
};

namespace nn {
namespace nex {

// N2nn3nex18ThreadVariableRootE (lib/nex/Unk_15be770.cpp)
class ThreadVariableRoot : public RootObject {
public:
    ThreadVariableRoot() : m_chainNext(nullptr), m_chainPrev(nullptr) {
        Unk_27f3628_t* variables = Unk_27f3628;
        if (D_27f35d0) {
            Unk_ScopedLock lock(variables->field_30);
            variables->field_8.Add(this);
        }
    }
    // 0x71015be820
    ~ThreadVariableRoot() override;
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4(u64 threadId) = 0;

    ThreadVariableRoot* m_chainNext;
    ThreadVariableRoot* m_chainPrev;
};
PKMN_SIZE_ASSERT(ThreadVariableRoot, 0x18);

}  // namespace nex
}  // namespace nn

// A variable with a value per thread.
template <class T>
class Unk_ThreadVariable : public ThreadVariableRoot {
public:
    explicit Unk_ThreadVariable(const T& value);
    ~Unk_ThreadVariable() override;
    void vf2() override;
    void vf3() override;
    void vf4(u64 threadId) override;
    Unk_ThreadVariable& operator=(const T& value);

    T field_18;
    nn::nex::ForcedCriticalSection field_20;
    std::map<u64, T, std::less<u64>, Unk_BlockAllocator<std::pair<const u64, T>>> field_68;
};
PKMN_SIZE_ASSERT(Unk_ThreadVariable<u32>, 0x80);

template <class T>
Unk_ThreadVariable<T>::Unk_ThreadVariable(const T& value) : field_18(value) {
    field_68[nn::os::GetThreadId(nn::os::GetCurrentThread())] = value;
}

template <class T>
Unk_ThreadVariable<T>& Unk_ThreadVariable<T>::operator=(const T& value) {
    Unk_ScopedLock lock(field_20);
    field_68[nn::os::GetThreadId(nn::os::GetCurrentThread())] = value;
    return *this;
}

extern template class Unk_ThreadVariable<u32>;
extern template class Unk_ThreadVariable<nn::nex::ObjectThreadRoot*>;

// 0x71015bf440
template Unk_ThreadVariable<u32>::Unk_ThreadVariable(const u32& value);

// 0x71015bf680
template Unk_ThreadVariable<nn::nex::ObjectThreadRoot*>::Unk_ThreadVariable(nn::nex::ObjectThreadRoot* const& value);

// 0x71015be1a0
template Unk_ThreadVariable<u32>& Unk_ThreadVariable<u32>::operator=(const u32& value);

// 0x71015ba200
template Unk_ThreadVariable<nn::nex::ObjectThreadRoot*>& Unk_ThreadVariable<nn::nex::ObjectThreadRoot*>::operator=(nn::nex::ObjectThreadRoot* const& value);
