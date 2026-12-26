// Scope: common
// NEX 4.6.8: variables with a value per thread, a map from the thread's ID
// behind a lock: their constructors and assignments.
#include <map>
#include <nn/nex/RootObject.h>
#include <nn/nex/qChain.h>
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
    static void operator delete(void* p) {
        if (p != nullptr) {
            Unk_Free(p);
        }
    }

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

class ThreadVariableRoot;

}  // namespace nex
}  // namespace nn

using nn::nex::ThreadVariableRoot;

// The chain of all thread variables and its lock.
struct Unk_244f118 {
    virtual ~Unk_244f118();

    nn::nex::qChain<ThreadVariableRoot*, nn::nex::DefaultChainPolicy<ThreadVariableRoot*>> field_8;
    nn::nex::CriticalSection field_30;
};
PKMN_OFFSET_ASSERT(Unk_244f118, field_30, 0x30);
extern Unk_244f118* Unk_27f3628 __attribute__((visibility("hidden")));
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
    ThreadVariableRoot();
    ~ThreadVariableRoot() override;
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u64 threadId);
    static void operator delete(void* p) {
        if (p != nullptr) {
            Unk_Free(p);
        }
    }

    ThreadVariableRoot* m_chainNext;
    ThreadVariableRoot* m_chainPrev;
};
PKMN_SIZE_ASSERT(ThreadVariableRoot, 0x18);

}  // namespace nex
}  // namespace nn

// 0x71015be770
ThreadVariableRoot::ThreadVariableRoot() : m_chainNext(nullptr), m_chainPrev(nullptr) {
    Unk_244f118* variables = Unk_27f3628;
    if (D_27f35d0) {
        Unk_ScopedLock lock(variables->field_30);
        variables->field_8.Add(this);
    }
}

// 0x71015be520
// NON_MATCHING: the first element's address is kept for the chain's destructor.
Unk_244f118::~Unk_244f118() {
    if (D_27f35d0) {
        Unk_ScopedLock lock(field_30);
        for (auto it = field_8.Begin(); it != field_8.Unk_End(); ++it) {
            (*it)->vf2();
        }
    }
    D_27f35d0 = false;
}

// 0x71015be820 (D2), 0x71015be950 (D0)
ThreadVariableRoot::~ThreadVariableRoot() {
    typedef nn::nex::qChain<ThreadVariableRoot*, nn::nex::DefaultChainPolicy<ThreadVariableRoot*>> Chain;
    Unk_244f118* variables = Unk_27f3628;
    if (D_27f35d0) {
        Unk_ScopedLock lock(variables->field_30);
        Chain& chain = variables->field_8;
        Chain::Iterator it = chain.Begin();
        while (chain.Unk_IsElement(it)) {
            it = chain.Find(it, chain.Unk_End(), this);
            if (!chain.Unk_IsElement(it)) {
                break;
            }
            it = chain.Erase(it);
        }
    }
}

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
Unk_ThreadVariable<T>::~Unk_ThreadVariable() {
    vf2();
}

// Forgets every thread's value.
template <class T>
void Unk_ThreadVariable<T>::vf2() {
    Unk_ScopedLock lock(field_20);
    while (field_68.size() != 0) {
        field_68.erase(field_68.begin());
    }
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

// 0x71015bfbe0 (D2), 0x71015c34a0 (D0)
template Unk_ThreadVariable<u32>::~Unk_ThreadVariable();

// 0x71015bfa60 (D2), 0x71015c3610 (D0)
template Unk_ThreadVariable<nn::nex::ObjectThreadRoot*>::~Unk_ThreadVariable();

// 0x71015be430
template void Unk_ThreadVariable<u32>::vf2();

// 0x71015c3660
template void Unk_ThreadVariable<nn::nex::ObjectThreadRoot*>::vf2();
